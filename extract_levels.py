"""Decode the original level tables and flatten their Illustrator SVG geometry."""

from collections import Counter
from math import ceil, cos, dist, pi, sin
import re
import struct
from xml.etree import ElementTree


NUMBER = r"[-+]?(?:\d*\.\d+|\d+\.?\d*)(?:[eE][-+]?\d+)?"
TOKEN = re.compile(f"{NUMBER}|[A-Za-z]")
COLORS = (0x000000, 0xFF0000, 0xFF007F, 0xFF00FF, 0x7FFF7F,
          0x00FFFF, 0x00FF00, 0x0000FF, 0xFFFF00, 0x7F7FFF)
BUGS = ("ant", "beetle", "explodabug", "lightningbug", "waterbug", "spider")
STEPS = 4.0


def numbers(value):
    return [float(number) for number in re.findall(NUMBER, value)]


def subdivide_line(points, end):
    start = points[-1]
    steps = ceil(dist(start, end) / STEPS)
    for index in range(1, steps + 1):
        t = index / steps
        points.append(tuple(a + t * (b - a) for a, b in zip(start, end)))


def subdivide_cubic(points, a, b, end):
    start = points[-1]
    steps = max(1, ceil((dist(start, a) + dist(a, b) + dist(b, end)) / STEPS))
    for index in range(1, steps + 1):
        t = index / steps
        u = 1 - t
        points.append(tuple(u**3*p + 3*u*u*t*q + 3*u*t*t*r + t**3*s
                            for p, q, r, s in zip(start, a, b, end)))


def read_path(value):
    args = TOKEN.findall(value)
    points = []
    start = current = (0.0, 0.0)
    control = previous = None
    command = ""
    i = 0
    while i < len(args):
        if args[i].isalpha():
            command = args[i]
            i += 1
        op = command.upper()
        if op == "Z":
            subdivide_line(points, start)
            current, previous, command = start, op, ""
            continue
        count = {"M": 2, "L": 2, "H": 1, "V": 1, "C": 6, "S": 4}[op]
        values = list(map(float, args[i:i + count]))
        i += count
        x, y = current
        dx, dy = current if command.islower() else (0.0, 0.0)
        pairs = [(a + dx, b + dy) for a, b in zip(values[::2], values[1::2])]
        if op == "M":
            if len(points) > 1:
                yield points
            start = current = pairs[0]
            points = [current]
            command = "l" if command.islower() else "L"
        elif op in ("C", "S"):
            if op == "C":
                a, control, current = pairs
            else:
                a = (2*x-control[0], 2*y-control[1]) if previous in ("C", "S") else current
                control, current = pairs
            subdivide_cubic(points, a, control, current)
        else:
            current = ((values[0] + dx, y) if op == "H" else
                       (x, values[0] + dy) if op == "V" else pairs[0])
            subdivide_line(points, current)
        previous = op
    if len(points) > 1:
        yield points


def transform(point, value):
    x, y = point
    args = numbers(value)
    if value.startswith("matrix"):
        a, b, c, d, e, f = args
        return a*x + c*y + e, b*x + d*y + f
    if value.startswith("translate"):
        return x + args[0], y + (args[1] if len(args) > 1 else 0)
    if value:
        raise ValueError(f"Unsupported SVG transform {value}")
    return point


def color(value):
    rgb = int(value.removeprefix("#"), 16) if value.startswith("#") else 0
    channels = [(rgb >> shift) & 255 for shift in (16, 8, 0)]
    return min(range(len(COLORS)), key=lambda index: sum(
        (channel - ((COLORS[index] >> shift) & 255)) ** 2
        for channel, shift in zip(channels, (16, 8, 0))))


def shape(element, tag):
    def attr(name):
        return float(element.get(name, 0))

    if tag == "path":
        yield from read_path(element.get("d", ""))
        return
    if tag == "line":
        vertices = [(attr("x1"), attr("y1")), (attr("x2"), attr("y2"))]
    elif tag in ("polyline", "polygon"):
        pts = numbers(element.get("points", ""))
        vertices = list(zip(pts[::2], pts[1::2]))
        if vertices and tag == "polygon":
            vertices.append(vertices[0])
    elif tag == "rect":
        x, y, w, h = [attr(n) for n in ("x", "y", "width", "height")]
        vertices = [(x, y), (x+w, y), (x+w, y+h), (x, y+h), (x, y)]
    elif tag == "circle":
        x, y, r = [attr(n) for n in ("cx", "cy", "r")]
        steps = max(8, ceil(2*pi*r / STEPS))
        vertices = [(x + r*cos(2*pi*i/steps), y + r*sin(2*pi*i/steps)) for i in range(steps + 1)]
    else:
        return
    if vertices:
        points = [vertices[0]]
        for end in vertices[1:]:
            subdivide_line(points, end)
        if len(points) > 1:
            yield points


