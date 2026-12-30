#pragma once

#include "esp_err.h"
#include "interfaces/magnetometer.hpp"



#include "driver/i2c_master.h"
#include "esp_lcd_io_i2c.h"

class Qmc5883p final : public IMagnetometer {
public:
    explicit Qmc5883p(i2c_master_bus_handle_t i2c_bus);
    bool read(domain::Heading& heading) override;
};
