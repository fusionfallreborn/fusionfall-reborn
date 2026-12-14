import zipfile,json,struct
z=zipfile.ZipFile("work/final/Academy-Wearables.zip")
for n in z.namelist():
 if "winterfox" in n and n.endswith(".json"):
  r=json.loads(z.read(n)); print(n,len(r['renderer']['m_BindPose']))
  if 'f_shirt_winterfoxcoat_0' in n:
   print([v for v in r['transforms'].values() if v['name'] in ['Bip01','Bip01 Head','Bip01 Pelvis','f_shirt_winterfoxcoat']])
 if "winterfox" in n and n.endswith("prefix.bin") and not n.split('/')[1].startswith(('m_','f_')):
  print(n,z.read(n)[-12:].hex())
print(z.read("Models.csv").decode('utf-8-sig').splitlines()[:4])
