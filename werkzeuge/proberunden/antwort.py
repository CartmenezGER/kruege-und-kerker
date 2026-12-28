"""Spielleiterseite einer Proberunde: python3 antwort.py <Lauf>, die Antwort kommt über die Standardeingabe.
Legt sie ab, wartet auf die nächste Nachricht der Runde und gibt sie aus. Doppelt abgegebene Antworten werden erkannt."""
import sys,os,glob,time,difflib
n=sys.argv[1]; D=os.path.join(os.path.dirname(os.path.abspath(__file__)),n)+'/'; t=sys.stdin.read()
def anz(p): return len(glob.glob(D+p+'_*'))
s,m=anz('sl'),anz('t'); N=s+1
if s:
    alt=open(f'{D}sl_{s:02}.md',encoding='utf8').read()
    gleich=difflib.SequenceMatcher(None,alt[:2500],t[:2500],autojunk=False).ratio()
    if s>m or gleich>.8: N=s
if N>s:
    open(D+'.neu','w',encoding='utf8').write(t); os.replace(D+'.neu',f'{D}sl_{N:02}.md')
f=f'{D}t_{N:02}.txt'
for _ in range(1180):
    if os.path.exists(f): print(open(f,encoding='utf8').read(),end=''); break
    time.sleep(.5)
else: print('NOCH KEINE NACHRICHT: Rufe denselben Befehl mit derselben Antwort noch einmal auf.')
