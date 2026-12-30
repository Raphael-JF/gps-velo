#pragma once

#include "position.hpp"

namespace domain {

// Distances are returned in metres; bearings are returned in radians.
double calculate_distance(const Position& from, const Position& to);
double calculate_bearing(const Position& from, const Position& to);

} // namespace domain
