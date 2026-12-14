from pathlib import Path
import csv,collections
p=Path('work/December')
read=lambda key:list(csv.reader((p/'analysis'/f'{key}.csv').open(encoding='utf-8-sig')))[1:]
r=read('functions')
assert len(r)==14623 and all(len(v)==29 for v in r),set(map(len,r))
n=len(read('remaining'));more=len(read('new-ghidra'));warn=sum('warnings' in x[5] for x in r)
assert more+n==265
assert all(v[23] for v in r if v[5]=='Ghidra assembly + WABT')
assert len(read('mesh-parity'))==2123 and all(float(z)==0 for v in read('mesh-parity') for z in v[5:8]+v[9:])
assert all(x[8]=='True' for x in read('mesh-parity'))
assert len(read('rgba-comparison'))==136 and all(x[6]=='0' and x[7]=='0' for x in read('rgba-comparison'))
assert len(read('texture-parity'))==136 and all(x[3]=='True' for x in read('texture-parity'))
t=Path('work/notes-template.md').read_text('utf-8-sig')
for key,val in dict(gh=14623-n,new=more,left=n,warn=warn).items():t=t.replace('{'+key+'}',format(val,','))
t+="""
## Files and cross-references

- **analysis/functions.csv** maps every function to the WASM file offset and Ghidra address, C file and line for both builds, high-level listings, WAT and corresponding host references. Column names identify the build. Functions with assembly fallback are also listed in **analysis/remaining.csv**.
- **analysis/SYSTEMS.md** links 1,088 registrations to the source browser. **topic-registry.csv** records their function-table slots and evidence. Registrations alone do not prove a call occurred during play.
- **analysis/direct-calls.csv** and **function-table.csv** are the primary-build call graph and indirect target candidates. The reader retains primary navigation context while displaying Build 7 at the same index. **exports7.csv** maps alternate export names.
- **analysis/changes** contains the six instruction-sequence comparisons and three vector operand changes. Function comparison omits local numbering, label comments and large relocation operands when aligning the two listings. Both WAT views show the unmodified instruction text.
- **analysis/ghidra-assembly** contains compressed original address listings, including each function with no Ghidra C output. **assembly-coverage.csv** records the span verified against the original bytes. Assembly fallback is also displayed in the browser.
- **analysis/export_academy.py** reproduces the wearable export with Python, UnityPy 1.25.4, NumPy and Pillow. Its input is the supplied Academy archive. It accepts readable objects and marks sealed or missing entries in the inventory.
- **ghidra/Labels.tsv** and **ghidra/DecemberLabels.java** document the naming pass. The supplied GZF already has the labels applied. The TSV maps the 05:36 capture only.
- **rebuild/manifest.json** identifies each captured file. **analysis/rebuilt.log** records the six size and SHA-256 checks. Original notices are restored on assembly. The 04:49 and 05:36 captures have identical executable sections, and the captured main host embeds the notice-bearing module.
"""
(p/'README.md').write_text(t,encoding='utf8')
print('Verified counts',14623-n,more,n,warn,flush=True)
