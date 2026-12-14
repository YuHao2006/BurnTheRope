// Export address ranges and references from an existing analysis of libbtr.so.
// @category Game Reverse Engineering

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.Reference;

import java.io.BufferedWriter;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;

public class ExportElfByteEvidence extends GhidraScript {
    @Override public void run() throws Exception {
        Path root = Path.of(getScriptArgs()[0]);
        Files.createDirectories(root);
        Address base = currentProgram.getImageBase();
        var listing = currentProgram.getListing();
        try (var out = open(root, "instructions.tsv")) {
            out.write("begin\tend\n");
            long start = -1, end = -1;
            for (Instruction instruction : listing.getInstructions(true)) {
                monitor.checkCancelled();
                var address = instruction.getAddress();
                if (!address.getAddressSpace().equals(base.getAddressSpace())) continue;
                long begin = address.subtract(base);
                if (start < 0 || begin != end) {
                    if (start >= 0) span(out, start, end);
                    start = begin;
                }
                end = begin + instruction.getLength();
            }
            if (start >= 0) span(out, start, end);
        }
        try (var out = open(root, "defined-data.tsv")) {
            out.write("begin\tend\ttype\n");
            for (Data data : listing.getDefinedData(true)) {
                monitor.checkCancelled();
                var address = data.getAddress();
                if (!address.getAddressSpace().equals(base.getAddressSpace())) continue;
                long begin = address.subtract(base);
                var type = data.getDataType().getDisplayName();
                out.write(hex(begin) + "\t" + hex(begin + data.getLength()) + "\t" + type + "\n");
            }
        }
        try (var out = open(root, "owners.tsv")) {
            out.write("begin\tend\tentry\tname\n");
            for (Function function : currentProgram.getFunctionManager().getFunctions(true)) {
                monitor.checkCancelled();
                var entry = function.getEntryPoint();
                if (!entry.getAddressSpace().equals(base.getAddressSpace())) continue;
                for (AddressRange range : function.getBody().getAddressRanges()) {
                    long begin = range.getMinAddress().subtract(base);
                    long end = range.getMaxAddress().subtract(base) + 1;
                    out.write(hex(begin) + "\t" + hex(end) + "\t" + hex(entry.subtract(base)) + "\t" + function.getName(true) + "\n");
                }
            }
        }
        var thumbRegister = currentProgram.getRegister("TMode");
        try (var out = open(root, "references.tsv"); var reads = open(root, "arm-read-sources.tsv")) {
            out.write("source\ttarget\tkind\n");
            reads.write("source\ttarget\tisa\tsize\n");
            var manager = currentProgram.getReferenceManager();
            for (Address from : manager.getReferenceSourceIterator(currentProgram.getMemory(), true)) {
                monitor.checkCancelled();
                if (!from.getAddressSpace().equals(base.getAddressSpace())) continue;
                for (Reference reference : manager.getReferencesFrom(from)) {
                    var to = reference.getToAddress();
                    if (!to.getAddressSpace().equals(base.getAddressSpace()) || !currentProgram.getMemory().contains(to)) continue;
                    out.write(hex(from.subtract(base)) + "\t" + hex(to.subtract(base)) + "\t" + reference.getReferenceType() + "\n");
                    if (thumbRegister == null || !reference.getReferenceType().isRead()) continue;
                    var instruction = listing.getInstructionAt(from);
                    var mode = currentProgram.getProgramContext().getValue(thumbRegister, from, false);
                    if (instruction != null && mode != null) {
                        reads.write(hex(from.subtract(base)) + "\t" + hex(to.subtract(base)) + "\t" +
                            (mode.signum() == 0 ? "ARM" : "Thumb") + "\t" + instruction.getLength() + "\n");
                    }
                }
            }
        }
        Files.writeString(root.resolve("sha256.txt"), currentProgram.getExecutableSHA256() + "\n", StandardCharsets.US_ASCII);
    }

    private static BufferedWriter open(Path root, String name) throws IOException {
        return Files.newBufferedWriter(root.resolve(name), StandardCharsets.UTF_8);
    }

    private static String hex(long offset) { return Long.toHexString(offset); }

    private static void span(BufferedWriter out, long begin, long end) throws IOException {
        out.write(hex(begin) + "\t" + hex(end) + "\n");
    }
}