def decode_svg(data):
    ropes, bugs = [], []
    for element in ElementTree.fromstring(data).iter():
        tag = element.tag.split("}")[-1]
        name = element.get("id", "").replace("_x5F_", "_")
        matrix = element.get("transform", "")
        style = dict(part.split(":", 1) for part in element.get("style", "").split(";") if ":" in part)
        fill = style.get("fill", element.get("fill", ""))
        stroke = style.get("stroke", element.get("stroke", ""))
        if tag == "ellipse":
            match = next((i for i, kind in enumerate(BUGS) if name.lower().startswith(kind + "_")), None)
            if match is None and "Bug" in name:
                match = 0
            if match is not None:
                center = transform((float(element.get("cx", 0)), float(element.get("cy", 0))), matrix)
                bugs.append((name.split("_", 1)[-1], match, color(fill), center))
        elif stroke not in ("", "none"):
            for points in shape(element, tag):
                ropes.append((name, color(stroke),
                              [transform(point, matrix) for point in points]))
    if not ropes:
        raise ValueError("Level has no rope")
    return ropes, bugs


def read_table(data):
    count, = struct.unpack_from("<I", data)
    offset = 4
    for _ in range(count):
        fields = []
        for _ in range(3):
            size, = struct.unpack_from("<I", data, offset)
            offset += 4
            fields.append(data[offset:offset + size].rstrip(b"\0").decode("ascii"))
            offset += (size + 3) & ~3
        bronze, silver, gold, time, dark, has_tutorial = struct.unpack_from("<4f2I", data, offset)
        offset += 24
        tutorial = -1
        if has_tutorial:
            tutorial, = struct.unpack_from("<i", data, offset)
            offset += 4
        yield (*fields, [bronze, silver, gold, time], dark, tutorial)
    if offset != len(data):
        raise ValueError("Unexpected trailing level data")


def write_string(file, value):
    encoded = value.encode("ascii", errors="replace")
    file.write(struct.pack(">H", len(encoded)))
    file.write(encoded)


def write_level(file, ropes, bugs):
    file.write(struct.pack(">H", len(ropes)))
    for name, ink, points in ropes:
        write_string(file, name)
        file.write(struct.pack(">BH", ink, len(points)))
        for point in points:
            file.write(struct.pack(">ff", *point))
    file.write(struct.pack(">H", len(bugs)))
    for name, kind, ink, center in bugs:
        write_string(file, name)
        file.write(struct.pack(">BBff", kind, ink, *center))


def extract_levels(read, output):
    output.mkdir(parents=True, exist_ok=True)
    groups = []
    for group in ("levels", "levels_pack"):
        rows = list(read_table(read(f"assets/xml_bin/{group}.bin")))
        groups.append([row for row in rows if row[0] != "levels/menu_splash.svg"])
    emitted = set()
    with (output / "index.bin").open("wb") as catalog:
        for rows in groups:
            catalog.write(struct.pack(">H", len(rows)))
            for path, bg, bonus, thresholds, dark, tutorial in rows:
                name = path.removeprefix("levels/").replace("/", "_").removesuffix(".svg")
                bonus_name = bonus.removeprefix("levels/").removesuffix(".svg")
                for value in (name, bg, bonus_name):
                    write_string(catalog, value)
                catalog.write(struct.pack(">4fBi", *thresholds, dark, tutorial))
                for source, key in ((path, name), (bonus, bonus_name)):
                    if source and key not in emitted:
                        ropes, bugs = decode_svg(read(f"assets/{source}"))
                        with (output / (key + ".bin")).open("wb") as file:
                            write_level(file, ropes, bugs)
                        emitted.add(key)
    print(f"Recovered {len(groups[0])} campaign levels, {len(groups[1])} archived puzzle-pack levels "
          f"and {len(emitted) - sum(map(len, groups))} bonus layouts.")
