// Exports raw P-code for every instruction of every function, for the
// recompiler (tools/native/recomp.py). Output: pcode.txt and registers.txt.
//
// pcode.txt lines:
//   F <entry> <name>                 function start
//   I <addr> <len> <mnemonic text>   instruction (belongs to the last F)
//   P <opcode> <out|-> <in1> <in2>...   one P-code op; varnode = space:offset:size
//   J <target>                       computed-jump target of the last instruction
//   U <index> <name>                 user-defined op names (CALLOTHER), at the end
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.lang.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;

public class ExportPcode extends GhidraScript {
    String vn(Varnode v) {
        if (v == null) return "-";
        String sp = v.getAddress().getAddressSpace().getName();
        return sp + ":" + Long.toHexString(v.getOffset()) + ":" + v.getSize();
    }

    @Override
    public void run() throws Exception {
        String out = getScriptArgs()[0];
        // finish the analysis the earlier scripts' changes left pending (functions at new call targets),
        // or those functions would only appear after this export
        analyzeChanges(currentProgram);
        Listing listing = currentProgram.getListing();
        ReferenceManager refs = currentProgram.getReferenceManager();
        Language lang = currentProgram.getLanguage();
        try (PrintWriter w = new PrintWriter(new BufferedWriter(new FileWriter(out + "/pcode.txt")))) {
            int nf = 0, ni = 0;
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                if (f.isExternal() || f.isThunk() && f.getBody().getNumAddresses() == 0) continue;
                w.println("F " + f.getEntryPoint() + " " + f.getName().replace(' ', '_'));
                nf++;
                InstructionIterator it = listing.getInstructions(f.getBody(), true);
                while (it.hasNext()) {
                    Instruction ins = it.next();
                    w.println("I " + ins.getAddress() + " " + ins.getLength() + " " + ins.toString());
                    ni++;
                    for (PcodeOp op : ins.getPcode()) {
                        StringBuilder sb = new StringBuilder("P ");
                        sb.append(op.getMnemonic()).append(' ').append(vn(op.getOutput()));
                        for (int i = 0; i < op.getNumInputs(); i++) sb.append(' ').append(vn(op.getInput(i)));
                        w.println(sb);
                    }
                    if (ins.getFlowType().isComputed() && ins.getFlowType().isJump()) {
                        for (Reference r : refs.getReferencesFrom(ins.getAddress()))
                            if (r.getReferenceType().isFlow()) w.println("J " + r.getToAddress());
                    }
                }
            }
            for (int i = 0; i < lang.getNumberOfUserDefinedOpNames(); i++)
                w.println("U " + i + " " + lang.getUserDefinedOpName(i));
            println("PCODE DONE functions=" + nf + " instructions=" + ni);
        }
        try (PrintWriter w = new PrintWriter(new FileWriter(out + "/registers.txt"))) {
            for (Register r : lang.getRegisters())
                w.println(r.getName() + " " + Long.toHexString(r.getOffset()) + " " + r.getMinimumByteSize());
        }
    }
}
