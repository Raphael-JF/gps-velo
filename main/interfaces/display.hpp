#pragma once

#include "domain/bike_computer.hpp"

class IDisplay {
public:
  virtual ~IDisplay() = default;
  virtual void show(const domain::BikeComputerState& state) = 0;
};
