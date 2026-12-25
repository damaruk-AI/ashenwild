# Wicked Engine integration

Upstream: https://github.com/turanszkij/WickedEngine

Wicked Engine is the selected rendering/game framework. Its upstream documentation lists macOS support and provides Xcode projects, including a minimal macOS template at Samples/Template_MacOS/Template_MacOS.xcodeproj.

For macOS, use the upstream Xcode template and static-library project as documented. Do not assume the engine is a drop-in CMake FetchContent dependency on macOS.

Planned integration:
1. Bring upstream source into Engine/WickedEngine as a pinned Git submodule.
2. Build the engine static library with its supported Xcode project.
3. Base the ASHENWILD app target on the upstream macOS template.
4. Add the gameplay layer and Jolt-backed physics adapter.
5. Record the exact upstream commit and license notices.

The engine is not yet vendored or linked in this commit.
