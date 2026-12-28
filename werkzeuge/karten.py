"""Schreibt KARTEN.md, die lesbare Übersicht aller Karten, aus docs/katalog.json und docs/tabellen.json.
Nach jeder Kartenänderung aufrufen: python3 werkzeuge/karten.py"""
import json,pathlib
W=pathlib.Path(__file__).resolve().parent.parent
def bau():
    K=json.loads((W/'docs/katalog.json').read_text(encoding='utf8')); T=json.loads((W/'docs/tabellen.json').read_text(encoding='utf8'))
    z=['# Karten','','**Spoiler:** Hier stehen alle Schurken, Schwächen und Rätsellösungen. Wer mitspielt, liest nicht weiter.','',
       'Diese Datei ist erzeugt. Geändert wird `docs/katalog.json`, danach `python3 werkzeuge/karten.py` aufrufen.','',f'Insgesamt {len(K)} Karten.','']
    zeile=lambda l:'| '+' | '.join(l)+' |'
    for t in T:
        l=[e for e in K if e['t']==t['t']]; z+=[f"## {t['name']} ({len(l)})",'']+([t['vorspann'],''] if t.get('vorspann') else [])
        if t['t']=='EZ':
            for e in l: z+=[f"- {e['id']}, **{e['name']}**: {e['text']}",f"  - Werte: LP {e['lp']}, Schaden {e['s']}"]+[f'  - {a}: {b}' for a,b in e['r']]+[f"  - Zweite Phase: {e['p']}",f"  - Schwäche: {e['w']}"]
        elif t['t']=='AB':
            for e in l: z+=[f"- {e['id']}, **{e['name']}**: {e['text']}",f"  - Werte: LP {e['lp']}, Schaden {e['s']}",f"  - Erste Phase: {e['e']}",f"  - Zweite Phase: {e['p']}",f"  - Schwäche: {e['w']}",f"  - Trophäe, {e['tr'][0]}: {e['tr'][1]}"]
        else: z+=[zeile(['Nr.',*t['spalten']]),zeile(['---']*(len(t['spalten'])+1))]+[zeile([e['id'],*e['z']]) for e in l]
        z.append('')
    return '\n'.join(z)
if __name__=='__main__':
    t=bau(); (W/'KARTEN.md').write_text(t,encoding='utf8'); print('KARTEN.md',len(t),'Zeichen')
