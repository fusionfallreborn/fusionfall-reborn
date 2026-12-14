//@category Analysis
//@importpackage wasm.analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.util.importer.MessageLog;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
import java.util.concurrent.*;
import wasm.analysis.*;
public class RecoveryPass extends GhidraScript {
 public void run() throws Exception {
  String[] args=getScriptArgs();
  Path dir=Paths.get(args[0]);
  WasmAnalysis wa=WasmAnalysis.getState(currentProgram);
  var todo=Files.readAllLines(Paths.get(args[1]));
  int parallel=Integer.parseInt(args[2]);
  var workers=Executors.newFixedThreadPool(parallel);
  var ds=new ArrayBlockingQueue<DecompInterface>(parallel);
  for(int j=0;j<parallel;j++){
    var d=new DecompInterface();
    var opts=new DecompileOptions();
    opts.setEliminateUnreachable(false);opts.setRespectReadOnly(false);opts.setSimplifyDoublePrecision(false);opts.setMaxInstructions(220000);opts.setMaxPayloadMBytes(150);
    d.setOptions(opts);d.toggleSyntaxTree(false);
    if(args.length>3)d.setSimplificationStyle(args[3]);
    d.openProgram(currentProgram);ds.add(d);
  }
  var pre=new WasmPreAnalyzer();
  var jobs=new ExecutorCompletionService<String>(workers);
  int waiting=0;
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
    long start=System.currentTimeMillis();
    pre.added(currentProgram,targets,monitor,new MessageLog());
    println("Prepared "+queue.keySet()+" "+(System.currentTimeMillis()-start));
    for(var ent:queue.entrySet()){
     jobs.submit(()->{
      int i=ent.getKey();var fn=ent.getValue();var d=ds.take();long t=System.currentTimeMillis();
      try{
       var r=d.decompileFunction(fn,155,monitor);
       var dc=r.getDecompiledFunction();
       if(dc!=null && !dc.getC().isBlank()){
        Files.writeString(dir.resolve(i+".c"),dc.getC());
        return "Done "+i+" ms "+(System.currentTimeMillis()-t);
       }
       return "Skipped "+i+" "+r.getErrorMessage();
      }catch(Exception e){return "Skipped "+i+" "+e;}finally{d.flushCache();ds.put(d);}
     });waiting++;
    }
    while(waiting>=parallel*2){println(jobs.take().get());waiting--;}
    Future<String> job;
    while((job=jobs.poll())!=null){println(job.get());waiting--;}
   }
   while(waiting>0){println(jobs.take().get());waiting--;}
  }finally{workers.shutdownNow();workers.awaitTermination(120,TimeUnit.SECONDS);for(var d:ds)d.dispose();}
 }
}
