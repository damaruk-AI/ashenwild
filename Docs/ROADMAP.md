# ASHENWILD Roadmap

## Foundation 0.1 — repository and native build
- [x] Create the GitHub repository and project layout.
- [x] Establish a C++17 CMake bootstrap.
- [x] Configure Jolt Physics as a pinned source dependency.
- [ ] Verify the bootstrap on the developer's Mac.
- [ ] Add a reproducible CI build.

## Prototype 0.2 — engine window and wilderness
- [ ] Integrate Wicked Engine using its official macOS Xcode template.
- [ ] Create the application entry point and game loop.
- [ ] Load a test scene with terrain, sky and directional lighting.
- [ ] Add a controllable third-person character and camera.
- [ ] Connect Jolt collision and rigid-body simulation to gameplay.

## Vertical slice 0.3 — survival loop
- [ ] Physics-aware interactable objects.
- [ ] Health, stamina and one environmental hazard.
- [ ] One enemy with readable perception and attack states.
- [ ] One compact, hand-authored wilderness area.
- [ ] Save/load a minimal player state.

## Expansion — after the vertical slice is stable
- [ ] Inventory, crafting and equipment.
- [ ] More enemy behaviours and wildlife.
- [ ] Larger connected wilderness regions and hidden locations.
- [ ] Audio, animation polish, accessibility and performance.

A milestone is complete only when its acceptance criteria are implemented and tested. Roadmap checkboxes are not claims that features already exist.
