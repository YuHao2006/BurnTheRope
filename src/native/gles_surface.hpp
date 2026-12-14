#pragma once

#include "android_resume.hpp"
#include "engine_startup.hpp"
#include "quad_gles.hpp"
#include <GLES/gl.h>
#include <ctime>

inline std::uint32_t readAndroidTickTime() noexcept {
    timespec now{};
    clock_gettime(CLOCK_MONOTONIC, &now);
    return btr::androidTickMilliseconds(static_cast<std::uint32_t>(now.tv_sec), static_cast<std::int32_t>(now.tv_nsec));
}

inline void initializeLevelGl(int width, int height) noexcept {
    glBindBuffer(GL_ARRAY_BUFFER, 0);
    glActiveTexture(GL_TEXTURE0);
    glClientActiveTexture(GL_TEXTURE0);
    glEnable(GL_TEXTURE_2D);
    glEnableClientState(GL_VERTEX_ARRAY);
    glEnableClientState(GL_TEXTURE_COORD_ARRAY);
    glEnableClientState(GL_COLOR_ARRAY);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrthof(0, width, height, 0, btr::engineProjectionNear, btr::engineProjectionFar);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

inline void clearLevelViewport(const btr::QuadRenderView& view) noexcept {
    glViewport(view.viewportX, view.viewportY, view.viewportWidth, view.viewportHeight);
    glDepthMask(GL_TRUE);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}
