// Creates functions at code addresses that are only referenced from data
// (C++ vtables, callback tables, window procedures stored in structs).
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;

public class DataRefFuncs extends GhidraScript {
    // Parts of .text that hold data (tools/native/config/data_<m>.txt, the script's argument when the file exists):
    // no function starts there, and functions Ghidra's own analysis made there are removed.
    java.util.List<long[]> data = new java.util.ArrayList<>();
    boolean inData(Address t) {
        long v = t.getOffset();
        for (long[] r : data) if (v >= r[0] && v < r[1]) return true;
        return false;
    }

    // A value that merely looks like a code address is only trusted as a function
    // start if it is where the compiler puts functions: 16-byte aligned, or right
    // after padding (int3/nop) or a return. Otherwise decoding from the middle of
    // a real instruction would corrupt the surrounding code.
    boolean plausibleStart(Address t, boolean table) throws Exception {
        if (inData(t)) return false;
        if ((t.getOffset() & 0xf) == 0) return true;
        Memory m = currentProgram.getMemory();
        int prev = m.getByte(t.subtract(1)) & 0xff;
        if (prev == 0xcc || prev == 0x90 || prev == 0xc3 || prev == 0xc2) return true;
        // a pointer stored in data (a vtable or a table of handlers) may also follow an instruction that never falls
        // through: ret n (c2 nn nn), jmp short (eb nn), jmp (e9 + 4 bytes)
        return table && (m.getByte(t.subtract(3)) & 0xff) == 0xc2 || (m.getByte(t.subtract(2)) & 0xff) == 0xeb
            || (m.getByte(t.subtract(5)) & 0xff) == 0xe9;
    }

    @Override
    public void run() throws Exception {
        Memory mem = currentProgram.getMemory();
        Listing listing = currentProgram.getListing();
        MemoryBlock text = mem.getBlock(".text");  // whole .text, MSVC runtime included
        long lo = text.getStart().getOffset(), hi = text.getEnd().getOffset() + 1;
        int made = 0;
        String[] args = getScriptArgs();
        if (args.length > 0 && new java.io.File(args[0]).exists())
            for (String line : java.nio.file.Files.readAllLines(java.nio.file.Paths.get(args[0]))) {
                String[] w = line.split("#")[0].trim().split("\\s+");
                if (w.length == 2) data.add(new long[]{Long.parseLong(w[0], 16), Long.parseLong(w[1], 16)});
            }
        int removed = 0;
        for (long[] r : data) {
            Address a = toAddr(r[0]), b = toAddr(r[1] - 1);
            java.util.List<Function> in = new java.util.ArrayList<>();
            for (Function f : currentProgram.getFunctionManager().getFunctions(new AddressSet(a, b), true)) in.add(f);
            for (Function f : in) { removeFunction(f); removed++; }
            java.util.List<Instruction> code = new java.util.ArrayList<>();   // instructions only: the import table's data stays
            for (Instruction i : listing.getInstructions(new AddressSet(a, b), true)) code.add(i);
            for (Instruction i : code) listing.clearCodeUnits(i.getAddress(), i.getMaxAddress(), false);
        }
        if (!data.isEmpty()) println("DATAREF data ranges " + data.size() + ", functions removed " + removed);
        // the data sections, and the data ranges of .text (tables of code addresses there too)
        java.util.List<Address[]> spans = new java.util.ArrayList<>();
        for (MemoryBlock b : mem.getBlocks()) {
            String n = b.getName();
            if (n.equals(".rdata") || n.equals(".data")) spans.add(new Address[]{b.getStart(), b.getEnd()});
        }
        for (long[] r : data) spans.add(new Address[]{toAddr(r[0]), toAddr(r[1] - 1)});
        for (Address[] span : spans) {
            Address a = span[0];
            while (a.compareTo(span[1].subtract(3)) <= 0) {
                long v = mem.getInt(a) & 0xffffffffL;
                if (v >= lo && v < hi) {
                    Address t = toAddr(v);
                    Function f = getFunctionAt(t);
                    Function c = getFunctionContaining(t);
                    // only addresses that start a block of code: not inside an existing function's body
                    if (f == null && c == null && plausibleStart(t, true)) {
                        if (listing.getInstructionAt(t) == null) {
                            new DisassembleCommand(t, null, true).applyTo(currentProgram, monitor);
                        }
                        if (listing.getInstructionAt(t) != null && new CreateFunctionCmd(t).applyTo(currentProgram, monitor)) made++;
                    }
                }
                a = a.add(4);
            }
        }
        // code addresses used as instruction operands (callbacks pushed or stored)
        boolean again = true;
        while (again) {
            again = false;
            InstructionIterator it = listing.getInstructions(toAddr(lo), true);
            java.util.List<Address> todo = new java.util.ArrayList<>();
            while (it.hasNext()) {
                Instruction ins = it.next();
                if (ins.getAddress().getOffset() >= hi) break;
                if (ins.getFlowType().isCall() && !ins.getFlowType().isComputed()) {
                    // direct call targets of newly created functions were never analyzed
                    for (Address t : ins.getFlows()) {
                        long v = t.getOffset();
                        if (v >= lo && v < hi && getFunctionAt(t) == null && !inData(t)) todo.add(t);
                    }
                    continue;
                }
                if (ins.getFlowType().isCall() || ins.getFlowType().isJump()) continue;
                for (int i = 0; i < ins.getNumOperands(); i++) {
                    ghidra.program.model.scalar.Scalar sc = ins.getScalar(i);
                    if (sc == null) continue;
                    long v = sc.getUnsignedValue();
                    if (v < lo || v >= hi) continue;
                    Address t = toAddr(v);
                    if (getFunctionAt(t) == null && getFunctionContaining(t) == null && plausibleStart(t, false)) todo.add(t);
                }
            }
            for (Address t : todo) {
                if (getFunctionAt(t) != null) continue;
                if (listing.getInstructionAt(t) == null) new DisassembleCommand(t, null, true).applyTo(currentProgram, monitor);
                if (listing.getInstructionAt(t) != null && new CreateFunctionCmd(t).applyTo(currentProgram, monitor)) { made++; again = true; }
            }
        }
        analyzeChanges(currentProgram);  // let Ghidra analyze the new functions (switch tables etc.)
        println("DATAREF DONE created=" + made);
    }
}
