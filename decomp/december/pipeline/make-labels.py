import re,csv,json
from pathlib import Path
root=Path('work/December')
directory=root/'ghidra'
directory.mkdir(exist_ok=True)
focus={1229,1231,1234,1353,1355,1567,1568,1693,1694,2010,2011,*range(2025,2030),2125,*range(2216,2241),2569,2589,2590,2957,3724,*range(4390,4406),4505,4513,4515,4722,5185,5306,5613,5619,*range(5737,5740),5806,5966,5967,6995,6996,10980,13379,*range(13723,13732)}
D=json.load(open('work/indexdata.json'))
with (directory/'Labels.tsv').open('w',encoding='utf-8',newline='') as out:
 for r in list(csv.reader(open(root/'analysis/functions.csv',encoding='utf-8-sig')))[1:]:
  i=int(r[0]);v=D[r[0]]
  if not r[1] and i not in focus:continue
  src=r[1] or r[13]
  label='F'+str(i)+'_'+re.sub('[^A-Za-z0-9]+','_',src).strip('_')[:80]
  comment=' | '.join(s for s in [r[1],', '.join(t for t in v[11] if t!=r[1]),'Original exports '+r[14] if r[14] else '','WASM F'+r[0],'main.wat line '+r[15],r[20]+' line '+r[21],'JS references '+r[22] if r[22] else ''] if s)
  print(i,r[3],label,comment,'focus' if i in focus else '',sep='\t',file=out)
print('focused',len(focus))

