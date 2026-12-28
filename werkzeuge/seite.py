"""Hilfen für Test und Prompt-Bau: stellt docs/ lokal bereit und öffnet die Seite in Chrome (Playwright)."""
import http.server,threading,functools,pathlib,shutil
DOCS=pathlib.Path(__file__).resolve().parent.parent/'docs'
class Still(http.server.SimpleHTTPRequestHandler):
    def log_message(self,*a): pass
def server():
    s=http.server.ThreadingHTTPServer(('127.0.0.1',0),functools.partial(Still,directory=str(DOCS))); threading.Thread(target=s.serve_forever,daemon=True).start()
    return f'http://127.0.0.1:{s.server_address[1]}/index.html'
async def chrome(p): return await p.chromium.launch(executable_path=shutil.which('google-chrome') or shutil.which('chromium'),args=['--no-sandbox'])
