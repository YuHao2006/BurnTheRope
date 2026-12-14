#include "level_svg.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <new>
#include <type_traits>
#include <utility>

#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
#include <emmintrin.h>
#define BTR_SVG_SSE2
#endif

namespace btr {
namespace {

bool whitespace(char ch) noexcept {
    return ch == ' ' || (ch >= '\t' && ch <= '\r');
}

void parseTag(char* tag, void* context, XmlStart start, XmlText end, const char** attributes, std::size_t capacity) {
    while (whitespace(*tag)) ++tag;
    const bool closing = *tag == '/';
    if (closing) ++tag;
    if (!*tag || *tag == '!' || *tag == '?') return;
    char* cursor = tag;
    while (*cursor && !whitespace(*cursor)) ++cursor;
    const bool attributesFollow = *cursor != 0;
    if (attributesFollow) *cursor++ = 0;
    if (closing) {
        if (end) end(context, tag);
        return;
    }

    std::size_t used = 0;
    while (attributesFollow && *cursor && used + 4 <= capacity) {
        if (whitespace(*cursor)) {
            ++cursor;
            continue;
        }
        if (*cursor == '/') break;
        const char* name = cursor;
        while (*cursor && *cursor != '=' && !whitespace(*cursor)) ++cursor;
        if (!*cursor) break;
        *cursor++ = 0;
        while (*cursor && *cursor != '"') ++cursor;
        if (!*cursor) break;
        const char* value = ++cursor;
        while (*cursor && *cursor != '"') ++cursor;
        attributes[used++] = name;
        attributes[used++] = value;
        if (*cursor) *cursor++ = 0;
    }
    attributes[used] = attributes[used + 1] = nullptr;
    if (start) start(context, tag, attributes);
    if (*cursor == '/' && end) end(context, tag);
}

template<class ParseTag>
bool scanSvgXml(char* input, void* context, XmlText content, const ParseTag& tag) {
    char* text = input;
    while (auto* opening = std::strchr(text, '<')) {
        *opening = 0;
        if (content) {
            while (whitespace(*text)) ++text;
            if (*text) content(context, text);
        }
        auto* const closing = std::strchr(opening + 1, '>');
        if (!closing) break;
        *closing = 0;
        tag(opening + 1);
        text = closing + 1;
    }
    return true;
}

struct CurveVector {
    CurveVector() = default;
#ifdef BTR_SVG_SSE2
    __m128 lanes;
    CurveVector(Vec2 p) noexcept : lanes(_mm_setr_ps(p.x, p.y, 0.0f, 0.0f)) {}
    explicit CurveVector(__m128 value) noexcept : lanes(value) {}
    Vec2 point() const noexcept { return {_mm_cvtss_f32(lanes), _mm_cvtss_f32(_mm_shuffle_ps(lanes, lanes, 1))}; }
    CurveVector operator+(CurveVector other) const noexcept { return CurveVector(_mm_add_ps(lanes, other.lanes)); }
    CurveVector operator-(CurveVector other) const noexcept { return CurveVector(_mm_sub_ps(lanes, other.lanes)); }
    CurveVector operator*(float scale) const noexcept { return CurveVector(_mm_mul_ps(lanes, _mm_set1_ps(scale))); }
    __m128 dotLanes(CurveVector other) const noexcept {
        const auto products = _mm_mul_ps(lanes, other.lanes);
        return _mm_add_ss(products, _mm_shuffle_ps(products, products, 1));
    }
#else
    Vec2 xy;
    CurveVector(Vec2 p) noexcept : xy(p) {}
    Vec2 point() const noexcept { return xy; }
    CurveVector operator+(CurveVector other) const noexcept { return Vec2{xy.x + other.xy.x, xy.y + other.xy.y}; }
    CurveVector operator-(CurveVector other) const noexcept { return Vec2{xy.x - other.xy.x, xy.y - other.xy.y}; }
    CurveVector operator*(float scale) const noexcept { return Vec2{xy.x * scale, xy.y * scale}; }
    float dot(CurveVector other) const noexcept { return xy.x * other.xy.x + xy.y * other.xy.y; }
#endif
};

CurveVector midpoint(CurveVector a, CurveVector b) noexcept { return (a + b) * 0.5f; }

float subdivisionError(CurveVector p0, CurveVector middle, CurveVector end) noexcept {
    const auto delta = end - p0;
#ifdef BTR_SVG_SSE2
    const auto lengthSquared = delta.dotLanes(delta);
    auto t = (middle - p0).dotLanes(delta);
    if (_mm_cvtss_f32(lengthSquared) > 0.0f) t = _mm_div_ss(t, lengthSquared);
    t = _mm_min_ss(_mm_max_ss(t, _mm_setzero_ps()), _mm_set_ss(1.0f));
    const auto error = (p0 - middle) + CurveVector(_mm_mul_ps(delta.lanes, _mm_shuffle_ps(t, t, 0)));
    return _mm_cvtss_f32(error.dotLanes(error));
#else
    const float lengthSquared = delta.dot(delta);
    float t = (middle - p0).dot(delta);
    if (lengthSquared > 0.0f) t /= lengthSquared;
    t = t >= 0.0f ? std::min(t, 1.0f) : 0.0f;
    const auto error = (p0 - middle) + delta * t;
    return error.dot(error);
#endif
}

template<class Append>
void tessellateCubic(const Append& append, CurveVector p0, CurveVector p1, CurveVector p2, CurveVector p3,
        float toleranceSquared, int depth) {
    struct Branch { CurveVector p1, p2, p3; int depth; };
    Branch right[12];
    unsigned pending = 0;
    while (depth <= 12) {
        const auto a = midpoint(p0, p1);
        const auto b = midpoint(p1, p2);
        const auto c = midpoint(p2, p3);
        const auto d = midpoint(a, b);
        const auto e = midpoint(b, c);
        const auto middle = midpoint(d, e);
        if (depth > 0 && subdivisionError(p0, middle, p3) < toleranceSquared) {
            append(middle.point());
        } else if (depth < 12) {
            ++depth;
            if (pending == std::size(right)) {
                // Only a caller supplying a negative starting depth can reach this case.
                tessellateCubic(append, p0, a, d, middle, toleranceSquared, depth);
                p0 = middle;
                p1 = e;
                p2 = c;
            } else {
                right[pending++] = {e, c, p3, depth};
                p1 = a;
                p2 = d;
                p3 = middle;
            }
            continue;
        }
        if (!pending) return;
        const auto& next = right[--pending];
        p0 = p3; // The next right branch starts at the end of the completed left branch.
        p1 = next.p1;
        p2 = next.p2;
        p3 = next.p3;
        depth = next.depth;
    }
}

template<class Append>
void tessellateQuadratic(const Append& append, CurveVector p0, CurveVector p1, CurveVector p2,
        float toleranceSquared, int depth) {
    struct Branch { CurveVector p1, p2; int depth; };
    Branch right[12];
    unsigned pending = 0;
    while (depth <= 12) {
        const auto a = midpoint(p0, p1);
        const auto b = midpoint(p1, p2);
        const auto middle = midpoint(a, b);
        if (depth > 0 && subdivisionError(p0, middle, p2) < toleranceSquared) {
            append(middle.point());
        } else if (depth < 12) {
            ++depth;
            if (pending == std::size(right)) {
                tessellateQuadratic(append, p0, a, middle, toleranceSquared, depth);
                p0 = middle;
                p1 = b;
            } else {
                right[pending++] = {b, p2, depth};
                p1 = a;
                p2 = middle;
            }
            continue;
        }
        if (!pending) return;
        const auto& next = right[--pending];
        p0 = p2;
        p1 = next.p1;
        p2 = next.p2;
        depth = next.depth;
    }
}

void growCurveBufferAndAppend(SvgCurveBuffer& buffer, Vec2 point, void* (*allocate)(std::size_t), void (*release)(void*)) {
    const auto capacity = buffer.capacity ? buffer.capacity * 2 : 8u;
    auto* points = static_cast<Vec2*>(allocate(capacity * sizeof(Vec2)));
    if (!points) return;
    if (buffer.size) std::memcpy(points, buffer.points, buffer.size * sizeof(Vec2));
    if (buffer.points) release(buffer.points);
    buffer.points = points;
    buffer.capacity = capacity;
    buffer.points[buffer.size++] = point;
}

struct AppendCurvePoint {
    SvgCurveBuffer& buffer;
    void* (*allocate)(std::size_t);
    void (*release)(void*);

