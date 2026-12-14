from pathlib import Path
import zipfile,hashlib,shutil
d=Path('work/December')
target=Path('work/December-client-source-v2.zip')
with zipfile.ZipFile(target,'a',zipfile.ZIP_DEFLATED,compresslevel=4) as z:
 existing=set(z.namelist())
 for file in sorted(d.rglob('*')):
  if file.relative_to(d.parent).as_posix() not in existing and file.is_file():z.write(file,file.relative_to(d.parent))
with zipfile.ZipFile(target) as z:
 assert len(z.namelist())==len(set(z.namelist()))
 assert z.testzip() is None
 for name in ['index.html','README.md','reader/index.js','analysis/remaining.csv','analysis/functions.csv','ghidra/Labels.tsv','translated7/engine7.h','analysis/slope-check.cjs','engine/ghidra/build7-F13723.c','engine/ghidra/137.c','reader/ghidra137.js']:
  assert z.read('December/'+name)==(d/name).read_bytes()
 print('verified ZIP',len(z.namelist()),target.stat().st_size,flush=True)
print(hashlib.sha256(target.read_bytes()).hexdigest(),flush=True)
dst=Path('outputs')/target.name
assert not dst.exists()
target.rename(dst)
shutil.copyfile(d/'analysis/functions.csv','outputs/December-function-index-v2.csv')
shutil.copyfile(d/'README.md','outputs/December-recovery-v2.md')

