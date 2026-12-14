// Export native function bodies and inferred structure layouts for the reverse engineering ledger.
// @category Game Reverse Engineering

import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.Composite;
import ghidra.program.model.data.DataTypeComponent;
import ghidra.program.model.data.Union;
import ghidra.program.model.listing.Function;

import java.io.BufferedWriter;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

public class ExportBtrEvidence extends GhidraScript {
    @Override public void run() throws Exception {
        Path root = Path.of(getScriptArgs()[0]);
        Files.createDirectories(root);
        try (BufferedWriter out = Files.newBufferedWriter(root.resolve("function-bodies.tsv"), StandardCharsets.UTF_8)) {
            write(out, "elf_address", "body_bytes", "kind", "name");
            for (Function function : currentProgram.getFunctionManager().getFunctions(true)) {
                monitor.checkCancelled();
                if (function.isExternal()) continue;
                long address = function.getEntryPoint().subtract(currentProgram.getImageBase());
                write(out, String.format("0x%08x", address), Long.toString(function.getBody().getNumAddresses()),
                    function.isThunk() ? "thunk" : "local", function.getName(true));
            }
        }
        List<Composite> types = new ArrayList<>();
        currentProgram.getDataTypeManager().getAllComposites().forEachRemaining(types::add);
        types.sort(Comparator.comparing(Composite::getPathName));
        try (BufferedWriter out = Files.newBufferedWriter(root.resolve("structures.tsv"), StandardCharsets.UTF_8)) {
            write(out, "ghidra_path", "name", "kind", "inferred_size", "defined_fields", "offset:type:field");
            for (Composite type : types) {
                monitor.checkCancelled();
                List<String> fields = new ArrayList<>();
                for (DataTypeComponent component : type.getDefinedComponents()) {
                    String name = component.getFieldName();
                    fields.add(String.format("+0x%x %s %s", component.getOffset(),
                        component.getDataType().getDisplayName(), name == null ? component.getDefaultFieldName() : name));
                }
                write(out, type.getPathName(), type.getName(), type instanceof Union ? "union" : "structure",
                    Integer.toString(type.getLength()), Integer.toString(fields.size()), String.join(" | ", fields));
            }
        }
        println("Exported " + types.size() + " structure and union records.");
    }

    private void write(BufferedWriter out, String... fields) throws IOException {
        for (int i = 0; i < fields.length; i++) {
            if (i != 0) out.write('\t');
            out.write(fields[i].replace('\t', ' ').replace('\r', ' ').replace('\n', ' '));
        }
        out.write('\n');
    }
}
