// Turns off two slow parts of Ghidra's analysis that the translation does not use: parameter names and types from the
// decompiler, and references to resources. A pre-script.
import ghidra.app.script.GhidraScript;

public class QuickAnalysis extends GhidraScript {
    @Override
    public void run() throws Exception {
        for (String name : new String[] { "Decompiler Parameter ID", "WindowsResourceReference" })
            setAnalysisOption(currentProgram, name, "false");
    }
}
