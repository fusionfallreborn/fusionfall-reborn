import json
s=json.load(open('work/hierarchies.json'))
for n in ('m_shirt_biotriage','f_shirt_winterfoxcoat','m_pants_winterfoxpants','m_shoes_winterfoxboots'):
 print(n)
 j=s[n]['parts'][0]['transform']
 while j:
  t=s[n]['nodes'][str(j)];print(t);j=t['parent']
