// Independent x86 decode of selected Capstone instruction boundaries.
// @category BF2
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import ghidra.app.script.GhidraScript;
import ghidra.app.util.PseudoDisassembler;

public class CheckLengths extends GhidraScript {
    @Override
    public void run() throws Exception {
        String name = currentProgram.getName();
        var dir = Path.of(getScriptArgs()[0]);
        var decoder = new PseudoDisassembler(currentProgram);
        var results = new ArrayList<String>();
        for (String row : Files.readAllLines(dir.resolve(name + ".tsv"))) {
            String[] fields = row.split(" ");
            var address = currentProgram.getImageBase().add(Long.parseLong(fields[0]));
            var instruction = decoder.disassemble(address);
            results.add(row + " " + instruction.getLength());
        }
        Files.write(dir.resolve(name + ".checked"), results);
    }
}
