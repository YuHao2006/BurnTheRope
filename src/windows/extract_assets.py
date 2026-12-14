from pathlib import Path, PurePosixPath
from shutil import copyfile, copyfileobj, copytree
from sys import argv
from zipfile import ZipFile


def extract(source: Path, destination: Path, license_file: Path) -> None:
    folders = {"audio", "font", "gfx", "levels", "particles", "text", "xml_bin"}
    if source.is_dir():
        for folder in folders:
            copytree(source / folder, destination / folder, dirs_exist_ok=True)
    else:
        extract_apk(source, destination, folders)
    license_path = destination / "licenses" / "FreeType.txt"
    license_path.parent.mkdir(exist_ok=True)
    copyfile(license_file, license_path)
    (destination / ".btr-windows-assets").touch()


def extract_apk(apk: Path, destination: Path, folders: set[str]) -> None:
    with ZipFile(apk) as archive:
        for member in archive.infolist():
            path = PurePosixPath(member.filename)
            if member.is_dir() or len(path.parts) < 3 or path.parts[0] != "assets" or path.parts[1] not in folders:
                continue
            if ".." in path.parts or any("\\" in part or ":" in part for part in path.parts):
                raise ValueError(f"Invalid asset path {path}")
            target = destination.joinpath(*path.parts[1:])
            target.parent.mkdir(parents=True, exist_ok=True)
            with archive.open(member) as source, target.open("wb") as output:
                copyfileobj(source, output)


if __name__ == "__main__":
    license_file = Path(argv[3]) if len(argv) > 3 else Path(__file__).resolve().parents[2] / "reverse/cpp/FREETYPE-LICENSE.txt"
    extract(Path(argv[1]), Path(argv[2]), license_file)
