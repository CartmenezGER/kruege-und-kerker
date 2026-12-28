"""Baut die sechs Heldenbögen (docs/boegen/*.pdf), A5 hoch, zwei Seiten.
Attribute und LP kommen aus docs/regeln.md, damit Bogen und Spiel nie auseinanderlaufen. Die Texte zu den Fähigkeiten stehen unten in K.
Braucht: pip install playwright, dazu Chrome oder "playwright install chromium". Aufruf: python3 werkzeuge/heldenboegen.py"""
import re,base64,asyncio,html,pathlib,shutil
from playwright.async_api import async_playwright
DOCS=pathlib.Path(__file__).resolve().parent.parent/'docs'
R=(DOCS/'regeln.md').read_text(encoding='utf8')
b64=lambda p:base64.b64encode(open(p,'rb').read()).decode()
schrift=''.join(f"@font-face{{font-family:'{n}';font-weight:{w};src:url(data:font/woff2;base64,{b64(DOCS/'schriften'/f'{d}-{w}.woff2')}) format('woff2')}}" for n,d,w in (('Grenze','grenze-gotisch',700),('Figtree','figtree',400),('Figtree','figtree',600),('Figtree','figtree',700)))
werte={m[1]:dict(zip(('Kraft','Geschick','Grips','Charme','LP'),m.groups()[1:])) for m in re.finditer(r'^\| [1-6] \| (\S+) \| (\S+) \| (\S+) \| (\S+) \| (\S+) \| (\d+) \|$',R,re.M)}
assert len(werte)==6
wofuer={'Kraft':'hauen, heben','Geschick':'schleichen, werfen','Grips':'denken, zaubern','Charme':'quatschen, singen'}
# Name der Fähigkeit und der Stufe 2 müssen wörtlich so in den Regeln stehen
K={
'Raufbold':dict(spruch='Denkt mit der Stirn, gern gegen Türen.',wann='einmal pro Szene',f='Ich trink für dich',
  text='Erwischt es einen anderen Helden, springst du ein und übernimmst seinen Schaden und seine Schlucke.',sag='Ich springe für Lena ein.',
  bsp='tritt die Tür ein, Kraft',s2='Kneipenschlägerei',t2='Springst du ein, bekommt der Gegner sofort 1 Treffer ab.'),
'Langfinger':dict(spruch='Hat deinen Geldbeutel und deine Unterhose.',wann='einmal pro Akt',f='Zechprellerei',
  text='Du sollst trinken? Du pfeifst drauf, und alle anderen trinken je 1 Schluck. Bei einem Prost geht das nicht.',sag='Ich prelle die Zeche.',
  bsp='klaut den Schlüssel, Geschick',s2='Klebrige Finger',t2='Nach jedem gewonnenen Kampf würfelst du zusätzlich einmal Beute.'),
'Schwafelmagier':dict(spruch='Sein stärkster Zauber ist der Mundgeruch.',wann='einmal pro Szene',f='Flüssiges Mana',
  text='Deine Probe war mies? Trink 2 Schlucke und wirf einen der beiden Würfel neu.',sag='Flüssiges Mana, Weiß neu geworfen, eine 5.',
  bsp='zaubert ihm Fußpilz an, Grips',s2='Fremdes Mana',t2='Das geht jetzt auch bei Proben deiner Mitspieler.'),
'Bierbarde':dict(spruch='Hauptfach Grölen, im Singen durchgefallen.',wann='einmal pro Szene',f='Ballade der Umverteilung',
  text='Du leitest bis zu 3 Schlucke von einem Helden auf einen anderen um.',sag='Ballade, Lenas 3 Schlucke gehen an Toni.',
  bsp='singt ihn in den Schlaf, Charme',s2='Ballade mit Refrain',t2='Singst du beim Umleiten eine Zeile, bekommt der nächste Wurf eines Mitspielers +1.'),
'Schaumpriester':dict(spruch='Segnet mit einem Rülpser. Heilt trotzdem.',wann='einmal pro Szene',f='Schaumsegen',
  text='Trink 2 Schlucke, und ein anderer Held heilt 2 LP.',sag='Schaumsegen auf Lena.',
  bsp='segnet das Schloss auf, Grips',s2='Wunderschaum',t2='Einmal pro Abend holst du einen Geist sofort mit halben LP zurück und trinkst dafür 6 Schlucke.'),
'Steuerprüfer':dict(spruch='Findet jede Schwäche. Und jede Quittung.',wann='einmal pro Szene',f='Betriebsprüfung',
  text='Trink 2 Schlucke. Die Spielleitung verrät euch die Schwäche des Gegners, und der nächste Angriff gegen ihn bekommt +2.',sag='Ich mache eine Betriebsprüfung.',
  bsp='findet den Rechenfehler, Grips',s2='Nachzahlung',t2='Nach der Betriebsprüfung verliert der Gegner sofort 2 LP.'),
}
for k,v in K.items():
    assert f'- {k}, {v["f"]}: ' in R,(k,v['f']); assert f'- {k}, {v["s2"]}: ' in R,(k,v['s2'])
