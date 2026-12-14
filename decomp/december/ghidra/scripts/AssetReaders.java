//@category Analysis
//@importpackage wasm.analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.util.importer.MessageLog;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
import java.util.concurrent.*;
import wasm.analysis.*;
public class AssetReaders extends GhidraScript {
 public void run() throws Exception {
  String[] args=getScriptArgs();
  Path dir=Paths.get(args[0]);
  WasmAnalysis wa=WasmAnalysis.getState(currentProgram);
  var todo=Files.readAllLines(Paths.get(args[1]));
  var workers=Executors.newFixedThreadPool(2);
  var ds=new ArrayBlockingQueue<DecompInterface>(2);
  for(int j=0;j<2;j++){var d=new DecompInterface();d.toggleSyntaxTree(false);d.openProgram(currentProgram);ds.add(d);}
  var pre=new WasmPreAnalyzer();
  int count=0;
  try{
   for(String line:todo){
    AddressSet targets=new AddressSet();
    Map<Integer,Function> queue=new LinkedHashMap<>();
    for(String s:line.split(" ")){
     int i=Integer.parseInt(s);
     if(Files.exists(dir.resolve(i+".c"))) continue;
     Address a=wa.getFunction(i).getStartAddr();
     Function fn=getFunctionAt(a);
     if(fn==null){println("Missing "+i);continue;}
     queue.put(i,fn);
     if(getInstructionAt(a)==null)targets.add(a);
    }
    if(queue.size()==0)continue;
    pre.added(currentProgram,targets,monitor,new MessageLog());
    List<Future<String>> jobs=new ArrayList<>();
    for(var ent:queue.entrySet()) jobs.add(workers.submit(()->{
     int i=ent.getKey();var fn=ent.getValue();var d=ds.take();
     try{
      var r=d.decompileFunction(fn,65,monitor);
      var dc=r.getDecompiledFunction();
      if(dc!=null){Files.writeString(dir.resolve(i+".c"),dc.getC());return "";}
      return i+" "+r.getErrorMessage();
     }catch(Exception e){return i+" "+e;}finally{ds.put(d);}
    }));
    for(var job:jobs){var err=job.get();if(!err.isEmpty())println("Skipped "+err);}
    count+=jobs.size();
    println("Batch total "+count+" at "+System.currentTimeMillis());
    for(var d:ds)d.flushCache();
   }
  }finally{workers.shutdownNow();for(var d:ds)d.dispose();}
 }
}

