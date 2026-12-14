param(
    [Parameter(Mandatory = $true)]
    [string]$GhidraHome,
    [string]$JavaHome,
    [string]$Apk = (Join-Path $PSScriptRoot '../Burn-the-Rope-1.2.24.apk'),
    [ValidateSet('armeabi', 'armeabi-v7a', 'x86')]
    [string]$Abi = 'x86',
    [switch]$CoreOnly
)

$ErrorActionPreference = 'Stop'
$workspace = Split-Path $PSScriptRoot -Parent
$build = Join-Path $workspace 'build'
$settings = @{
    'armeabi' = @{ Project = 'BtrArmv5Named'; Processor = 'ARM:LE:32:v5t'; Compiler = 'default' }
    'armeabi-v7a' = @{ Project = 'BtrArmv7'; Processor = 'ARM:LE:32:v7'; Compiler = 'default' }
    'x86' = @{ Project = 'BtrX86'; Processor = 'x86:LE:32:default'; Compiler = 'gcc' }
}[$Abi]
$binaryDir = if ($Abi -eq 'x86') { $build } else { Join-Path $build $Abi }
New-Item -ItemType Directory -Force $binaryDir | Out-Null
$binary = Join-Path $binaryDir 'libbtr.so'
$launcher = Join-Path (Resolve-Path -LiteralPath $GhidraHome).Path 'support/analyzeHeadless.bat'
if ($JavaHome) {
    $env:JAVA_HOME = (Resolve-Path -LiteralPath $JavaHome).Path
    $env:Path = (Join-Path $env:JAVA_HOME 'bin') + ';' + $env:Path
}

Add-Type -AssemblyName System.IO.Compression.FileSystem
$archive = [System.IO.Compression.ZipFile]::OpenRead((Resolve-Path -LiteralPath $Apk).Path)
try {
    $library = $archive.GetEntry("lib/$Abi/libbtr.so")
    if ($null -eq $library) { throw "APK is missing lib/$Abi/libbtr.so" }
    [System.IO.Compression.ZipFileExtensions]::ExtractToFile($library, $binary, $true)
} finally {
    $archive.Dispose()
}

$outputName = if ($CoreOnly) { "decompiled/$Abi-core" } else { "decompiled/$Abi" }
$output = Join-Path $PSScriptRoot $outputName
$scope = if ($CoreOnly) { 'core' } elseif ($Abi -eq 'armeabi') { 'named' } else { 'all' }
$project = Join-Path $build ($settings.Project + '.gpr')
$inputOptions = if (Test-Path -LiteralPath $project) { @('-process', 'libbtr.so', '-noanalysis') }
                else { @('-import', $binary, '-processor', $settings.Processor, '-cspec', $settings.Compiler,
                         '-analysisTimeoutPerFile', '420') }
& $launcher $build $settings.Project @inputOptions -scriptPath (Join-Path $PSScriptRoot 'ghidra') -postScript ExportBtr.java $output $scope -postScript ExportBtrEvidence.java $output -max-cpu 4 -log (Join-Path $build "ghidra-$Abi.log")
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