    void operator()(Vec2 point) const {
        if (buffer.size < buffer.capacity) buffer.points[buffer.size++] = point;
        else growCurveBufferAndAppend(buffer, point, allocate, release);
    }
};

bool transformNumberCharacter(char ch) noexcept {
    return (ch >= '0' && ch <= '9') || ch == '+' || ch == '-' || ch == '.' || ch == 'e' || ch == 'E';
}

void applySvgTransform(SvgTransform& transform, const char* cursor) {
    while (*cursor) {
        enum class Operation { matrix, translate, scale };
        Operation operation;
        if (*cursor == 'm' && std::strncmp(cursor, "matrix", 6) == 0) operation = Operation::matrix;
        else if (*cursor == 't' && std::strncmp(cursor, "translate", 9) == 0) operation = Operation::translate;
        else if (*cursor == 's' && std::strncmp(cursor, "scale", 5) == 0) operation = Operation::scale;
        else {
            ++cursor;
            continue;
        }
        const auto* arguments = std::strchr(cursor, '(');
        const auto* close = arguments ? std::strchr(arguments + 1, ')') : nullptr;
        if (!close) {
            ++cursor;
            continue;
        }
        std::array<float, 6> values;
        const unsigned limit = operation == Operation::matrix ? 6u : 2u;
        unsigned count = 0;
        while (++arguments != close) {
            if (!transformNumberCharacter(*arguments)) continue;
            if (count == limit) {
                ++count;
                break;
            }
            values[count++] = static_cast<float>(std::strtod(arguments, nullptr));
            while (transformNumberCharacter(arguments[1])) ++arguments;
        }
        if (operation == Operation::matrix && count == 6) {
            const auto [a, b, c, d, x, y] = transform;
            transform = {values[0] * a + values[1] * c, values[0] * b + values[1] * d,
                values[2] * a + values[3] * c, values[2] * b + values[3] * d,
                (a * values[4] + c * values[5]) + x, (b * values[4] + d * values[5]) + y};
        } else if (count == 1 || count == 2) {
            if (operation == Operation::translate) {
                const float y = count == 2 ? values[1] : 0.0f;
                transform.x = (transform.a * values[0] + transform.x) + transform.c * y;
                transform.y = (transform.b * values[0] + transform.y) + transform.d * y;
            } else if (operation == Operation::scale) {
                const float y = count == 2 ? values[1] : values[0];
                transform.a *= values[0];
                transform.b *= values[0];
                transform.c *= y;
                transform.d *= y;
            }
        }
        cursor = close + 1;
    }
}

unsigned svgHexDigit(unsigned char ch) noexcept {
    if (ch >= '0' && ch <= '9') return ch - '0';
    ch |= 32;
    return ch >= 'a' && ch <= 'f' ? ch - 'a' + 10 : 16;
}

std::uint32_t svgHexPaint(const char* value) noexcept {
    while (*value == ' ') ++value;
    if (*value != '#') return 0;
    do { ++value; } while (whitespace(*value));
    const bool negative = *value == '-';
    if (negative || *value == '+') ++value;
    if (value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) value += 2;
    std::uint32_t rgb = 0;
    for (unsigned digit; (digit = svgHexDigit(*value)) < 16; ++value) {
        if (rgb > 0x0fffffffu) return 0xffffffffu;
        rgb = rgb * 16 + digit;
    }
    return negative ? 0u - rgb : rgb;
}

void applySvgDeclarations(SvgStyle& style, std::string_view rules) {
    while (!rules.empty()) {
        while (!rules.empty() && whitespace(rules.front())) rules.remove_prefix(1);
        const auto separator = rules.find(';');
        auto declaration = rules.substr(0, separator);
        if (separator != std::string_view::npos) {
            while (!declaration.empty() && whitespace(declaration.back())) declaration.remove_suffix(1);
            if (!declaration.empty()) applySvgDeclaration(style, declaration, rules[declaration.size()]);
        } else if (!declaration.empty()) applySvgDeclaration(style, declaration);
        if (separator == std::string_view::npos) break;
        rules.remove_prefix(separator + 1);
    }
}

float readPathNumber(const char*& input) {
    const char* first = input;
    while (*input == '+' || *input == '-') ++input;
    while (transformNumberCharacter(*input) && *input != '+' && *input != '-') ++input;
    char token[64];
    const auto length = std::min<std::size_t>(input - first, sizeof token - 1);
    std::memcpy(token, first, length);
    token[length] = 0;
    return static_cast<float>(std::strtod(token, nullptr));
}

template<class Append, class Finish>
void parseSvgPathCommands(const char* input, float toleranceSquared, const Append& append, const Finish& finish) {
    constexpr std::array<unsigned char, 26> arity{7, 0, 6, 0, 0, 0, 0, 1, 0, 0, 0, 2, 2,
        0, 0, 0, 4, 0, 4, 2, 0, 1, 0, 0, 0, 0};
    Vec2 current{}, control{};
    unsigned char operation = 0;
    bool relative = false;
    unsigned count = 0, required = 1;
    std::array<float, 7> args;
    while (*input) {
        if (whitespace(*input) || *input == ',') {
            ++input;
            continue;
        }
        if (!transformNumberCharacter(*input)) {
            const auto command = static_cast<unsigned char>(*input++);
            operation = command | 32;
            relative = command >= 'a' && command <= 'z';
            required = operation >= 'a' && operation <= 'z' ? arity[operation - 'a'] : 0;
            if (operation == 'm') {
                finish(false, true);
                current = {};
                count = 0;
            } else if (operation == 'z') {
                finish(true, true);
                count = 0;
            }
            continue;
        }

        const float number = readPathNumber(input);
        if (!required) {
            count = 0;
            continue;
        }
        args[count++] = number;
        if (count < required) continue;
        count = 0;
        const auto point = [&](unsigned index) {
            const Vec2 result{args[index], args[index + 1]};
            return relative ? Vec2{result.x + current.x, result.y + current.y} : result;
        };
        const auto reflected = [&] {
            return Vec2{(current.x + current.x) - control.x, (current.y + current.y) - control.y};
        };
        switch (operation) {
        case 'm':
        case 'l':
            current = point(0);
            break;
        case 'h':
            current.x = relative ? current.x + args[0] : args[0];
            break;
        case 'v':
            current.y = relative ? current.y + args[0] : args[0];
            break;
        case 'c':
        case 's': {
            const auto firstControl = operation == 'c' ? point(0) : reflected();
            control = point(required - 4);
            const auto target = point(required - 2);
            tessellateCubic(append, current, firstControl, control, target, toleranceSquared, 0);
            current = target;
            break;
        }
        case 'q':
        case 't': {
            control = operation == 'q' ? point(0) : reflected();
            const auto target = operation == 'q' ? point(2) : Vec2{args[0], args[1]};
            tessellateQuadratic(append, current, control, target, toleranceSquared, 0);
            current = target;
            break;
        }
        case 'a':
            current = {args[5], args[6]};
            continue;
        default:
            continue;
        }
        append(current);
    }
    finish(false, false);
}

template<class Path>
void visitSvgPathAttributes(SvgStyle& style, const char* const* attributes, const Path& path) {
    for (auto item = attributes; *item; item += 2) {
        if (std::string_view(item[0]) == "d") path(item[1]);
        else applySvgAttribute(style, item[0], item[1]);
    }
}

std::uint32_t svgPathPaint(std::uint32_t color, float opacity, bool enabled) noexcept {
    if (!enabled) return color;
    const float alpha = opacity * 255.0f;
    const float adjusted = alpha >= 2147483648.0f ? alpha - 2147483648.0f : alpha;
    const auto channel = adjusted >= -2147483648.0f && adjusted < 2147483648.0f ?
        static_cast<std::uint32_t>(static_cast<std::int32_t>(adjusted)) : 0u;
    return color | (channel << 24);
}

enum class SvgPrimitive { rectangle, circle, ellipse, line, polyline, polygon };

template<class Styles, class Path, class Primitive>
void beginSvgElement(Styles& styles, int& active, SvgTagFlags& flags,
        std::string_view name, const char* const* attributes, const Path& path, const Primitive& primitive) {
    if (flags.definitions) return;
    if (name == "defs") {
        flags.definitions = true;
        return;
    }
    const bool group = name == "g", pathTag = name == "path";
    SvgPrimitive type;
    if (group || pathTag) {
        if (pathTag && flags.insidePath) return;
    } else if (name == "rect") type = SvgPrimitive::rectangle;
    else if (name == "circle") type = SvgPrimitive::circle;
    else if (name == "ellipse") type = SvgPrimitive::ellipse;
    else if (name == "line") type = SvgPrimitive::line;
    else if (name == "polyline") type = SvgPrimitive::polyline;
    else if (name == "polygon") type = SvgPrimitive::polygon;
    else return;

    if (active < 127) {
        if constexpr (std::is_same_v<Styles, std::vector<SvgStyle>>) {
            if (static_cast<std::size_t>(active + 1) == styles.size()) styles.push_back(styles[active]);
            else styles[active + 1] = styles[active];
        } else styles[active + 1] = styles[active];
        ++active;
    }
    auto& style = styles[active];
    if (group) {
        for (auto item = attributes; *item; item += 2) applySvgAttribute(style, item[0], item[1]);
        return;
    }
    if (pathTag) {
        path(style, attributes);
        flags.insidePath = true;
    } else primitive(style, attributes, type);
    if (active > 0) --active;
}

template<class Append>
void appendSvgPointList(const char* input, const Append& append) {
    float x = 0.0f;
    bool hasX = false;
    while (*input) {
        while (whitespace(*input) || *input == ',') ++input;
        float value = 0.0f;
        if (transformNumberCharacter(*input)) value = readPathNumber(input);
        else if (*input) ++input;
        if (hasX) append({x, value});
        else x = value;
        hasX = !hasX;
    }
}

template<class Reset, class Append, class Finish>
void parseSvgPrimitive(SvgStyle& style, const char* const* attributes, SvgPrimitive type, float tolerance,
        const Reset& reset, const Append& append, const Finish& finish) {
    const bool circle = type == SvgPrimitive::circle, rectangle = type == SvgPrimitive::rectangle;
    const bool poly = type == SvgPrimitive::polyline || type == SvgPrimitive::polygon;
    if (poly) reset();
    Vec2 first{}, second{};
    float radius = 0.0f;
    for (auto item = attributes; *item; item += 2) {
        const std::string_view name(item[0]);
        const auto* value = item[1];
        if (applySvgAttribute(style, name, value)) continue;
        const auto number = [value] { return static_cast<float>(std::strtod(value, nullptr)); };
        if (poly) {
            if (name == "points") appendSvgPointList(value, append);
        } else if (rectangle) {
            if (name == "x") first.x = number();
            else if (name == "y") first.y = number();
            else if (name == "width") second.x = number();
            else if (name == "height") second.y = number();
        } else if (type == SvgPrimitive::line) {
            if (name == "x1") first.x = number();
            else if (name == "y1") first.y = number();
            else if (name == "x2") second.x = number();
            else if (name == "y2") second.y = number();
        } else {
            if (name == "cx") first.x = number();
            else if (name == "cy") first.y = number();
            else if (circle && name == "r") radius = std::abs(number());
        }
    }

    if (poly) {
        finish(type == SvgPrimitive::polygon);
    } else if (rectangle) {
        if (second.x == 0.0f || second.y == 0.0f) return;
        reset();
        const auto right = first.x + second.x, bottom = first.y + second.y;
        append(first);
        append({right, first.y});
        append({right, bottom});
        append({first.x, bottom});
        finish(true);
    } else if (circle) {
        if (radius == 0.0f) return;
        reset();
        const float stepEstimate = 2.0f * std::acos(radius / (radius + tolerance));
        const float segments = std::ceil(static_cast<float>(6.283185307179586 / stepEstimate));
        if (!(segments >= 1.0f && segments < 2147483648.0f)) return;
        const int count = static_cast<int>(segments);
        const float step = 6.2831855f / segments;
        for (int i = 0; i < count; ++i) {
            const float angle = static_cast<float>(i) * step;
            append({first.x + radius * std::cos(angle), first.y + radius * std::sin(angle)});
        }
        finish(true);
    } else {
        reset();
        append(first);
        if (type == SvgPrimitive::line) append(second);
        finish(false);
    }
}

void emitLegacySvgPath(const SvgStyle& style, const SvgCurveBuffer& scratch, LegacySvgPath*& paths, bool closed,
        void* (*allocate)(std::size_t), void (*release)(void*)) {
    if (!scratch.size) return;
    auto* shape = static_cast<LegacySvgPath*>(allocate(sizeof(LegacySvgPath)));
    if (!shape) return;
    auto* points = static_cast<Vec2*>(allocate(scratch.size * sizeof(Vec2)));
    if (!points) {
        release(shape);
        return;
    }
    for (unsigned i = 0; i < scratch.size; ++i) points[i] = style.transform.apply(scratch.points[i]);
    *shape = {points, scratch.size, svgPathPaint(style.fill, style.fillOpacity, style.hasFill),
        svgPathPaint(style.stroke, style.strokeOpacity, style.hasStroke), style.strokeWidth * style.transform.a,
        style.hasFill, style.hasStroke, closed, {}, paths};
    std::memcpy(shape->id, style.id, sizeof(shape->id));
    paths = shape;
}

struct SvgParser {
    std::vector<SvgPath> shapes;
    std::vector<SvgStyle> styles{1};
    int active = 0;
    SvgTagFlags flags;

