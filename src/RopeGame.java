package local.burntherope.revived;

import android.content.res.AssetManager;
import java.io.DataInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

final class RopeGame {
    static final int ANT = 0, BEETLE = 1, FIRE = 2, LIGHTNING = 3, WATER = 4, SPIDER = 5;
    static final int[] INK = {0xffffaa45, 0xffff3232, 0xffff4287, 0xffe660f0, 0xffbafc6d,
            0xff4af4fe, 0xff23d957, 0xff497bff, 0xfff7ec60, 0xffaaa5ff};
    interface Sound {
        void play(String asset);
    }

    static final class Level {
        final String key, background, bonus;
        final String layout, bonusLayout;
        final float bronze, silver, gold, time;
        final boolean dark;
        final int[] tutorials;

        Level(DataInputStream data) throws IOException {
            layout = bonusLayout = null;
            key = data.readUTF();
            background = data.readUTF();
            bonus = data.readUTF();
            bronze = data.readFloat();
            silver = data.readFloat();
            gold = data.readFloat();
            time = data.readFloat();
            dark = data.readUnsignedByte() != 0;
            int tutorial = data.readInt();
            tutorials = tutorial < 0 ? new int[0] : new int[]{tutorial};
        }

        Level(String layout, String background, String bonusLayout, float bronze, float silver, float gold,
                float time, boolean dark, int[] tutorials) {
            this.layout = layout;
            this.bonusLayout = bonusLayout;
            key = levelKey(layout);
            this.background = background;
            bonus = levelKey(bonusLayout);
            this.bronze = bronze;
            this.silver = silver;
            this.gold = gold;
            this.time = time;
            this.dark = dark;
            this.tutorials = tutorials;
        }

        private static String levelKey(String path) {
            if (path.startsWith("levels/")) path = path.substring("levels/".length());
            if (path.endsWith(".svg")) path = path.substring(0, path.length() - ".svg".length());
            return path.replace('/', '_');
        }

        int medal(float percent) {
            if (percent >= gold) return 3;
            if (percent >= silver) return 2;
            if (percent >= bronze) return 1;
            return 0;
        }
    }

    static Level[][] catalog(AssetManager assets) throws IOException {
        try {
            return NativeMenuView.loadLevelCatalog(assets);
        } catch (LinkageError unavailable) {
            return readLegacyCatalog(assets);
        }
    }

    private static Level[][] readLegacyCatalog(AssetManager assets) throws IOException {
        try (DataInputStream data = new DataInputStream(assets.open("levels/index.bin"))) {
            Level[][] groups = new Level[2][];
            for (int group = 0; group < groups.length; group++) {
                groups[group] = new Level[data.readUnsignedShort()];
                for (int index = 0; index < groups[group].length; index++) {
                    groups[group][index] = new Level(data);
                }
            }
            return groups;
        }
    }

    static final class Node {
        final float x, y;
        final List<Edge> edges;

        Node(float x, float y) {
            this.x = x;
            this.y = y;
            edges = new ArrayList<>(3);
        }
    }

    static final class Edge {
        final Node a, b;
        final float length, rotation;
        final int ink, atlasRow;
        final boolean join;
        final String name;
        final List<Bug> bugs = new ArrayList<>();
        float fromA, fromB;
        boolean burningA, burningB;

        Edge(Node a, Node b, int ink, int atlasRow, boolean join, String name, float length) {
            this.a = a;
            this.b = b;
            this.ink = ink;
            this.atlasRow = atlasRow;
            this.join = join;
            this.name = name;
            this.length = length;
            rotation = (float) Math.toDegrees(Math.atan2(b.y - a.y, b.x - a.x));
            a.edges.add(this);
            b.edges.add(this);
        }

        float fraction(float x, float y) {
            return clamp(((x - a.x) * (b.x - a.x) + (y - a.y) * (b.y - a.y))
                    / (length * length), 0, 1);
        }

        float distanceTo(float x, float y) {
            float t = fraction(x, y);
            return distance(x, y, x(t), y(t));
        }

        float x(float t) { return a.x + (b.x - a.x) * t; }
        float y(float t) { return a.y + (b.y - a.y) * t; }
        boolean spent() { return fromA + fromB >= 0.999f; }
    }

    static final class Bug {
        final String name;
        final int type, ink;
        final float x, y;
        Edge edge;
        float position;
        boolean gone;

        Bug(DataInputStream data) throws IOException {
            name = data.readUTF();
            type = data.readUnsignedByte();
            ink = data.readUnsignedByte();
            x = data.readFloat();
            y = data.readFloat();
        }

    }

    static final class Tip {
        final Edge edge;
        final boolean forward;
        int ink;
        float energy;
        boolean dead;

        Tip(Edge edge, boolean forward, int ink, float energy) {
            this.edge = edge;
            this.forward = forward;
            this.ink = ink;
            this.energy = energy;
        }

        float t() { return forward ? edge.fromA : 1 - edge.fromB; }
        float x() { return edge.x(t()); }
        float y() { return edge.y(t()); }
    }

