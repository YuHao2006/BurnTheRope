#version 450

layout(set = 0, binding = 0) uniform sampler2D artwork;
layout(location = 0) in vec2 uv;
layout(location = 1) in vec4 vertexColor;
layout(location = 0) out vec4 pixel;

layout(push_constant) uniform QuadConstants {
    vec2 projection;
    vec4 tint;
} quad;

void main() {
    pixel = texture(artwork, uv) * vertexColor * quad.tint;
}
