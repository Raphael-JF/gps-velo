#pragma once

#include "gps/position.hpp"
#include "compass/heading.hpp"

namespace domain {

struct BikeComputerState {
    Position position;
    Heading heading;
};

class BikeComputer {
public:
    void update_position(const Position& position) {
        state_.position = position;
    }

    void update_heading(const Heading& heading) {
        state_.heading = heading;
    }

    const BikeComputerState& state() const {
        return state_;
    }

private:
    BikeComputerState state_{};
};

} // namespace domain
