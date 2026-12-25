#include "PlayerState.h"

#include <algorithm>

namespace ashenwild::gameplay {
namespace {
float clamp_meter(float value) noexcept {
    return std::clamp(value, 0.0f, 100.0f);
}
}

void PlayerState::apply_damage(float amount) noexcept {
    if (amount > 0.0f) health = clamp_meter(health - amount);
}

void PlayerState::consume_stamina(float amount) noexcept {
    if (amount > 0.0f) stamina = clamp_meter(stamina - amount);
}

void PlayerState::restore_stamina(float amount) noexcept {
    if (amount > 0.0f) stamina = clamp_meter(stamina + amount);
}

void PlayerState::tick_survival(float delta_seconds) noexcept {
    if (delta_seconds <= 0.0f || !is_alive()) return;

    hunger = clamp_meter(hunger - 0.025f * delta_seconds);
    thirst = clamp_meter(thirst - 0.045f * delta_seconds);

    if (hunger <= 0.0f) apply_damage(0.5f * delta_seconds);
    if (thirst <= 0.0f) apply_damage(1.0f * delta_seconds);

    restore_stamina(4.0f * delta_seconds);
}

} // namespace ashenwild::gameplay
