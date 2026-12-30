#pragma once

#include "interfaces/display.hpp"
#include "driver/i2c_master.h"
#include "hd44780.h"

class Lcd final : public IDisplay {
private:
    i2c_master_bus_handle_t i2c_bus_;
    i2c_master_dev_handle_t pcf8574_handle_;

    static esp_err_t write_to_pcf8574(const hd44780_t* lcd, uint8_t data);
  public:
    explicit Lcd(i2c_master_bus_handle_t i2c_bus);
    void show(const domain::BikeComputerState& state) override;
};
