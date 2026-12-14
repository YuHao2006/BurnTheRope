#include "game_file.hpp"
#include "asset_buffer_reader.hpp"

#include <cstring>
#include <string>
#include <sys/stat.h>

#ifdef _WIN32
#include <io.h>
#endif

namespace btr {

void unloadLegacyArchive(void*& archive, const LegacyArchiveOps& ops) noexcept {
    if (!archive) return;
    ops.close(archive);
    archive = nullptr;
}

bool loadLegacyArchive(void*& archive, const char* path, const LegacyArchiveOps& ops) noexcept {
    unloadLegacyArchive(archive, ops);
    archive = ops.open(path, 0, nullptr);
    return archive != nullptr;
}

std::vector<std::string> androidSvgFilesAtPath(std::string_view, std::string_view) noexcept {
    return {};
}

void* getAndroidJniEnv(AndroidJvm& vm) {
    void* result = nullptr;
    if (vm.environment(result, 0x10006) != 0) vm.attach(result);
    return result;
}

void detachAndroidThread(AndroidJvm& vm) { vm.detach(); }

bool isNullJavaObject(AndroidJavaBridge& java, void* object) { return java.sameObject(object, nullptr) == 1; }

void* makeAndroidJavaString(AndroidJavaBridge& java, const std::string& value) {
    auto* string = java.newString(value.c_str());
    isNullJavaObject(java, string);
    return string;
}

void* getAndroidJavaMethod(AndroidJavaBridge& java, void* receiver, const char* name, const char* signature) {
    isNullJavaObject(java, receiver);
    auto* type = java.objectClass(receiver);
    auto* method = java.lookupMethod(type, name, signature);
    java.deleteLocal(type);
    return method;
}

void* getAndroidJavaClassMethod(AndroidJavaBridge& java, void* type, const char* name, const char* signature) {
    isNullJavaObject(java, type);
    return java.lookupStaticMethod(type, name, signature);
}

void* getAndroidJavaConstructor(AndroidJavaBridge& java, void* type, const char* signature) {
    isNullJavaObject(java, type);
    return java.lookupMethod(type, "<init>", signature);
}

void* getAndroidJavaObjectField(AndroidJavaBridge& java, void* object, const char* name, const char* signature) {
    isNullJavaObject(java, object);
    auto* type = java.objectClass(object);
    auto* field = java.lookupField(type, name, signature, false);
    java.deleteLocal(type);
    return java.readField(object, field, false);
}

void* getAndroidJavaStringField(AndroidJavaBridge& java, void* object, const char* name) {
    return getAndroidJavaObjectField(java, object, name, "Ljava/lang/String;");
}

void* getAndroidJavaStaticObjectField(AndroidJavaBridge& java, void* type, const char* name, const char* signature) {
    isNullJavaObject(java, type);
    auto* field = java.lookupField(type, name, signature, true);
    return java.readField(type, field, true);
}

void* getAndroidJavaStaticStringField(AndroidJavaBridge& java, void* type, const char* name) {
    return getAndroidJavaStaticObjectField(java, type, name, "Ljava/lang/String;");
}

void* allocateAndroidGlobalRef(AndroidJavaBridge& java, void* object) {
    return isNullJavaObject(java, object) ? nullptr : java.newGlobal(object);
}

void removeAndroidGlobalRef(AndroidJavaBridge& java, void* object) {
    if (!isNullJavaObject(java, object)) java.deleteGlobal(object);
}

std::string convertAndroidJavaString(AndroidJavaBridge* java, void* string) {
    if (!java) return {};
    const auto* bytes = java->acquireUtf(string);
    if (!bytes) return {};
    std::string path;
    try {
        path.assign(bytes);
    } catch (...) {
        java->releaseUtf(string, bytes);
        throw;
    }
    java->releaseUtf(string, bytes);
    return path;
}

bool checkAndroidJniException(AndroidJavaBridge& java, bool clear) {
    const bool pending = java.exceptionCheck() != 0;
    if (pending && clear) java.clearException();
    return pending;
}

void* getAndroidJavaClass(AndroidJavaBridge& java, const char* name) {
    checkAndroidJniException(java, true);
    auto* type = java.findClass(name);
    isNullJavaObject(java, type);
    return type;
}

void* findAndroidJavaClass(AndroidJavaBridge& java, const char* name) {
    checkAndroidJniException(java, true);
    auto* type = java.findClass(name);
    checkAndroidJniException(java, true);
    return type;
}

static std::string readAndroidPath(AndroidJavaBridge& java, void* receiver, const char* name,
        const char* signature, void* argument) {
    auto* method = getAndroidJavaMethod(java, receiver, name, signature);
    return convertAndroidJavaString(&java, java.callObject(receiver, method, argument));
}

std::string getAndroidFilePath(AndroidJavaBridge& java, void* receiver) {
    return readAndroidPath(java, receiver, "getFilePath", "()Ljava/lang/String;", nullptr);
}

std::string getAndroidApkPath(AndroidJavaBridge& java, void* receiver, const char* packageName) {
    auto* package = java.newString(packageName);
    if (!package) return {};
    return readAndroidPath(java, receiver, "getApkPath", "(Ljava/lang/String;)Ljava/lang/String;", package);
}

bool createAndroidDirs(AndroidJavaBridge& java, void* receiver, const char* filename) {
    auto* path = java.newString(filename);
    if (!path) return false;
    auto* method = getAndroidJavaMethod(java, receiver, "createParentDirs", "(Ljava/lang/String;)Z");
    return java.callBoolean(receiver, method, path) == 1;
}

GameFile::GameFile(GameAssetArchive* archive, const char* path, bool write) : GameFile(archive) {
    open(path, write);
}

GameFile::~GameFile() { close(); }

bool GameFile::open(const char* path, bool write) {
    close();
    if (*path == '/') {
        disk_ = std::fopen(path, write ? "wb" : "rb");
        return disk_ != nullptr;
    }
    if (!archive_) return false;
    constexpr char prefix[] = "assets/";
    constexpr auto prefixLength = sizeof(prefix) - 1;
    const auto pathLength = std::strlen(path);
    char local[256];
    std::string longPath;
    const char* asset = local;
    if (pathLength < sizeof(local) - prefixLength) {
        std::memcpy(local, prefix, prefixLength);
        std::memcpy(local + prefixLength, path, pathLength + 1);
    } else {
        longPath.reserve(prefixLength + pathLength);
        longPath.append(prefix, prefixLength).append(path, pathLength);
        asset = longPath.c_str();
    }
    entry_ = archive_->open(asset);
    if (!entry_) return false;
    if (archive_->size(asset, archiveSize_)) return true;
    close();
    return false;
}

bool GameFile::isOpen() const noexcept { return entry_ != nullptr || disk_ != nullptr; }

void GameFile::close() noexcept {
    if (entry_) {
        archive_->close(entry_);
        entry_ = nullptr;
    }
    if (disk_) {
        std::fclose(disk_);
        disk_ = nullptr;
    }
}

bool GameFile::read(void* output, std::uint32_t count) noexcept {
    if (entry_) return static_cast<std::uint32_t>(archive_->read(entry_, output, count)) == count;
    return disk_ && std::fread(output, 1, count, disk_) == count;
}

std::uint32_t readGameFileBytes(GameFile& file, std::uint8_t* output, std::uint32_t count) noexcept {
    return file.read(output, count) ? count : 0;
}

bool GameFile::write(const void* input, std::uint32_t count) noexcept {
    return !entry_ && disk_ && std::fwrite(input, 1, count, disk_) == count;
}

std::uint32_t GameFile::size() const noexcept {
    if (entry_) return archiveSize_;
    if (!disk_) return 0;
#ifdef _WIN32
    struct _stat64 status{};
    if (_fstat64(_fileno(disk_), &status)) return 0;
#else
    struct stat status{};
    if (fstat(fileno(disk_), &status)) return 0;
#endif
    return static_cast<std::uint32_t>(status.st_size);
}

void deleteAndroidFileAtPath(std::string_view, std::string_view, std::string_view, std::string_view) noexcept {}

AssetFileReader::AssetFileReader(GameAssetArchive* archive, const char* path)
    : AssetBufferReader(nullptr, 0, false) {
    GameFile file(archive, path, false);
    if (!file.isOpen()) return;
    const auto size = file.size();
    auto* bytes = new unsigned char[size];
    file.read(bytes, size);
    initialize(bytes, size, true);
}

}
