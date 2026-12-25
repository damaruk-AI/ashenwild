#pragma once

namespace ashenwild::gameplay {

struct PlayerState {
    float health = 100.0f;
    float stamina = 100.0f;
    float hunger = 100.0f;
    float thirst = 100.0f;

    void apply_damage(float amount) noexcept;
    void consume_stamina(float amount) noexcept;
    void restore_stamina(float amount) noexcept;
    void tick_survival(float delta_seconds) noexcept;

    [[nodiscard]] bool is_alive() const noexcept { return health > 0.0f; }
};

} // namespace ashenwild::gameplay
