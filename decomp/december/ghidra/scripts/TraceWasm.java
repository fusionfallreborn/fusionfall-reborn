//@category Analysis
//@importpackage wasm.analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.util.importer.MessageLog;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
import wasm.analysis.*;

public class TraceWasm extends GhidraScript {
 public void run() throws Exception {
  String[] args=getScriptArgs();
  Path dir=Paths.get(args[0]);
  WasmAnalysis wa=WasmAnalysis.getState(currentProgram);
  AddressSet targets=new AddressSet();
  Map<Integer,Function> queue=new LinkedHashMap<>();
  for(String s:Arrays.copyOfRange(args,1,args.length)){
   int i=Integer.parseInt(s);
   Address a=wa.getFunction(i).getStartAddr();
   Function fn=getFunctionAt(a);
   if(fn==null){println("Missing "+i);continue;}
   queue.put(i,fn);
   if (getInstructionAt(a)==null) targets.add(a);
  }
  MessageLog msg=new MessageLog();
  println("Preparing "+targets.getNumAddresses()+" functions");
  new WasmPreAnalyzer().added(currentProgram,targets,monitor,msg);
  if (getFunctionAt(wa.getFunction(7).getStartAddr()).getParameterCount()==0) new WasmSignatureAnalyzer().added(currentProgram,currentProgram.getMemory(),monitor,msg);
  DecompInterface d=new DecompInterface();
  d.openProgram(currentProgram);
  for(var entry:queue.entrySet()){
   int i=entry.getKey();Function fn=entry.getValue();
   try{
    var result=d.decompileFunction(fn,30,monitor);
    var dc=result.getDecompiledFunction();
    println("Result "+i+" "+fn.getEntryPoint()+" "+fn.getName()+" "+result.getErrorMessage());
    if(dc!=null)Files.writeString(dir.resolve(i+".c"),dc.getC());
   }catch(Exception ex){println("Problem "+i+" "+ex);}
  }
  d.dispose();
 }
}

