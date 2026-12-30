#pragma once

#include "interfaces/gps.hpp"

class GpsDriver final : public IGps {
public:
    bool read(domain::Position& position) override;
};
