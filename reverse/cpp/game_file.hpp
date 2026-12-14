#pragma once

#include <cstdio>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

class AndroidJvm {
public:
    virtual int environment(void*& output, int version) = 0;
    virtual int attach(void*& output) = 0;
    virtual void detach() = 0;
protected:
    ~AndroidJvm() = default;
};

void* getAndroidJniEnv(AndroidJvm& vm);
void detachAndroidThread(AndroidJvm& vm);

class AndroidJavaBridge {
public:
    virtual void* newString(const char* bytes) = 0;
    virtual std::uint8_t sameObject(void* left, void* right) = 0;
    virtual void* objectClass(void* object) = 0;
    virtual void* lookupMethod(void* type, const char* name, const char* signature) = 0;
    virtual void* lookupStaticMethod(void* type, const char* name, const char* signature) = 0;
    virtual void* lookupField(void* type, const char* name, const char* signature, bool staticField) = 0;
    virtual void* readField(void* receiver, void* field, bool staticField) = 0;
    virtual void deleteLocal(void* reference) = 0;
    virtual void* newGlobal(void* reference) = 0;
    virtual void deleteGlobal(void* reference) = 0;
    virtual void* findClass(const char* name) = 0;
    virtual std::uint8_t exceptionCheck() = 0;
    virtual void clearException() = 0;
    virtual void* callObject(void* receiver, void* method, void* argument) = 0;
    virtual std::uint8_t callBoolean(void* receiver, void* method, void* argument) = 0;
    virtual const char* acquireUtf(void* string) = 0;
    virtual void releaseUtf(void* string, const char* bytes) = 0;
protected:
    ~AndroidJavaBridge() = default;
};

bool isNullJavaObject(AndroidJavaBridge& java, void* object);
void* makeAndroidJavaString(AndroidJavaBridge& java, const std::string& value);
void* getAndroidJavaMethod(AndroidJavaBridge& java, void* receiver, const char* name, const char* signature);
void* getAndroidJavaClassMethod(AndroidJavaBridge& java, void* type, const char* name, const char* signature);
void* getAndroidJavaConstructor(AndroidJavaBridge& java, void* type, const char* signature);
void* getAndroidJavaObjectField(AndroidJavaBridge& java, void* object, const char* name, const char* signature);
void* getAndroidJavaStringField(AndroidJavaBridge& java, void* object, const char* name);
void* getAndroidJavaStaticObjectField(AndroidJavaBridge& java, void* type, const char* name, const char* signature);
void* getAndroidJavaStaticStringField(AndroidJavaBridge& java, void* type, const char* name);
void* allocateAndroidGlobalRef(AndroidJavaBridge& java, void* object);
void removeAndroidGlobalRef(AndroidJavaBridge& java, void* object);
std::string convertAndroidJavaString(AndroidJavaBridge* java, void* string);
bool checkAndroidJniException(AndroidJavaBridge& java, bool clear);
void* getAndroidJavaClass(AndroidJavaBridge& java, const char* name);
void* findAndroidJavaClass(AndroidJavaBridge& java, const char* name);
std::string getAndroidFilePath(AndroidJavaBridge& java, void* receiver);
std::string getAndroidApkPath(AndroidJavaBridge& java, void* receiver, const char* packageName);
bool createAndroidDirs(AndroidJavaBridge& java, void* receiver, const char* filename);

class GameAssetArchive {
public:
    virtual void* open(const char* assetPath) noexcept = 0;
    virtual bool size(const char* assetPath, std::uint32_t& bytes) noexcept = 0;
    virtual std::int64_t read(void* entry, void* output, std::uint32_t count) noexcept = 0;
    virtual void close(void* entry) noexcept = 0;
protected:
    ~GameAssetArchive() = default;
};

struct LegacyArchiveOps {
    void* (*open)(const char*, int, int*) noexcept;
    int (*close)(void*) noexcept;
};

void unloadLegacyArchive(void*& archive, const LegacyArchiveOps& ops) noexcept;
bool loadLegacyArchive(void*& archive, const char* path, const LegacyArchiveOps& ops) noexcept;
std::vector<std::string> androidSvgFilesAtPath(std::string_view directory, std::string_view filter) noexcept;

class GameFile {
public:
    explicit GameFile(GameAssetArchive* archive = nullptr) noexcept : archive_(archive) {}
    GameFile(GameAssetArchive* archive, const char* path, bool write);
    ~GameFile();
    GameFile(const GameFile&) = delete;
    GameFile& operator=(const GameFile&) = delete;

    bool open(const char* path, bool write);
    bool isOpen() const noexcept;
    void close() noexcept;
    bool read(void* output, std::uint32_t count) noexcept;
    bool write(const void* input, std::uint32_t count) noexcept;
    std::uint32_t size() const noexcept;

private:
    GameAssetArchive* archive_;
    std::FILE* disk_ = nullptr;
    void* entry_ = nullptr;
    std::uint32_t archiveSize_ = 0;
};

void deleteAndroidFileAtPath(std::string_view filename, std::string_view prefix,
    std::string_view folder, std::string_view suffix) noexcept;
std::uint32_t readGameFileBytes(GameFile& file, std::uint8_t* output, std::uint32_t count) noexcept;

}
