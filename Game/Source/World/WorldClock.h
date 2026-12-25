#pragma once

namespace ashenwild::world {

class WorldClock {
public:
    explicit WorldClock(float day_length_seconds = 1200.0f) noexcept;

    void update(float delta_seconds) noexcept;
    [[nodiscard]] float normalized_time() const noexcept { return time_; }
    [[nodiscard]] float hour_of_day() const noexcept { return time_ * 24.0f; }
    [[nodiscard]] bool is_night() const noexcept;

private:
    float day_length_seconds_;
    float time_ = 0.30f;
};

} // namespace ashenwild::world
