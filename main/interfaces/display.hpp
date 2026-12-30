#pragma once

#include <cstdint>

class IDisplay {
public:
  virtual ~IDisplay() = default;
  virtual void set_cursor(uint8_t col, uint8_t row) = 0;
  virtual void print(const char* str) = 0;
  virtual void print(const char* str, uint8_t size) = 0;
  virtual void clear() = 0;
  virtual void create_char(uint8_t index, const uint8_t* data) = 0;
  virtual void write(uint8_t index) = 0;
  virtual void set_backlight(bool state) = 0;
};
