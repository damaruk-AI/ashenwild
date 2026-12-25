# ASHENWILD

**ASHENWILD** is an original third-person open-world survival adventure built in native C++.

The project uses **Wicked Engine** for rendering, scenes, animation and tooling, and **Jolt Physics** for rigid-body simulation and collision detection.

> Status: early foundation. This repository is not yet a playable game. The first target is a small, polished wilderness prototype before expanding the world.

## Principles
- Native desktop game first; macOS (Apple Silicon) is the initial development target.
- Real C++ engine and physics dependencies; no HTML game wrapper.
- Small, testable gameplay systems and documented milestones.
- Pin third-party dependencies and preserve their upstream licenses.
- Prefer playable vertical slices over large unfinished feature lists.

## Layout
- Game/Source — game code
- Game/Assets — original game assets
- Engine — third-party engine integration
- Docs — architecture, setup and roadmap
- Tests — automated tests
- CMakeLists.txt — native build and Jolt dependency

## Current milestone
**Foundation 0.1** establishes the native C++ project, Jolt dependency configuration and engine integration workflow. Wicked Engine's official macOS workflow uses its Xcode projects; see Docs/BUILDING.md. We will integrate the engine through its supported project/template rather than pretending it is a generic CMake package.

## Build
See Docs/BUILDING.md.

## Third-party software
- [Wicked Engine](https://github.com/turanszkij/WickedEngine)
- [Jolt Physics](https://github.com/jrouwe/JoltPhysics) — MIT License

Third-party licenses remain applicable. This game's MIT license does not replace or override dependency licenses.
