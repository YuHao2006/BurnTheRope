#pragma once

#include "rope_ignition.hpp"
#include <jni.h>

inline btr::FastRandom readRandomState(JNIEnv& env, jintArray words) {
    jint values[4]{};
    env.GetIntArrayRegion(words, 0, 4, values);
    return {std::uint32_t(values[0]), std::uint32_t(values[1]), std::uint32_t(values[2]), std::uint32_t(values[3])};
}

inline void writeRandomState(JNIEnv& env, jintArray words, const btr::FastRandom& state) {
    const jint values[]{jint(state.first), jint(state.second), jint(state.third), jint(state.fourth)};
    env.SetIntArrayRegion(words, 0, 4, values);
}
