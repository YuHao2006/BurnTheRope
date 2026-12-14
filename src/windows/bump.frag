#version 450

layout(set = 0, binding = 0) uniform sampler2D artwork;
layout(set = 1, binding = 0) uniform sampler2D normalMap;
layout(location = 0) in vec2 uv;
layout(location = 1) in vec4 vertexColor;
layout(location = 0) out vec4 pixel;

layout(push_constant) uniform QuadConstants {
    vec2 projection;
    vec4 tint;
} quad;

void main() {
    vec4 base = texture(artwork, uv);
    vec3 normal = texture(normalMap, uv).rgb * 2.0 - 1.0;
    vec3 direction = vertexColor.rgb * 2.0 - 1.0;
    float intensity = clamp(dot(normal, direction), 0.0, 1.0);
    pixel = vec4(base.rgb * quad.tint.rgb * intensity, base.a);
}
