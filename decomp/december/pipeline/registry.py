from const import *
from collections import Counter,defaultdict
from pathlib import Path
m=initial(0)
labels=json.load(open('work/possible.json'))
js=json.load(open('work/jsindex.json'))
def label(a):
 if a<1048576 or a>=1524492:return ''
 x=m[a:a+81].split(b'\0',1)[0]
 if not re.fullmatch(rb'[a-zA-Z][A-Za-z0-9_.-]{2,69}',x):return ''
 return x.decode()
short={5602:'itemTags',5666:'rowValue',5667:'rowCount',5669:'hairName',5670:'faceName',5671:'itemIcon',5778:'helpData',5833:'whenItem',5842:'itemInfo',5852:'noteLook',5856:'mayTryOn',5859:'itemCard',5862:'cardText',5954:'emoteRow'}
ranges=[(5597,5613,'avatar-recipe'),(5650,5654,'combat-data'),(5663,5672,'creation-data'),(5726,5728,'cutscene-data'),(5760,5763,'firstuse-data'),(5777,5788,'help-data'),(5815,5862,'item-data'),(5949,5955,'menuchat-data'),(6231,6233,'rules-data')]
tail=Path('work/client.wat')
with tail.open('rb') as fh:
 fh.seek(-4500000,2);z=fh.read()
table=[0]+list(map(int,re.search(rb'\(elem .*? func ([0-9 ]+)',z)[1].split()))
main=tail.open('rb').read(3600000);flat=b' '.join(main.split()).decode()
out=[]
for slot,i,owner,k,names in labels:
 desc='literal'
 if slot==2251:
  at=flat.index('i32.const '+str(names[0][0])+' i32.store')
  wrapper=re.search(r'i32.const 2251 i32.store(?: offset=\d+)? local.get \d+ i32.const (\d+) i32.store',flat[at:at+300])
  slot=int(wrapper[1]);i=table[slot];desc='via adapter 2291'
 if slot==5818:
  for p in struct.unpack_from('<7I',m,1644220):out.append(['data.item-data.'+label(p),i,slot,owner,'constant list'])
  continue
 if not names and slot not in short:continue
 group=next((group for lo,hi,group in ranges if lo<=slot<=hi),None)
 if group:
  prefix='data.'+group+'.'
  ns=[v for a,v in names if v not in prefix]
  suffix=short[slot] if slot in short else max(ns,key=len)
  t=prefix+suffix;desc='prefix and suffix'
 else:t=names[0][1]
 if not re.fullmatch('[A-Za-z][A-Za-z0-9_-]*(?:[.][A-Za-z0-9_-]+)+',t):print('review',t,slot)
 out.append([t,i,slot,owner,desc])
topics={x[0] for x in out}
print('dup',[v for v,c in Counter(x[0] for x in out).items() if c>1])
contracts=['data.'+a+'.'+b for a,b,c,*_ in js['calls'] if c in ['h','gj','vA'] and b]
print('missing host',len(contracts),[v for v in contracts if v not in topics][:20])
print(len(out),len(topics),len(set(t[1] for t in out)))
print('categories',Counter(x.split('.')[0] for x in topics).most_common())
print('data',Counter(x.split('.')[1] for x in topics if x.startswith('data.')).most_common())
json.dump(out,open('work/registry.json','w'))
json.dump(table,open('work/table.json','w'))
