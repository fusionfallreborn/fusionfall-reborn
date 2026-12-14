//@category Analysis
import ghidra.app.script.GhidraScript;
import java.io.File;
public class PackDecember extends GhidraScript {
 public void run() throws Exception {
  var dst=new File(getScriptArgs()[0]);
  if(dst.exists())throw new IllegalStateException("Refusing to overwrite");
  currentProgram.getDomainFile().packFile(dst,monitor);
  println("Packed "+dst.length());
 }
}
