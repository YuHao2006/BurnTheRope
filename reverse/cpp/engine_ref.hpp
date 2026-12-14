#pragma once

#include <cstdint>

namespace btr {

template <class T>
void destroyEngineRefObject(T& object, decltype(T::dispatch) baseDispatch) noexcept {
    object.dispatch = baseDispatch;
}

template <class T, class Release>
void deleteEngineRefObject(T& object, decltype(T::dispatch) baseDispatch, Release release) noexcept {
    destroyEngineRefObject(object, baseDispatch);
    release(&object);
}

// Hydra's reference slot stays populated during the last owner's deletion.
template <class T, class Delete>
void releaseEngineReference(T*& reference, Delete destroy) noexcept(noexcept(destroy(reference))) {
    auto* object = reference;
    if (!object) return;
    if (--object->references == 0) destroy(object);
    reference = nullptr;
}

template <class T, class Delete>
void setGameObjectGraphics(T*& graphics, T* const& source, Delete destroy) noexcept {
    releaseEngineReference(graphics, destroy);
    graphics = source;
    if (graphics) ++graphics->references;
}

template <class Graphics>
struct LegacyGameObject {
    std::uintptr_t dispatch;
    std::uint32_t references;
    Graphics* graphics;
};

template <class Graphics>
void initializeLegacyGameObject(LegacyGameObject<Graphics>& object, std::uintptr_t dispatch) noexcept {
    object.references = 0;
    object.graphics = nullptr;
    object.dispatch = dispatch;
}

template <class Graphics, class Delete>
void destroyLegacyGameObject(LegacyGameObject<Graphics>& object, std::uintptr_t dispatch,
        std::uintptr_t base, Delete destroy) {
    object.dispatch = dispatch;
    try {
        releaseEngineReference(object.graphics, destroy);
    } catch (...) {
        object.dispatch = base;
        throw;
    }
    object.dispatch = base;
}

template <class Graphics, class Delete, class Release>
void deleteLegacyGameObject(LegacyGameObject<Graphics>& object, std::uintptr_t dispatch,
        std::uintptr_t base, Delete destroy, Release release) {
    destroyLegacyGameObject(object, dispatch, base, destroy);
    release(&object);
}

}
