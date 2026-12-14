#pragma once

#include "rope_math.hpp"

#include <array>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

struct SvgPath {
    std::vector<Vec2> points;
    std::uint32_t fill = 0, stroke = 0;
    float strokeWidth = 1.0f;
    bool hasFill = false, hasStroke = false, closed = false;
    std::string id;
};

struct SvgTransform {
    float a = 1, b = 0, c = 0, d = 1, x = 0, y = 0;

    Vec2 apply(Vec2 point) const noexcept {
        return {(point.x * a + point.y * c) + x, (point.x * b + point.y * d) + y};
    }
};

struct SvgStyle {
    SvgTransform transform;
    std::uint32_t fill = 0, stroke = 0;
    float fillOpacity = 1, strokeOpacity = 1, strokeWidth = 1;
    bool hasFill = false, hasStroke = false, visible = true;
    char id[32]{};
};
static_assert(sizeof(SvgStyle) == 0x50 && offsetof(SvgStyle, id) == 0x2f);

bool applySvgAttribute(SvgStyle& style, std::string_view name, const char* value);
void applySvgDeclaration(SvgStyle& style, std::string_view declaration, char boundary = '\0');

struct SvgCurveBuffer {
    Vec2* points = nullptr;
    unsigned size = 0, capacity = 0;
};

struct LegacySvgPath {
    Vec2* points;
    unsigned size;
    std::uint32_t fill, stroke;
    float strokeWidth;
    bool hasFill, hasStroke, closed;
    char id[32];
    LegacySvgPath* next;
};

struct SvgTagFlags {
    bool insidePath = false, definitions = false;
};

struct LegacySvgParser {
    std::array<SvgStyle, 128> styles;
    int active = 0;
    SvgCurveBuffer scratch;
    LegacySvgPath* paths = nullptr;
    SvgTagFlags flags;
    float tolerance = 1.0f;
};

void beginLegacySvgElement(LegacySvgParser& parser, std::string_view name, const char* const* attributes,
    void* (*allocate)(std::size_t), void (*release)(void*));
void endSvgElement(int& active, SvgTagFlags& flags, std::string_view name) noexcept;
void ignoreSvgText(void*, const char*) noexcept;

void parseSvgPathAttributes(SvgStyle& style, const char* const* attributes, SvgCurveBuffer& scratch,
    LegacySvgPath*& paths, float tolerance, void* (*allocate)(std::size_t), void (*release)(void*));

void tessellateSvgCubic(SvgCurveBuffer& buffer, const std::array<Vec2, 4>& control, float tolerance, int depth,
    void* (*allocate)(std::size_t), void (*release)(void*));
void tessellateSvgQuadratic(SvgCurveBuffer& buffer, const std::array<Vec2, 3>& control, float tolerance, int depth,
    void* (*allocate)(std::size_t), void (*release)(void*));

using XmlStart = void (*)(void*, const char*, const char* const*);
using XmlText = void (*)(void*, const char*);
bool parseSvgXmlInPlace(char* input, void* context, XmlStart start, XmlText end, XmlText content);
bool parseSvgXml(std::string input, void* context, XmlStart start, XmlText end, XmlText content);
LegacySvgPath* parseLegacySvg(char* input, void* (*allocate)(std::size_t), void (*release)(void*));
void deleteLegacySvgPaths(LegacySvgPath* paths, void (*release)(void*));

std::vector<SvgPath> parseLevelSvg(std::string svg);
std::vector<SvgPath> readLevelSvg(const std::function<std::string(std::string_view)>& readAsset,
    std::string_view path);
std::vector<SvgPath> readSvgFile(const char* path);

}
