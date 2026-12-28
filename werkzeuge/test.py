"""Prüft Karten, Übersicht und Seite. Vor jedem Hochladen aufrufen: python3 werkzeuge/test.py
Braucht: pip install playwright, dazu Chrome oder "playwright install chromium"."""
import asyncio,json,re,sys,random,pathlib,tempfile
from playwright.async_api import async_playwright
from seite import server,chrome,DOCS
import karten
FEHLER=[]
def ok(gut,was):
    print('ok    ' if gut else 'FEHLER',was)
    if not gut: FEHLER.append(was)
K=json.loads((DOCS/'katalog.json').read_text(encoding='utf8')); T=json.loads((DOCS/'tabellen.json').read_text(encoding='utf8'))
SOLL=dict(AU=1,EZ=1,SM=1,GE=6,RA=12,MO=6,MA=6,ER=6,FR=6,NP=6,BE=18,AB=6,TF=6,KA=6,GL=6)
def daten():
    ids=[e['id'] for e in K]; ok(len(ids)==len(set(ids)),f'{len(ids)} Karten, keine Nummer doppelt')
    ok(all(re.fullmatch(e['t']+r'\d{1,2}',e['id']) for e in K),'Kartennummern passen zur Tabelle')
    for t in T: 
        n=sum(e['t']==t['t'] for e in K)
        if n!=t['n']: ok(False,f"{t['name']}: {n} Karten, in tabellen.json stehen {t['n']}")
        if t.get('spalten') and any(len(e['z'])!=len(t['spalten']) for e in K if e['t']==t['t']): ok(False,f"{t['name']}: eine Karte hat zu viele oder zu wenige Spalten")
    ok((DOCS.parent/'KARTEN.md').read_text(encoding='utf8')==karten.bau(),'KARTEN.md ist aktuell (sonst werkzeuge/karten.py aufrufen)')
    ok(all((DOCS/'boegen'/f'{k}.pdf').stat().st_size>9000 for k in ('raufbold','langfinger','schwafelmagier','bierbarde','schaumpriester','steuerpruefer')),'sechs Heldenbögen liegen da')
