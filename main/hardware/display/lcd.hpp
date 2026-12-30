#pragma once

#include "interfaces/display.hpp"
#include "driver/i2c_master.h"
#include "hd44780.h"
#include <cstring>

class Lcd final : public IDisplay {
private:
  i2c_master_bus_handle_t i2c_bus_;
  static i2c_master_dev_handle_t pcf8574_handle_;
  static hd44780_t lcd_;

  static esp_err_t write_to_pcf8574(const hd44780_t* lcd, uint8_t data);

public:
  explicit Lcd(i2c_master_bus_handle_t i2c_bus);
  void set_cursor(uint8_t col, uint8_t row) override;
  void print(const char* str) override;
  void print(const char* str, uint8_t size) override;
  void clear() override;
  void create_char(uint8_t index, const uint8_t* data) override;
  void write(uint8_t index) override;
  void set_backlight(bool state) override;
};

