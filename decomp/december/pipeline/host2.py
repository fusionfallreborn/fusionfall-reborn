exec(open("work/host.py").read().split("for token")[0])
for t in ['bagOpen','isBagSlotOpen','knockdown.escape','audio_listener','function C(','setTargetAtTime','blur','_7f92245f','world.frame.camera']:
 i=b.find(t.encode(),82000 if t in ('function C(','setTargetAtTime') else 0)
 print(t,i,b[i-90:i+190].decode('utf8','replace') if i>=0 else '')
print('named calls',len(set(re.findall(rb'\._[0-9a-f]{8}',b))))
