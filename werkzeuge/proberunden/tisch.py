"""Spielerseite einer Proberunde. Nachricht kommt über die Standardeingabe, erste Zeile @<Lauf>.
## wird durch zwei echte Zufallswürfe ersetzt, #1 durch einen. Wartet danach auf die Antwort der Spielleitung und zeigt sie. TEST ENDE beendet den Lauf."""
import sys,re,random,time,glob,os
B=os.path.dirname(os.path.abspath(__file__))+'/'; R=random.SystemRandom(); txt=sys.stdin.read(); T={}
for m in re.finditer(r'^@(\S+)\n(.*?)(?=^@\S+\n|\Z)',txt,re.M|re.S): T[m.group(1)]=m.group(2).strip()
warten=[]
for nr,t in T.items():
    n=len(glob.glob(B+nr+'/t_*.txt'))+1; w=[]
    if len(glob.glob(B+nr+'/sl_*.md'))<n and n>1 and not t.startswith('TEST ENDE'):
        print(f'[{nr}] Nachricht {n-1} war schon abgeschickt, sie wird nicht doppelt gesendet:\n'+open(f'{B}{nr}/t_{n-1:02}.txt',encoding='utf8').read()); warten.append((nr,n)); continue
    def zwei(_): a,b=R.randint(1,6),R.randint(1,6); w.append(f'{a}{b}'); return f'rot {a}, weiß {b}'
    def eins(_): a=R.randint(1,6); w.append(str(a)); return str(a)
    t=re.sub('##',zwei,t); t=re.sub('#1',eins,t)
    # erst schreiben, wenn die Spielleitung schon geantwortet hat
    while not os.path.exists(f'{B}{nr}/sl_{n:02}.md'): time.sleep(.5)
    open(f'{B}{nr}/.t','w',encoding='utf8').write(t+'\n'); os.replace(f'{B}{nr}/.t',f'{B}{nr}/t_{n:02}.txt'); print(f'[{nr}] Würfe: '+' '.join(w)); warten.append((nr,n+1)) if not t.startswith('TEST ENDE') else None
ende=time.time()+560
for nr,n in warten:
    f=f'{B}{nr}/sl_{n:02}.md'
    while not os.path.exists(f) and time.time()<ende: time.sleep(.5)
    print(f'\n===== {nr} · Antwort {n} =====\n'+(open(f,encoding='utf8').read().strip() if os.path.exists(f) else 'NOCH NICHT DA'))
