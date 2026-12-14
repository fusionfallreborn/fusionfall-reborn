//@category Analysis
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import java.nio.file.*;
public class CheckDecember extends GhidraScript {
 public void run() throws Exception {
  int named=0,checked=0,instructions=0;
  for(String s:Files.readAllLines(Paths.get(getScriptArgs()[0]))){
   String[] v=s.split("\\t",-1);var a=toAddr(Long.decode(v[1]));
   Function fn=getFunctionAt(a);
   if(fn==null||fn.getComment()==null||!fn.getComment().contains("WASM F"+v[0]+" |"))throw new IllegalStateException("Comment mismatch "+v[0]);
   checked++;
   if(fn.getName().equals(v[2]))named++;
   if(v[4].equals("focus")&&getInstructionAt(a)!=null)instructions++;
  }
  println("Reopened SHA256 "+currentProgram.getExecutableSHA256()+" comments="+checked+" names="+named+" instructions="+instructions);
 }
}
