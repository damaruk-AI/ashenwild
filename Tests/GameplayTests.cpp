#include "Gameplay/PlayerState.h"
#include "World/WorldClock.h"

#include <cassert>
#include <cmath>
#include <iostream>

int main() {
    using ashenwild::gameplay::PlayerState;
    using ashenwild::world::WorldClock;

    PlayerState player;
    player.apply_damage(25.0f);
    assert(std::abs(player.health - 75.0f) < 0.001f);

    player.consume_stamina(40.0f);
    assert(std::abs(player.stamina - 60.0f) < 0.001f);
    player.restore_stamina(10.0f);
    assert(std::abs(player.stamina - 70.0f) < 0.001f);

    player.apply_damage(1000.0f);
    assert(!player.is_alive());
    const float dead_health = player.health;
    player.tick_survival(10.0f);
    assert(player.health == dead_health);

    WorldClock clock(100.0f);
    clock.update(50.0f);
    assert(std::abs(clock.normalized_time() - 0.80f) < 0.001f);
    clock.update(100.0f);
    assert(std::abs(clock.normalized_time() - 0.80f) < 0.001f);

    std::cout << "ASHENWILD gameplay tests passed.\n";
    return 0;
}
