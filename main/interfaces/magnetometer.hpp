#pragma once

#include "domain/compass/heading.hpp"

class IMagnetometer {
public:
  virtual ~IMagnetometer() = default;
  virtual bool read(domain::Heading& heading) = 0;
};
