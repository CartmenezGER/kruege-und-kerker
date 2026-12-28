"""Baut einen Prompt ohne Klicken, etwa für Proberunden.
Aufruf: python3 werkzeuge/prompt_bauen.py Probe prompt.md "Toni:Raufbold,Vroni:Langfinger,Sepp:Schaumpriester"
Länge: Probe, Kurz, Normal oder Lang. Die Runde darf fehlen, dann fragt die Spielleitung danach."""
import asyncio,json,sys
from playwright.async_api import async_playwright
from seite import server,chrome
async def main():
    laenge,ziel,*rest=sys.argv[1:]
    s=[dict(zip(('n','k'),x.split(':'))) for x in rest[0].split(',')] if rest else []
    async with async_playwright() as p:
        b=await chrome(p); c=await b.new_context(); await c.grant_permissions(['clipboard-read','clipboard-write'])
        await c.add_init_script('localStorage.setItem("kk-runde",'+json.dumps(json.dumps({'s':s,'f':False,'a':False}))+')')
        y=await c.new_page(); await y.goto(server()); await y.wait_for_function("!document.getElementById('ziehen').disabled")
        await y.check(f'input[name=laenge][value="{laenge}"]',force=True); await y.click('#ziehen'); await y.click('#kopieren'); await y.wait_for_timeout(150)
        t=await y.evaluate('navigator.clipboard.readText()'); open(ziel,'w',encoding='utf8').write(t); print(ziel,len(t),'Zeichen'); await b.close()
if len(sys.argv)<3: sys.exit(__doc__)
asyncio.run(main())