    void emit(const SvgStyle& style, std::vector<Vec2>& points, bool closed) {
        if (points.empty()) return;
        for (auto& point : points) point = style.transform.apply(point);
        shapes.push_back({std::move(points), svgPathPaint(style.fill, style.fillOpacity, style.hasFill),
            svgPathPaint(style.stroke, style.strokeOpacity, style.hasStroke), style.strokeWidth * style.transform.a,
            style.hasFill, style.hasStroke, closed, style.id});
        points.clear();
    }

    void begin(std::string_view name, const char* const* attributes) {
        beginSvgElement(styles, active, flags, name, attributes, [&](SvgStyle& style, const char* const* attrs) {
            visitSvgPathAttributes(style, attrs, [&](const char* data) {
                std::vector<Vec2> points;
                parseSvgPathCommands(data, 1.0f, [&](Vec2 point) { points.push_back(point); },
                    [&](bool closed, bool) { emit(style, points, closed); });
            });
        }, [&](SvgStyle& style, const char* const* attrs, SvgPrimitive type) {
            std::vector<Vec2> points;
            parseSvgPrimitive(style, attrs, type, 1.0f, [&] { points.clear(); points.reserve(4); },
                [&](Vec2 point) { points.push_back(point); }, [&](bool closed) { emit(style, points, closed); });
        });
    }
};

}

bool applySvgAttribute(SvgStyle& style, std::string_view name, const char* value) {
    if (name == "style") applySvgDeclarations(style, value);
    else if (name == "display") style.visible = std::strcmp(value, "none") != 0;
    else if (name == "fill") {
        style.hasFill = std::strcmp(value, "none") != 0;
        if (style.hasFill) style.fill = svgHexPaint(value);
    } else if (name == "fill-opacity") {
        style.fillOpacity = static_cast<float>(std::strtod(value, nullptr));
    } else if (name == "stroke") {
        style.hasStroke = std::strcmp(value, "none") != 0;
        if (style.hasStroke) style.stroke = svgHexPaint(value);
    } else if (name == "stroke-width") {
        style.strokeWidth = static_cast<float>(std::strtod(value, nullptr));
    } else if (name == "stroke-opacity") {
        style.strokeOpacity = static_cast<float>(std::strtod(value, nullptr));
    } else if (name == "transform") {
        applySvgTransform(style.transform, value);
    } else if (name == "id") {
        std::strncpy(style.id, value, sizeof(style.id) - 1);
        style.id[sizeof(style.id) - 1] = 0;
    } else return false;
    return true;
}

void applySvgDeclaration(SvgStyle& style, std::string_view declaration, char boundary) {
    if (declaration.empty()) return;
    const auto colon = declaration.find(':');
    auto name = declaration.substr(0, colon);
    if (colon != std::string_view::npos || whitespace(boundary))
        while (name.size() > 1 && whitespace(name.back())) name.remove_suffix(1);
    if (colon == std::string_view::npos && boundary && !whitespace(boundary)) {
        char extendedName[16];
        if (name.size() >= sizeof extendedName) return;
        std::memcpy(extendedName, name.data(), name.size());
        extendedName[name.size()] = boundary;
        applySvgAttribute(style, std::string_view(extendedName, name.size() + 1), "");
        return;
    }
    if (name.size() > 511) name = name.substr(0, 511);
    auto value = colon == std::string_view::npos ? std::string_view{} : declaration.substr(colon + 1);
    while (!value.empty() && (value.front() == ':' || whitespace(value.front()))) value.remove_prefix(1);
    char terminated[512];
    const auto length = std::min(value.size(), sizeof(terminated) - 1);
    if (length) std::memcpy(terminated, value.data(), length);
    terminated[length] = 0;
    applySvgAttribute(style, name, terminated);
}

void parseSvgPathAttributes(SvgStyle& style, const char* const* attributes, SvgCurveBuffer& scratch,
        LegacySvgPath*& paths, float tolerance, void* (*allocate)(std::size_t), void (*release)(void*)) {
    const AppendCurvePoint append{scratch, allocate, release};
    visitSvgPathAttributes(style, attributes, [&](const char* data) {
        scratch.size = 0;
        parseSvgPathCommands(data, tolerance * tolerance, append, [&](bool closed, bool reset) {
            emitLegacySvgPath(style, scratch, paths, closed, allocate, release);
            if (reset) scratch.size = 0;
        });
    });
}

void beginLegacySvgElement(LegacySvgParser& parser, std::string_view name, const char* const* attributes,
        void* (*allocate)(std::size_t), void (*release)(void*)) {
    beginSvgElement(parser.styles, parser.active, parser.flags, name, attributes,
        [&](SvgStyle& style, const char* const* attrs) {
            parseSvgPathAttributes(style, attrs, parser.scratch, parser.paths, parser.tolerance, allocate, release);
        }, [&](SvgStyle& style, const char* const* attrs, SvgPrimitive type) {
            const AppendCurvePoint append{parser.scratch, allocate, release};
            parseSvgPrimitive(style, attrs, type, parser.tolerance, [&] { parser.scratch.size = 0; }, append,
                [&](bool closed) { emitLegacySvgPath(style, parser.scratch, parser.paths, closed, allocate, release); });
        });
}

void endSvgElement(int& active, SvgTagFlags& flags, std::string_view name) noexcept {
    if (name == "g") {
        if (active > 0) --active;
    } else if (name == "path") flags.insidePath = false;
    else if (name == "defs") flags.definitions = false;
}

void ignoreSvgText(void*, const char*) noexcept {}

void tessellateSvgCubic(SvgCurveBuffer& buffer, const std::array<Vec2, 4>& control, float tolerance, int depth,
        void* (*allocate)(std::size_t), void (*release)(void*)) {
    tessellateCubic(AppendCurvePoint{buffer, allocate, release},
        control[0], control[1], control[2], control[3], tolerance * tolerance, depth);
}

void tessellateSvgQuadratic(SvgCurveBuffer& buffer, const std::array<Vec2, 3>& control, float tolerance, int depth,
        void* (*allocate)(std::size_t), void (*release)(void*)) {
    tessellateQuadratic(AppendCurvePoint{buffer, allocate, release},
        control[0], control[1], control[2], tolerance * tolerance, depth);
}

bool parseSvgXmlInPlace(char* input, void* context, XmlStart start, XmlText end, XmlText content) {
    std::array<const char*, 258> attributes;
    return scanSvgXml(input, context, content, [&](char* tag) {
        parseTag(tag, context, start, end, attributes.data(), attributes.size());
    });
}

bool parseSvgXml(std::string input, void* context, XmlStart start, XmlText end, XmlText content) {
    return parseSvgXmlInPlace(input.data(), context, start, end, content);
}

LegacySvgPath* parseLegacySvg(char* input, void* (*allocate)(std::size_t), void (*release)(void*)) {
    auto* memory = allocate(sizeof(LegacySvgParser));
    if (!memory) return nullptr;
    static const auto initial = [] {
        LegacySvgParser parser;
        std::memset(static_cast<void*>(&parser), 0, sizeof(parser));
        auto& style = parser.styles.front();
        style.transform.a = style.transform.d = 1.0f;
        style.fillOpacity = style.strokeOpacity = style.strokeWidth = parser.tolerance = 1.0f;
        style.visible = true;
        return parser;
    }();
    auto* parser = new (memory) LegacySvgParser(initial);
    struct Context {
        LegacySvgParser& parser;
        void* (*allocate)(std::size_t);
        void (*release)(void*);
    } context{*parser, allocate, release};
    const XmlStart start = [](void* opaque, const char* name, const char* const* attributes) {
        const auto& state = *static_cast<const Context*>(opaque);
        beginLegacySvgElement(state.parser, name, attributes, state.allocate, state.release);
    };
    const XmlText end = [](void* opaque, const char* name) {
        auto& state = static_cast<Context*>(opaque)->parser;
        endSvgElement(state.active, state.flags, name);
    };
    scanSvgXml(input, &context, ignoreSvgText, [&](char* tag) {
        constexpr std::size_t capacity = 256;
        if (auto* attributes = static_cast<const char**>(allocate(capacity * sizeof(const char*)))) {
            parseTag(tag, &context, start, end, attributes, capacity);
            release(attributes);
        }
    });
    if (parser->scratch.points) release(parser->scratch.points);
    parser->scratch = {};
    auto* paths = parser->paths;
    parser->paths = nullptr;
    release(parser);
    return paths;
}

void deleteLegacySvgPaths(LegacySvgPath* paths, void (*release)(void*)) {
    while (paths) {
        auto* next = paths->next;
        if (paths->points) release(paths->points);
        release(paths);
        paths = next;
    }
}

std::vector<SvgPath> parseLevelSvg(std::string svg) {
    if (svg.empty()) return {};
    SvgParser parser;
    parseSvgXml(std::move(svg), &parser,
        [](void* context, const char* name, const char* const* attributes) {
            static_cast<SvgParser*>(context)->begin(name, attributes);
        },
        [](void* context, const char* name) {
            auto& parser = *static_cast<SvgParser*>(context);
            endSvgElement(parser.active, parser.flags, name);
        }, ignoreSvgText);
    std::reverse(parser.shapes.begin(), parser.shapes.end());
    return std::move(parser.shapes);
}

std::vector<SvgPath> readLevelSvg(const std::function<std::string(std::string_view)>& readAsset,
        std::string_view path) {
    return parseLevelSvg(readAsset(path));
}

std::vector<SvgPath> readSvgFile(const char* path) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    if (!file) return {};
    const auto length = file.tellg();
    if (length < 0) return {};
    std::string bytes(static_cast<std::size_t>(length), '\0');
    file.seekg(0);
    if (!file.read(bytes.data(), static_cast<std::streamsize>(bytes.size()))) return {};
    return parseLevelSvg(std::move(bytes));
}

}