async def seite():
    async with async_playwright() as p:
        b=await chrome(p); U=server(); log=[]; fremd=[]
        async def neu(**k):
            c=await b.new_context(viewport={'width':390,'height':844},accept_downloads=True,**k); await c.grant_permissions(['clipboard-read','clipboard-write']); s=await c.new_page()
            s.on('pageerror',lambda e:log.append(str(e))); s.on('response',lambda r:log.append(f'{r.status} {r.url}') if r.status>=400 and 'favicon' not in r.url else None); s.on('request',lambda r:fremd.append(r.url) if not r.url.startswith(('http://127.0.0.1','blob:','data:')) else None)
            await s.goto(U); await s.wait_for_function("!document.getElementById('ziehen').disabled"); return s
        s=await neu()
        async def kopie(): await s.click('#kopieren'); await s.wait_for_timeout(30); return await s.evaluate('navigator.clipboard.readText()')
        await s.click('#ziehen'); t=await kopie(); ok('Unsere Runde' not in t and 'undefined' not in t,f'Prompt ohne Runde, {len(t)} Zeichen')
        schlecht=0; L=[]
        for _ in range(40):
            await s.click('#neu'); t=await kopie(); L.append(len(t)); C=t.split('## Teil C')[1]
            for k,v in SOLL.items():
                l=re.findall(rf'(?:\| |, )({k}\d+)(?: \||:)',C)
                if len(l)!=v or len(set(l))!=v: schlecht+=1
            f=re.search(r'Schon ausgelost: Auftrag (AU\d+), Erzschurke (EZ\d+), Schurkenmacke (SM\d+)\.',t)
            if not f or not all(re.search(rf'{x}\b',C) for x in f.groups()): schlecht+=1
        ok(not schlecht,f'40 Auslosungen vollständig, {min(L)} bis {max(L)} Zeichen')
        # Runde eintragen, neu laden, übernehmen
        await s.click('#runde summary')
        for i,n in enumerate(('Toni','Vroni','Sepp')): await s.fill(f'#plaetze .platz:nth-child({i+1}) input',n)
        await s.select_option('#plaetze .platz:nth-child(1) select','Raufbold'); await s.click('#klassen'); await s.wait_for_timeout(700); await s.reload(); await s.wait_for_selector('#kopieren:visible'); await s.wait_for_timeout(200)
        t=await kopie(); ok('Unsere Runde, im Uhrzeigersinn: Toni (Raufbold), Vroni (' in t and 'Toni beginnt als Kundschafter' in t,'Runde bleibt nach dem Neuladen und steht im Prompt')
        ok(await s.locator('#bogenliste a').count()==6 and 'Toni' in await s.inner_text('#bogenliste'),'sechs Heldenbögen, Spieler stehen bei ihrer Klasse')
        async with s.expect_download() as d: await s.click('#bogenliste a:nth-child(1)')
        ok((await d.value).suggested_filename=='Heldenbogen Raufbold.pdf','Heldenbogen lässt sich herunterladen')
        async with s.expect_download() as d: await s.click('#sichern')
        ok(pathlib.Path(await (await d.value).path()).read_text(encoding='utf8')==t,'Prompt als Datei ist gleich dem kopierten')
        # Abende spielen: Karten kommen erst wieder, wenn alle dran waren
        random.seed(3); JE=dict(RA=9,BE=8,MO=4,MA=4,GE=3,AB=3,ER=2,FR=1,NP=2,AU=1,EZ=1,SM=1,TF=1); schon=set(); erste=0
        for a in range(6):
            if a: await s.click('#ziehen')
            C=(await kopie()).split('## Teil C')[1]; use=[u for k,v in JE.items() for u in random.sample(sorted(set(re.findall(rf'\b{k}\d+\b',C))),v)]
            if any(u in schon for u in use) and not erste: erste=a+1
            schon|=set(use); await s.fill('#protokoll','Protokoll: '+', '.join(use)+', XX9, RA99'); await s.click('#eintragen')
        ok(not erste or erste>=5,f'keine Karte kommt vor Abend 5 wieder (hier: {erste or "nie"})')
        ok(await s.locator('#abende li').count()==6,'sechs gespielte Abende in der Liste')
        # Sicherung auf ein anderes Gerät mitnehmen
        async with s.expect_download() as d: await s.click('#sicherung')
        with tempfile.TemporaryDirectory() as o:
            f=pathlib.Path(o)/'s.json'; await (await d.value).save_as(f); kaputt=pathlib.Path(o)/'k.json'; kaputt.write_text('{"x":1}')
            z=await neu(); await z.set_input_files('#datei',str(f)); await z.wait_for_timeout(200)
            ok(await z.locator('#abende li').count()==6 and '6 Abende' in await z.inner_text('#meldung') and 'Toni' in await z.inner_text('#rundenstand'),'Sicherung in einem frischen Browser geladen')
            await z.set_input_files('#datei',str(f)); await z.wait_for_timeout(150); ok('schon da' in await z.inner_text('#meldung') and await z.locator('#abende li').count()==6,'zweimal laden verdoppelt nichts')
            await z.set_input_files('#datei',str(kaputt)); await z.wait_for_timeout(150); ok('keine Sicherung' in await z.inner_text('#meldung'),'falsche Datei wird abgelehnt')
            await z.click('#abende button'); await z.reload(); await z.wait_for_timeout(300); ok(await z.locator('#abende li').count()==5,'Zurücknehmen bleibt nach dem Neuladen')
        await s.click('#regelwerk summary')
        for w in (390,360,1200): await s.set_viewport_size({'width':w,'height':800}); ok(await s.evaluate('document.documentElement.scrollWidth')<=w,f'Breite {w}: nichts ragt heraus')
        ok(await s.evaluate("document.fonts.check('700 20px \"Grenze Gotisch\"')&&document.fonts.check('16px Figtree')"),'eigene Schriften geladen')
        ok(not fremd,f'keine Anfrage an fremde Server {fremd[:2]}'); ok(not log,f'keine Fehler auf der Seite {log[:3]}'); await b.close()
daten(); asyncio.run(seite()); print('\nAlles in Ordnung' if not FEHLER else f'\n{len(FEHLER)} Fehler'); sys.exit(bool(FEHLER))
