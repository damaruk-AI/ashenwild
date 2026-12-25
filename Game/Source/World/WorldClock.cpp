#include "WorldClock.h"

#include <algorithm>

namespace ashenwild::world {

WorldClock::WorldClock(float day_length_seconds) noexcept
    : day_length_seconds_(std::max(day_length_seconds, 1.0f)) {}

void WorldClock::update(float delta_seconds) noexcept {
    if (delta_seconds <= 0.0f) return;
    time_ += delta_seconds / day_length_seconds_;
    time_ -= static_cast<float>(static_cast<int>(time_));
}

bool WorldClock::is_night() const noexcept {
    const float hour = hour_of_day();
    return hour < 6.0f || hour >= 19.0f;
}

} // namespace ashenwild::world