    final List<Edge> edges = new ArrayList<>();
    final List<Bug> bugs = new ArrayList<>();
    final List<Tip> tips = new ArrayList<>();
    final boolean bonus;
    final Sound sound;
    boolean started, finished;
    float time, score, total, quiet;
    int collected;

    RopeGame(AssetManager assets, Level level, boolean bonus, Sound sound) throws IOException {
        this.bonus = bonus;
        this.sound = sound;
        time = level.time;
        readLegacyGeometry(assets, bonus ? level.bonus : level.key);
        total += bugs.size() * 15f;
    }

    private void readLegacyGeometry(AssetManager assets, String key) throws IOException {
        try (DataInputStream data = new DataInputStream(assets.open("levels/" + key + ".bin"))) {
            List<Node[]> endpoints = new ArrayList<>();
            int paths = data.readUnsignedShort();
            for (int path = 0; path < paths; path++) {
                String name = data.readUTF();
                int ink = data.readUnsignedByte();
                int count = data.readUnsignedShort();
                Node first = new Node(data.readFloat(), data.readFloat());
                Node last = first;
                for (int n = 1; n < count; n++) {
                    Node node = new Node(data.readFloat(), data.readFloat());
                    if (distance(last.x, last.y, node.x, node.y) < 0.02f) continue;
                    if (n == count - 1 && distance(first.x, first.y, node.x, node.y) < 0.1f) node = first;
                    addEdge(last, node, ink, false, name);
                    last = node;
                }
                if (first != last) endpoints.add(new Node[]{first, last});
            }
            weld(endpoints);
            int count = data.readUnsignedShort();
            for (int i = 0; i < count; i++) {
                Bug bug = new Bug(data);
                attach(bug);
                bugs.add(bug);
            }
        }
    }

    private Edge addEdge(Node a, Node b, int ink, boolean join, String name) {
        return addEdge(a, b, ink, ink, join, name);
    }

    private Edge addEdge(Node a, Node b, int ink, int atlasRow, boolean join, String name) {
        Edge edge = new Edge(a, b, ink, atlasRow, join, name, distance(a.x, a.y, b.x, b.y));
        edges.add(edge);
        if (!join) total += edge.length;
        return edge;
    }

    private void weld(List<Node[]> endpoints) {
        for (Node[] pair : endpoints) {
            for (Node from : pair) {
                if (from.edges.isEmpty()) continue;
                Edge nearest = null;
                float distance = 2.45f;
                for (Edge edge : edges) {
                    if (edge.join || edge.a == from || edge.b == from) continue;
                    float candidate = edge.distanceTo(from.x, from.y);
                    if (candidate < distance) {
                        nearest = edge;
                        distance = candidate;
                    }
                }
                if (nearest != null) {
                    float t = nearest.fraction(from.x, from.y);
                    Node to = t < 0.5f ? nearest.a : nearest.b;
                    boolean connected = false;
                    for (Edge edge : from.edges) {
                        if (edge.a == to || edge.b == to) connected = true;
                    }
                    if (!connected) addEdge(from, to, 0, true, "");
                }
            }
        }
    }

    private void attach(Bug bug) {
        String id = bug.name.replaceFirst("(_[0-9]+)*_*$", "").toLowerCase(java.util.Locale.ROOT);
        float minimum = Float.POSITIVE_INFINITY;
        for (Edge edge : edges) {
            if (edge.join) continue;
            float distance = edge.distanceTo(bug.x, bug.y);
            String name = edge.name.toLowerCase(java.util.Locale.ROOT);
            if (!id.isEmpty() && ("_" + name + "_").contains("_" + id + "_")) distance -= 12;
            if (distance < minimum) {
                bug.edge = edge;
                minimum = distance;
            }
        }
        if (bug.edge != null) {
            bug.position = bug.edge.fraction(bug.x, bug.y);
            bug.edge.bugs.add(bug);
        }
    }

    boolean ignite(float x, float y) {
        if (started) return false;
        Edge selected = null;
        float distance = 16;
        for (Edge edge : edges) {
            if (edge.join) continue;
            float d = edge.distanceTo(x, y);
            if (d < distance) {
                selected = edge;
                distance = d;
            }
        }
        if (selected == null) return false;
        started = true;
        spark(selected, selected.ink, selected.fraction(x, y));
        sound.play("startfire");
        return true;
    }

    private void spark(Edge edge, int ink, float position) {
        if (edge.spent() || edge.burningA || edge.burningB) return;
        if (position > 0.05f && position < 0.95f && edge.fromA == 0 && edge.fromB == 0) {
            Node middle = new Node(edge.x(position), edge.y(position));
            edges.remove(edge);
            edge.a.edges.remove(edge);
            edge.b.edges.remove(edge);
            total -= edge.length;
            Edge left = addEdge(edge.a, middle, edge.ink, edge.atlasRow, edge.join, edge.name);
            Edge right = addEdge(middle, edge.b, edge.ink, edge.atlasRow, edge.join, edge.name);
            for (Bug bug : edge.bugs) {
                bug.edge = bug.position < position ? left : right;
                bug.position = bug.edge.fraction(bug.x, bug.y);
                bug.edge.bugs.add(bug);
            }
            light(left, false, ink, 1);
            light(right, true, ink, 1);
        } else {
            light(edge, position < 0.5f, ink, 1);
        }
    }

