// Export decompiled native code and an address index for Burn the Rope.
// @category Game Reverse Engineering

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

import java.io.BufferedWriter;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

public class ExportBtr extends GhidraScript {
    private static final int PAGE_SIZE = 150;

    private String group(Function function) {
        String name = function.getName(true);
        if (name.startsWith("game::")) {
            String qualified = name.substring(6);
            int end = qualified.indexOf("::");
            String owner = end > 0 ? qualified.substring(0, end) : "other";
            return "game/" + owner.replaceAll("[^A-Za-z0-9_-]", "_");
        }
        if (name.startsWith("Java_com_bbb_btr_") || name.equals("JNI_OnLoad")) return "android/jni";
        if (name.startsWith("Firebug") || name.startsWith("Game::")
                || name.startsWith("PersistentData::") || name.startsWith("LevelScale::")) {
            return "game_support";
        }
        if (name.startsWith("sys::menu::")) return "engine/menu";
        if (name.startsWith("sys::gfx::")) return "engine/graphics";
        if (name.startsWith("sys::")) return "engine/system";
        if (name.startsWith("HGE::")) return "engine/hge";
        if (name.startsWith("FUN_")) return "unnamed";
        return "other";
    }

    private int priority(String group) {
        if (group.startsWith("game/")) return 0;
        if (group.equals("android/jni") || group.equals("game_support")) return 1;
        if (group.startsWith("engine/")) return 2;
        return 3;
    }

    @Override public void run() throws Exception {
        String[] options = getScriptArgs();
        if (options.length == 0) throw new IllegalArgumentException("Output directory required");
        boolean coreOnly = options.length > 1 && options[1].equals("core");
        boolean namedOnly = options.length > 1 && options[1].equals("named");
        Path root = Path.of(options[0]);
        Files.createDirectories(root);
        Map<String, List<Function>> groups = new HashMap<>();
        FunctionIterator iterator = currentProgram.getFunctionManager().getFunctions(true);
        for (Function function : iterator) {
            if (function.isExternal() || function.isThunk()) continue;
            String group = group(function);
            if (namedOnly && group.equals("unnamed")) {
                long offset = function.getEntryPoint().subtract(currentProgram.getImageBase());
                // The three-ABI ledger links these two transfer entry points individually.
                if (offset != 0x1a4304 && offset != 0x1aa264) continue;
                group = String.format("local_%08x", offset);
            }
            if (!coreOnly || priority(group) <= 1) groups.computeIfAbsent(group, key -> new ArrayList<>()).add(function);
        }
        List<String> ordered = new ArrayList<>(groups.keySet());
        ordered.sort(Comparator.comparingInt(this::priority).thenComparing(Comparator.naturalOrder()));
        DecompInterface decompiler = new DecompInterface();
        DecompileOptions settings = new DecompileOptions();
        decompiler.setOptions(settings);
        decompiler.toggleCCode(true);
        decompiler.toggleSyntaxTree(false);
        if (!decompiler.openProgram(currentProgram)) throw new IOException(decompiler.getLastMessage());
        try (BufferedWriter index = Files.newBufferedWriter(root.resolve("index.tsv"), StandardCharsets.UTF_8)) {
            index.write("elf_address\tghidra_address\tname\tfile\tfirst_line\tstatus\n");
            for (String group : ordered) {
                List<Function> functions = groups.get(group);
                println("Exporting " + group + " (" + functions.size() + " functions)");
                for (int start = 0; start < functions.size(); start += PAGE_SIZE) {
                    exportPage(root, group, functions, start, index, decompiler);
                    index.flush();
                }
            }
        } finally {
            decompiler.dispose();
        }
    }

    private void exportPage(Path root, String group, List<Function> functions, int start,
            BufferedWriter index, DecompInterface decompiler) throws Exception {
        String file = group + (functions.size() > PAGE_SIZE ? String.format("_%02d", start / PAGE_SIZE + 1) : "") + ".c";
        Path target = root.resolve(file);
        Files.createDirectories(target.getParent());
        try (BufferedWriter out = Files.newBufferedWriter(target, StandardCharsets.UTF_8)) {
            out.write("/* Ghidra decompiler output. Inferred types and names require review. */\n");
            int line = 3;
            for (Function function : functions.subList(start, Math.min(start + PAGE_SIZE, functions.size()))) {
                monitor.checkCancelled();
                String name = function.getName(true);
                String offset = String.format("0x%08x", function.getEntryPoint().subtract(currentProgram.getImageBase()));
                DecompileResults result = decompiler.decompileFunction(function, 12, monitor);
                boolean complete = result.decompileCompleted() && result.getDecompiledFunction() != null;
                String code = complete ? result.getDecompiledFunction().getC()
                    : "/* " + String.valueOf(result.getErrorMessage()).replace("*/", "* /").replace("\r", " ").replace("\n", " ") + " */";
                String status = !complete ? "incomplete" : code.contains("Truncating control flow") ? "partial" : "ok";
                index.write(String.join("\t", offset, function.getEntryPoint().toString(), name, file,
                    Integer.toString(line), status) + "\n");
                String section = "\n/* " + offset + " " + name.replace("*/", "* /") + " */\n" + code + "\n";
                out.write(section);
                line += section.chars().filter(ch -> ch == '\n').count();
            }
        }
    }
}
