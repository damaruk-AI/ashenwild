#include "Gameplay/PlayerState.h"
#include "World/WorldClock.h"

#include <iomanip>
#include <iostream>

int main()
{
    ashenwild::gameplay::PlayerState player;
    ashenwild::world::WorldClock world_clock;

    std::cout << "ASHENWILD 0.2.0 — native gameplay foundation\n";
#ifdef ASHENWILD_WITH_JOLT
    std::cout << "Jolt Physics dependency: linked\n";
#else
    std::cout << "Jolt Physics dependency: unavailable\n";
#endif
    std::cout << std::fixed << std::setprecision(1);
    std::cout << "Player vitals — health: " << player.health
              << " | stamina: " << player.stamina
              << " | hunger: " << player.hunger
              << " | thirst: " << player.thirst << "\n";
    std::cout << "World clock — " << world_clock.hour_of_day()
              << ":00 | " << (world_clock.is_night() ? "night" : "day") << "\n";
    std::cout << "Core systems initialized. Wicked Engine rendering integration is pending.\n";
    return 0;
}