    private void light(Edge edge, boolean forward, int ink, float energy) {
        if (edge.spent() || (edge.ink != 0 && edge.ink != ink)) return;
        if (forward ? edge.burningA : edge.burningB) return;
        if (forward) edge.burningA = true;
        else edge.burningB = true;
        tips.add(new Tip(edge, forward, ink, energy));
    }

    private void stop(Tip tip) {
        tip.dead = true;
        if (tip.forward) tip.edge.burningA = false;
        else tip.edge.burningB = false;
    }

    void tick(float elapsed, float upX, float upY, boolean fast) {
        if (!started || finished) return;
        if (bonus) time = Math.max(0, time - elapsed);
        for (int index = tips.size() - 1; index >= 0; index--) {
            Tip tip = tips.get(index);
            Edge edge = tip.edge;
            if (tip.dead || edge.spent()) {
                stop(tip);
                continue;
            }
            Node a = tip.forward ? edge.a : edge.b;
            Node b = tip.forward ? edge.b : edge.a;
            float rise = edge.length < 0.01f ? 1 : ((b.x-a.x)*upX + (b.y-a.y)*upY) / edge.length;
            if (!edge.join) tip.energy = clamp(tip.energy + (rise > 0.08f ? 1.9f : -1.6f) * elapsed, 0, 1);
            if (tip.energy == 0) {
                stop(tip);
                continue;
            }
            float velocity = 47 * Math.max(0.10f, rise) * (fast ? 2.2f : 1);
            float remaining = 1 - edge.fromA - edge.fromB;
            float traveled = edge.join ? remaining : Math.min(remaining, velocity * elapsed / edge.length);
            if (tip.forward) edge.fromA += traveled;
            else edge.fromB += traveled;
            if (!edge.join) score += traveled * edge.length;
            for (Bug bug : edge.bugs) {
                if (!bug.gone && (bug.position <= edge.fromA || bug.position >= 1 - edge.fromB)) {
                    collect(bug, tip);
                }
            }
            if (edge.spent() && !tip.dead) {
                stop(tip);
                for (Edge next : b.edges) {
                    if (next != edge) light(next, next.a == b, tip.ink, tip.energy);
                }
            }
        }
        tips.removeIf(tip -> tip.dead);
        quiet = tips.isEmpty() ? quiet + elapsed : 0;
        if (quiet > 0.33f || (bonus && time == 0)) {
            finished = true;
        }
    }

    private void collect(Bug bug, Tip tip) {
        bug.gone = true;
        if (bug.type != BEETLE || bug.ink == tip.ink || bonus) {
            collected++;
            score += 15;
        }
        switch (bug.type) {
            case ANT:
                if (!bonus) tip.ink = bug.ink;
                sound.play("ant_death1");
                break;
            case BEETLE:
                sound.play("beetle_death1");
                break;
            case FIRE:
                for (Edge edge : edges) {
                    if (!edge.join && !edge.spent() && edge.distanceTo(bug.x, bug.y) < 25) {
                        light(edge, true, edge.ink == 0 ? tip.ink : edge.ink, 1);
                        light(edge, false, edge.ink == 0 ? tip.ink : edge.ink, 1);
                    }
                }
                sound.play("explodabug_death1");
                break;
            case LIGHTNING:
                Bug nearest = null;
                float minimum = Float.POSITIVE_INFINITY;
                for (Bug other : bugs) {
                    if (other.type == LIGHTNING && other.ink == bug.ink && !other.gone && other.edge != null) {
                        float distance = distance(bug.x, bug.y, other.x, other.y);
                        if (distance < minimum) {
                            nearest = other;
                            minimum = distance;
                        }
                    }
                }
                if (nearest != null) light(nearest.edge, nearest.position < 0.5f, nearest.edge.ink, 1);
                sound.play("lightningbug_death1");
                break;
            case WATER:
                if (!bonus) stop(tip);
                sound.play("waterbug_death");
                break;
            case SPIDER:
                Edge target = null;
                float radius = 40;
                for (Edge edge : edges) {
                    float d = edge.distanceTo(bug.x, bug.y);
                    if (edge != bug.edge && !edge.join && !edge.spent() && d > 7 && d < radius
                            && (edge.ink == 0 || edge.ink == tip.ink)) {
                        target = edge;
                        radius = d;
                    }
                }
                if (target != null) light(target, target.fraction(bug.x, bug.y) < 0.5f, tip.ink, 1);
                sound.play("spider_death1");
                break;
            default:
                break;
        }
    }

    float percent() {
        float percent = total > 0 ? 100 * score / total : 0;
        return percent > 99.98f ? 100 : Math.min(100, percent);
    }

    static float distance(float x, float y, float u, float v) {
        return (float) Math.hypot(x - u, y - v);
    }

    static float clamp(float value, float minimum, float maximum) {
        return Math.max(minimum, Math.min(maximum, value));
    }
}