G,W,D='#ffc72c','#fff','#4d0b14'
bild={
# Keule mit Nägeln
'Raufbold':f'<g transform="rotate(38 60 60)"><path d="M50 8c-9 3-13 16-11 32 2 15 9 26 12 34l3 36c0 4 3 7 7 7s7-3 7-7l3-36c3-8 10-19 12-34 2-16-3-29-12-32-7-3-14-3-21 0z" fill="{G}"/><path d="M54 78h14M54.500 88h13" stroke="{D}" stroke-width="3.500" stroke-linecap="round"/><g fill="{W}"><path d="M40 24 24 18l14 15zM39 44 23 45l18 9zM82 24l16-6-14 15zM83 44l16 1-18 9zM56 6l5-13 5 13z"/></g><g fill="{D}"><circle cx="54" cy="26" r="3"/><circle cx="68" cy="34" r="3"/><circle cx="56" cy="48" r="3"/></g></g>',
# Maske mit Seitenblick
'Langfinger':f'<path d="M4 46c14-14 34-14 46-4 6 5 14 5 20 0 12-10 32-10 46 4 1 22-10 38-28 38-14 0-20-8-28-8s-14 8-28 8C14 84 3 68 4 46z" fill="{G}"/><path d="M4 50c-5 10-6 22-2 34M116 50c5 10 6 22 2 34" stroke="{G}" stroke-width="6" stroke-linecap="round" fill="none"/><ellipse cx="34" cy="60" rx="15" ry="11" fill="{W}"/><ellipse cx="86" cy="60" rx="15" ry="11" fill="{W}"/><circle cx="42" cy="60" r="6.500" fill="{D}"/><circle cx="94" cy="60" r="6.500" fill="{D}"/>',
# Spitzhut
'Schwafelmagier':f'<path d="M30 88C40 62 46 34 66 10c6-6 14-4 22 4-8-1-13 2-14 8-1 20 8 44 18 66z" fill="{G}"/><path d="M31 82c18 8 42 8 60 0l3 12c-22 9-46 9-66 0z" fill="{D}"/><ellipse cx="61" cy="98" rx="56" ry="13" fill="{G}"/><path d="M31 82c18 8 42 8 60 0l3 13c-22 9-46 9-66 0z" fill="{D}"/><g fill="{W}"><path d="m60 44 4 9 10 1-8 7 3 10-9-5-9 5 3-10-8-7 10-1z"/><circle cx="72" cy="30" r="3.500"/><circle cx="50" cy="76" r="2.500"/><circle cx="80" cy="74" r="3"/></g>',
# Laute
'Bierbarde':f'<g transform="rotate(40 60 60)"><rect x="54" y="-4" width="12" height="62" rx="3" fill="{W}"/><path d="M50-14h20l-3 14H53z" fill="{G}"/><path d="M48-9h-7M48-2h-6M72-9h7M72-2h6" stroke="{W}" stroke-width="4" stroke-linecap="round"/><path d="M60 40c20 0 34 20 34 42 0 21-15 34-34 34s-34-13-34-34c0-22 14-42 34-42z" fill="{G}"/><circle cx="60" cy="74" r="12" fill="{D}"/><path d="M47 101h26" stroke="{D}" stroke-width="6" stroke-linecap="round"/><path d="M56 4v95M60 4v95M64 4v95" stroke="{D}" stroke-width="1.300"/></g>',
# Krug mit Schaum und Heiligenschein
'Schaumpriester':f'<ellipse cx="54" cy="11" rx="30" ry="8" fill="none" stroke="{G}" stroke-width="6"/><path d="M88 56h10c10 0 15 7 15 17s-6 19-16 19h-9" fill="none" stroke="{G}" stroke-width="8"/><path d="M20 44h70v62c0 6-4 10-10 10H30c-6 0-10-4-10-10z" fill="{G}"/><path d="M38 66v36M55 66v36M72 66v36" stroke="{D}" stroke-width="5" stroke-linecap="round" opacity=".85"/><path d="M14 46c-4-12 6-20 15-17 4-9 18-10 24-3 7-6 18-4 21 4 10-3 20 5 17 16-2 7-9 9-14 7-1 8-12 9-15 2-6 6-15 5-18-1-4 6-13 5-15-2-7 2-13-1-15-6z" fill="{W}"/>',
# Stempel mit Paragraf
'Steuerprüfer':f'<path d="M60 4c12 0 20 8 20 18 0 12-9 16-9 30h22c7 0 11 4 11 11v13H16V63c0-7 4-11 11-11h22c0-14-9-18-9-30C40 12 48 4 60 4z" fill="{G}"/><rect x="16" y="80" width="88" height="9" fill="{D}"/><text x="60" y="72" font-family="Figtree" font-weight="700" font-size="17" text-anchor="middle" fill="{D}">BEZAHLT</text><path d="M14 104h92" stroke="{W}" stroke-width="5" stroke-linecap="round"/><path d="M30 115h60" stroke="{W}" stroke-width="5" stroke-linecap="round"/>',
}
css=schrift+'''
@page{size:420pt 595pt;margin:0}
*{box-sizing:border-box;margin:0;padding:0}
html{-webkit-print-color-adjust:exact;print-color-adjust:exact}
body{font:400 13.5pt/1.36 Figtree;color:#241114;width:420pt}
section{width:420pt;height:595pt;position:relative;overflow:hidden;break-after:page;display:flex;flex-direction:column}
section:last-child{break-after:auto}
h1,h2,.zahl,.lp b{font-family:Grenze;font-weight:700;line-height:1}
.kopf{background:#7d1822;color:#fff;padding:7mm 10mm 6.5mm;display:grid;grid-template-columns:1fr 27mm;gap:2mm;align-items:center}
.kopf small{font-size:12.5pt;color:#ffd9d4}
.kopf h1{font-size:43pt;margin:.5mm 0 1.5mm;letter-spacing:-.2pt}
.kopf p{font-size:13.2pt;line-height:1.3;white-space:nowrap}
.kopf svg{width:27mm;height:27mm;overflow:visible}
.rumpf{padding:3.5mm 10mm 7mm;flex:1;display:flex;flex-direction:column;justify-content:space-between}
.name{display:flex;gap:3mm;align-items:flex-end;font-weight:600}
.name i{flex:1;border-bottom:.35mm solid #241114;height:7mm}
.werte{display:grid;grid-template-columns:repeat(4,1fr);gap:2.5mm}
.wert{background:#f7eeee;border-radius:2.5mm;padding:1.8mm 1.5mm 2mm;text-align:center}
.wert.stark{background:#ffc72c}
.zahl{font-size:35pt;display:block}
.wert strong{display:block;font-weight:700;font-size:13.5pt;line-height:1.2}
.wert span{display:block;font-size:12.5pt;line-height:1.18;margin-top:.8mm}
h2{font-size:20pt;color:#7d1822}
.zwei{display:flex;justify-content:space-between;align-items:baseline}.zwei small{font:400 13pt/1 Figtree;color:#241114}.werte{margin-top:1.5mm}
.lp div{display:grid;gap:0;margin:1.5mm 0 1.2mm}
.lp b{height:10.8mm;display:grid;place-items:center;font-size:21pt;border:.35mm solid #7d1822;margin:0 -.35mm -.35mm 0}
.lp b.an{background:#ffc72c}
.lp b.mehr{color:#a8888b;border-style:dashed}
.lp b.geist{background:#241114;color:#fff;font-size:18pt}
.feld{background:#7d1822;color:#fff;border-radius:3mm;padding:3.5mm 5mm 4mm}
.feld h2{color:#ffc72c;font-size:23pt;display:flex;justify-content:space-between;align-items:baseline;margin-bottom:1mm}
.feld h2 small{font:600 13pt/1 Figtree;color:#fff}
.feld .wann{font-weight:600}
.feld p+p{margin-top:1.2mm}
.feld .stufe{border-top:.35mm solid #ffffff66;margin-top:2.6mm!important;padding-top:2.4mm}
.feld .stufe strong{color:#ffc72c}
.feld .stufe:before{content:"";display:inline-block;width:3.6mm;height:3.6mm;border:.4mm solid #ffc72c;border-radius:.6mm;margin-right:2mm;vertical-align:-.4mm}
.zeilen i{display:block;border-bottom:.35mm solid #241114;height:8mm}
.hilfe{font-size:13pt;padding:8.5mm 10mm 8.5mm;flex:1;display:flex;flex-direction:column;justify-content:space-between}
.hilfe h2{margin-bottom:1.2mm}
table{border-collapse:collapse;width:100%}
td{padding:1.6mm 2.5mm;vertical-align:top;line-height:1.28}
td:first-child{font:700 21pt/1 Grenze;white-space:nowrap;width:22mm;padding-top:1.4mm}
tr.gut{background:#ffc72c}tr.mittel{background:#ffe9ad}tr.mies{background:#f7eeee}tr.pasch td{border-top:.35mm solid #7d1822}
ul{list-style:none}li{padding-left:5mm;position:relative}li+li{margin-top:1mm}
li:before{content:"";position:absolute;left:0;top:2mm;width:2.4mm;height:2.4mm;border-radius:50%;background:#7d1822}
.wahl li:before{border-radius:.6mm;background:#fff;border:.4mm solid #7d1822;width:3.6mm;height:3.6mm;top:1.3mm}
.wahl li{padding-left:6.5mm}
.sag{font-weight:600;color:#7d1822;margin:1mm 0 2.2mm}
'''
def bogen(k):
    v=K[k]; w=werte[k]; lp=int(w['LP']); e=html.escape
    spitze=max(int(w[a].replace('−','-')) for a in wofuer)
    att=''.join(f'<div class="wert{" stark" if int(w[a].replace("−","-"))==spitze else ""}"><b class="zahl">{w[a]}</b><strong>{a}</strong><span>{wofuer[a]}</span></div>' for a in wofuer)
    # an zwei Rasten höchstens zweimal +2 LP
    top=lp+4; sp=(top+3)//2; kasten=''.join(f'<b class="{"an" if n==lp else "mehr" if n>lp else ""}">{n}</b>' for n in range(top,0,-1))+f'<b class="geist" style="grid-column:span {2*sp-top}">0 = Geist</b>'
    return f'''<section><div class="kopf"><div><small>Krüge &amp; Kerker, Heldenbogen</small><h1>{k}</h1><p>{e(v["spruch"])}</p></div><svg viewBox="0 0 120 120">{bild[k]}</svg></div>
<div class="rumpf"><div class="name">Name <i></i></div>
<div><h2 class="zwei">Attribute<small>kommen zum Wurf dazu</small></h2><div class="werte">{att}</div></div>
<div class="lp"><h2 class="zwei">Lebenspunkte (LP): {lp}<small>Münze auf deinen Stand legen</small></h2><div style="grid-template-columns:repeat({sp},1fr)">{kasten}</div><p>Jeder verlorene LP ist ein Schluck. Bei 0 spukst du weiter.</p></div>
<div class="feld"><h2>{e(v["f"])}<small>{v["wann"]}</small></h2><p>{e(v["text"])} Kostet keine Aktion.</p><p>Sag: „{e(v["sag"])}“</p><p class="stufe"><strong>Stufe 2, {e(v["s2"])}:</strong> {e(v["t2"])}</p></div></div></section>
<section><div class="hilfe">
<div><h2>Euer Ziel</h2><p>Erledigt Wirtin Huldas Auftrag, enttarnt den Erzschurken und besiegt ihn im Finale. Fallt ihr dort alle, gewinnt er.</p></div>
<div><h2>Du bist dran</h2><p>Sag, was dein Held macht. Es zählen beide Würfel plus Attribut, im Kampf geht die Abwehr des Gegners ab. Jeder Treffer nimmt ihm 1 LP.</p><p class="sag">„Toni {e(v["bsp"])}, rot 4, weiß 2.“</p>
<table><tr class="gut"><td>10+</td><td>Klappt. Im Kampf 1 Treffer, dazu noch einer oder du verteilst 2 Schlucke.</td></tr><tr class="mittel"><td>7 bis 9</td><td>Klappt, aber mit blöder Nebenwirkung. Im Kampf 1 Treffer und 1 LP weg.</td></tr><tr class="mies"><td>bis 6</td><td>Geht schief. Im Kampf voller Schaden für dich.</td></tr><tr class="pasch"><td>Pasch</td><td>Dazu 2 Schlucke verteilen. Bei 6-6 sind es 3 und 3 Treffer, bei 1-1 trinkst du selbst 3.</td></tr></table></div>
<div><h2>Das hilft dir</h2><ul><li><strong>Mut antrinken:</strong> 2 Schlucke vor dem Wurf, +1.</li><li><strong>Helfen:</strong> Ein anderer packt mit an, +1, und haftet mit.</li><li><strong>Heiltrank:</strong> einmal pro Szene 2 Schlucke für 2 LP.</li><li><strong>Rast nach dem Boss:</strong> LP wieder voll, dazu 2 LP mehr, +1 auf ein Attribut oder Stufe 2 deiner Fähigkeit.</li></ul></div>
<div class="zeilen"><h2>Deine Sachen, höchstens drei</h2><i></i><i></i><i></i></div>
</div></section>'''
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path=shutil.which('google-chrome') or shutil.which('chromium'),args=['--no-sandbox'])
        for k in K:
            s=await b.new_page(); await s.set_content(f'<!DOCTYPE html><html lang="de"><head><meta charset="utf-8"><title>Heldenbogen {k}, Krüge &amp; Kerker</title><style>{css}</style></head><body>{bogen(k)}</body></html>'); await s.evaluate('document.fonts.ready')
            zuviel=await s.evaluate("[...document.querySelectorAll('.rumpf,.hilfe')].map(e=>Math.round(e.scrollHeight-e.clientHeight))"); luft=await s.evaluate("[...document.querySelectorAll('.rumpf,.hilfe')].map(e=>{const c=getComputedStyle(e),k=[...e.children];return Math.round((e.clientHeight-parseFloat(c.paddingTop)-parseFloat(c.paddingBottom)-k.reduce((x,y)=>x+y.offsetHeight,0))/(k.length-1)*10)/10})")
            await s.pdf(path=str(DOCS/'boegen'/(k.lower().replace('ü','ue')+'.pdf')),prefer_css_page_size=True,print_background=True,tagged=True); print(k,'läuft über!' if any(z>0 for z in zuviel) or min(luft)<0 else 'passt',zuviel,luft); await s.close()
        await b.close()
asyncio.run(main())
