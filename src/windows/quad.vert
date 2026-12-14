#version 450

layout(location = 0) in vec2 position;
layout(location = 1) in vec2 texCoord;
layout(location = 2) in vec4 color;
layout(location = 0) out vec2 uv;
layout(location = 1) out vec4 vertexColor;

layout(push_constant) uniform QuadConstants {
    vec2 projection;
    vec4 tint;
} quad;

void main() {
    gl_Position = vec4(position * quad.projection - 1.0, 0.0, 1.0);
    uv = texCoord;
    vertexColor = color;
}
