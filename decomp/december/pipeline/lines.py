from pathlib import Path
lines=Path('work/December/host/main.readable.js').read_text('utf8').splitlines()
import sys
for pair in sys.argv[1:]:
 a,b=map(int,pair.split('-'))
 for i in range(a,b+1):print(str(i),lines[i-1][:130])
