//@category Analysis
//@importpackage wasm.analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.util.importer.MessageLog;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.*;
import wasm.analysis.*;
public class DecemberLabels extends GhidraScript {
 public void run() throws Exception {
  String[] args=getScriptArgs();
  String hash="dfefe63d0cfb606693c1c0f8fa82179569f4208bb03601d8dd0db93ef6d61d22";
  if(!hash.equalsIgnoreCase(currentProgram.getExecutableSHA256()))throw new IllegalStateException("Wrong main capture.");
  var rows=Files.readAllLines(Paths.get(args[0]));
  int names=0,comments=0;AddressSet set=new AddressSet();
  WasmAnalysis wa=WasmAnalysis.getState(currentProgram);
  int selected=0;
  for(String row:rows){
   String[] item=row.split("\\t",-1);
   int id=Integer.parseInt(item[0]);Address a=wa.getFunction(id).getStartAddr();
   if(a.getOffset()!=Long.decode(item[1]))throw new IllegalStateException("Index mismatch "+id+" "+a);
   Function fn=getFunctionAt(a);
   if(fn==null)throw new IllegalStateException("Missing F"+id);
   String name=fn.getName();
   if(name.startsWith("unnamed_function_") || name.matches("_[a-fA-F0-9]{8}")){
    fn.setName(item[2],SourceType.USER_DEFINED);names++;
   }
   fn.setComment(item[3]);comments++;
   if(item[4].equals("focus")){
    if(getInstructionAt(a)==null)set.add(a);selected++;
   }
  }
  println("Annotated "+comments+" functions with "+names+" readable names and "+selected+" focused entries");
  if(!set.isEmpty())new WasmPreAnalyzer().added(currentProgram,set,monitor,new MessageLog());
  int checked=0;
  for(String row:rows)if(row.endsWith("\tfocus")){
    int i=Integer.parseInt(row.split("\\t")[0]);
    Address a=wa.getFunction(i).getStartAddr();
    if(getInstructionAt(a)!=null)checked++;
  }
  println("Instructions found at "+checked+" focused entries");
  if(checked!=selected)throw new IllegalStateException("Missing instructions");
 }
}
