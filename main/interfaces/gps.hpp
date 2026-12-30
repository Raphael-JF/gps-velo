#pragma once

#include "domain/gps/position.hpp"

class IGps {
public:
  virtual ~IGps() = default;
  virtual bool read(domain::Position& position) = 0;
};
