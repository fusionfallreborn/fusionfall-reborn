//@category Analysis
//@importpackage wasm.analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.util.importer.MessageLog;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
import java.io.*;
import java.util.zip.*;
import wasm.analysis.*;
public class ListingDecember extends GhidraScript {
 public void run() throws Exception {
  String[] args=getScriptArgs();
  Path dir=Paths.get(args[0]);
  WasmAnalysis wa=WasmAnalysis.getState(currentProgram);
  var pre=new WasmPreAnalyzer();
  for(String line:Files.readAllLines(Paths.get(args[1]))){
   int i=Integer.parseInt(line);Path dst=dir.resolve(i+".txt.gz");
   if(Files.exists(dst)||Files.exists(dir.resolveSibling("decomp").resolve(i+".c")))continue;
   if(dir.toFile().getUsableSpace()<370000000L){println("Storage limit");break;}
   var sig=wa.getFunction(i);Address a=sig.getStartAddr(),end=sig.getEndAddr();
   AddressSet targets=new AddressSet(a,a);
   if(getInstructionAt(a)==null)pre.added(currentProgram,targets,monitor,new MessageLog());
   long expected=a.getOffset();int count=0,gaps=0;
   try(var buf=new BufferedWriter(new OutputStreamWriter(new GZIPOutputStream(Files.newOutputStream(dst))))){
    var it=currentProgram.getListing().getInstructions(new AddressSet(a,end),true);
    while(it.hasNext()){
     Instruction ins=it.next();
     if(ins.getAddress().getOffset()!=expected)gaps++;
     buf.write(Long.toHexString(ins.getAddress().getOffset())+"  "+ins.getLength()+"  "+ins.toString()+"\n");
     expected=ins.getAddress().getOffset()+ins.getLength();count++;
    }
   }
   println("F"+i+" instructions="+count+" gaps="+gaps+" bytes="+(expected-a.getOffset())+" endDelta="+(expected-end.getOffset()));
  }
 }
}
