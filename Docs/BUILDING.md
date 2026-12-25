# Building ASHENWILD

## Current status
The repository is at its foundation milestone. CMake builds a small native C++ bootstrap executable and fetches Jolt Physics. This is not yet a playable game, and Wicked Engine is not yet linked into the executable.

## macOS (initial target)
Requirements:
- Xcode Command Line Tools (xcode-select --install)
- CMake 3.23 or newer
- Git
- C++17-capable Apple Clang

From the repository root:

    cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
    cmake --build build --config Release
    ./build/ashenwild

The first configure downloads the pinned Jolt source and needs internet access.

### Wicked Engine on macOS
Wicked Engine's upstream documentation directs macOS developers to its Xcode projects:
- WickedEngine/WickedEngine.xcodeproj builds the static library.
- Samples/Template_MacOS/Template_MacOS.xcodeproj is a minimal native macOS application template.

Clone the upstream source into this repository:

    git clone https://github.com/turanszkij/WickedEngine.git Engine/WickedEngine

Open the template project in Xcode and use it as the supported starting point for the ASHENWILD app target. The next integration change will add our game layer, link the Wicked Engine static library, and retain Jolt as the physics backend. Do not manually copy engine source files into this repository.

## Linux
Wicked Engine supports CMake on Linux. Configure the bootstrap and Jolt with:

    cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
    cmake --build build --parallel

Install platform C++ build tools and SDL2 development files as required by Wicked Engine.

## Windows
Wicked Engine's documented primary workflow is its Visual Studio solution. Connect the native game target through the supported Windows project/template during the Windows integration milestone.

## Troubleshooting
- If CMake cannot find a compiler, install the platform's C++ build tools.
- If the Jolt download fails, check network access and rerun configure.
- Keep generated output inside build/, which is ignored by Git.
