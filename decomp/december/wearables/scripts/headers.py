from source import *
from collections import Counter
import struct,hashlib
sealed=[z.read(r["zipPath"]) for r in m['packs'] if r['status']=='sealed_FFS3']
H=[8+struct.unpack_from('<I',b,4)[0] for b in sealed]
print('header',Counter(H))
print('distinct bytes by header offset',[(j,len(set(b[h+j] for b,h in zip(sealed,H)))) for j in range(-12,40)])
print('notice',sealed[0][8:H[0]].decode('ascii','replace')[:690])
for r in m['packs']:
 if any('winterfox' in s or 'tatteredrogue' in s or 'biotriage' in s for s in r['newInDecember']): print(r['slot'],r['id'],r['status'],r['expectedDecodedBytes'],r['newInDecember'])
