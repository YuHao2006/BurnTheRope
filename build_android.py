"""Build the offline Android port with a local Android SDK and NDK."""

import argparse
import os
from pathlib import Path
import shutil
import subprocess
import zipfile

from extract_levels import extract_levels


ROOT = Path(__file__).resolve().parent
ABIS = ("arm64-v8a", "x86_64")


def tool(directory, name):
    for suffix in (".exe", ".bat", ""):
        path = directory / (name + suffix)
        if path.is_file():
            return str(path)
    raise FileNotFoundError(f"{name} in {directory}")


def run(*args):
    subprocess.run([str(arg) for arg in args], check=True)


def build_native(sdk, ndk, work):
    cmake = shutil.which("cmake")
    if cmake is None:
        installations = sorted((sdk / "cmake").glob("*/bin"), reverse=True)
        cmake = tool(installations[0], "cmake") if installations else None
    if cmake is None:
        raise FileNotFoundError("CMake executable not found")
    ninja = shutil.which("ninja")
    if ninja is None:
        ninja = tool(Path(cmake).parent, "ninja")
    if ndk is None:
        installations = sorted((sdk / "ndk").glob("*/build/cmake/android.toolchain.cmake"),
                               key=lambda path: tuple(int(part) for part in path.parents[2].name.split(".")))
        if not installations:
            raise FileNotFoundError("Android NDK not found")
        ndk = installations[-1].parents[2]
    toolchain = ndk.resolve() / "build" / "cmake" / "android.toolchain.cmake"
    libraries = {}
    for abi in ABIS:
        output = work / "native" / abi
        run(cmake, "-S", ROOT / "src" / "native", "-B", output, "-G", "Ninja",
            f"-DCMAKE_MAKE_PROGRAM={ninja}", f"-DCMAKE_TOOLCHAIN_FILE={toolchain}",
            "-DCMAKE_BUILD_TYPE=Release", f"-DANDROID_ABI={abi}", "-DANDROID_PLATFORM=android-23",
            "-DANDROID_STL=c++_static", "-DANDROID_SUPPORT_FLEXIBLE_PAGE_SIZES=ON")
        run(cmake, "--build", output, "--target", "btr_android")
        libraries[abi] = output / "libbtr_android.so"
    return libraries


def build(original, sdk, java, ndk=None, playtest=False):
    work = ROOT / "build" / "android"
    dist = ROOT / "dist"
    assets = work / "assets"
    classes = work / "classes"
    resources = work / "res" / "drawable"
    for directory in (assets, classes, resources, dist):
        directory.mkdir(parents=True, exist_ok=True)
    sdk_tools = sdk / "build-tools" / "35.0.0"
    android_jar = sdk / "platforms" / "android-35" / "android.jar"
    os.environ["JAVA_HOME"] = str(java)
    if original:
        with zipfile.ZipFile(original) as archive:
            extract_levels(archive.read, assets / "levels")
            for name in archive.namelist():
                if not name.endswith("/") and name.startswith("assets/") and ".." not in Path(name).parts:
                    archive.extract(name, work)
            icon = "res/drawable-mdpi/icon.png"
            if icon not in archive.namelist():
                icon = "res/drawable-mdpi-v4/icon.png"
            (resources / "icon.png").write_bytes(archive.read(icon))
    else:
        shutil.copytree(ROOT / "assets", assets, dirs_exist_ok=True)
        extract_levels(lambda name: (ROOT / name).read_bytes(), assets / "levels")
        shutil.copyfile(ROOT / "android-art/res/drawable-mdpi-v4/icon.png", resources / "icon.png")

    run(tool(sdk_tools, "aapt2"), "compile", "--dir", work / "res", "-o", work / "resources.zip")
    package_args = ("--rename-manifest-package", "com.burnrope.test") if playtest else ()
    run(tool(sdk_tools, "aapt2"), "link", "-I", android_jar, "--manifest",
        ROOT / "src" / "AndroidManifest.xml", *package_args, "-o", work / "base.apk", work / "resources.zip")
    run(tool(java / "bin", "javac"), "-encoding", "UTF-8", "--release", "8",
        "-classpath", android_jar, "-d", classes, *sorted((ROOT / "src").glob("*.java")))
    run(tool(sdk_tools, "d8"), "--lib", android_jar, "--min-api", "23", "--output", work,
        *sorted(classes.rglob("*.class")))
    native = build_native(sdk, ndk, work)

    unsigned = work / "unsigned.apk"
    shutil.copyfile(work / "base.apk", unsigned)
    with zipfile.ZipFile(unsigned, "a") as archive:
        archive.write(work / "classes.dex", "classes.dex", zipfile.ZIP_DEFLATED)
        license_path = Path(__file__).resolve().parent / "reverse" / "cpp" / "FREETYPE-LICENSE.txt"
        archive.write(license_path, "assets/licenses/FreeType.txt", zipfile.ZIP_DEFLATED)
        for abi, library in native.items():
            archive.write(library, f"lib/{abi}/libbtr_android.so", zipfile.ZIP_STORED)
        for path in sorted(assets.rglob("*")):
            if path.is_file():
                compression = zipfile.ZIP_STORED if path.suffix in (".png", ".wav", ".mp3") else zipfile.ZIP_DEFLATED
                archive.write(path, path.relative_to(work).as_posix(), compression)
    aligned = work / "aligned.apk"
    run(tool(sdk_tools, "zipalign"), "-P", "16", "-f", "4", unsigned, aligned)
    key = work.parent / "local-signing.jks"
    if not key.exists():
        run(tool(java / "bin", "keytool"), "-genkeypair", "-keystore", key,
            "-storepass", "android", "-keypass", "android", "-alias", "local-port",
            "-keyalg", "RSA", "-keysize", "2048", "-validity", "10000",
            "-dname", "CN=Local Burn the Rope Port", "-storetype", "JKS")
    output = dist / ("Burn-the-Rope-Test.apk" if playtest else "Burn-the-Rope-Revived.apk")
    run(tool(sdk_tools, "apksigner"), "sign", "--ks", key, "--ks-key-alias", "local-port",
        "--ks-pass", "pass:android", "--key-pass", "pass:android", "--v4-signing-enabled", "false",
        "--out", output, aligned)
    run(tool(sdk_tools, "apksigner"), "verify", "--verbose", output)
    run(tool(sdk_tools, "zipalign"), "-P", "16", "-c", "4", output)
    print(output)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--original", type=Path, help="Override repository assets with a 1.2.24 APK")
    parser.add_argument("--sdk", type=Path, default=os.getenv("ANDROID_HOME") or os.getenv("ANDROID_SDK_ROOT")
                        or "C:/UserProgram/DevTools/AndroidSdk")
    parser.add_argument("--java", type=Path, default=os.getenv("JAVA_HOME"))
    parser.add_argument("--ndk", type=Path, default=os.getenv("ANDROID_NDK_ROOT"))
    parser.add_argument("--playtest", action="store_true", help="build the com.burnrope.test APK")
    args = parser.parse_args()
    if args.java is None:
        parser.error("set JAVA_HOME or pass --java")
    build(args.original, args.sdk, args.java, args.ndk, playtest=args.playtest)
