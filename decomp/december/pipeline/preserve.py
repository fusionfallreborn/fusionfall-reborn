from pathlib import Path
import zipfile
d=Path('work/December')
target=Path('work/December-client-source-v2.zip')
with zipfile.ZipFile(target,'w',zipfile.ZIP_DEFLATED,compresslevel=3) as z:
 for name in ('translated','translated7','rebuild','host','shaders','ghidra','engine/main','engine/build7'):
  for file in sorted((d/name).rglob('*')):
   if file.is_file():z.write(file,file.relative_to(d.parent))
  print(name,z.fp.tell(),flush=True)
 for file in sorted((d/'reader').glob('*.js')):
  if file.name=='index.js' or file.name.startswith('ghidra') or file.name.startswith('asm') or file.name=='alternate.js':continue
  z.write(file,file.relative_to(d.parent))
 print('base ZIP',z.fp.tell(),flush=True)
