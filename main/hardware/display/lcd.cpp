#include "lcd.hpp"


Lcd::Lcd(i2c_master_bus_handle_t i2c_bus) {
  i2c_device_config_t dev_cfg{};
  dev_cfg.dev_addr_length = I2C_ADDR_BIT_LEN_7;
  dev_cfg.device_address = 0x27;
  dev_cfg.scl_speed_hz = 100000;

  i2c_master_dev_handle_t pcf8574_handle = nullptr;
  ESP_ERROR_CHECK(i2c_master_bus_add_device(i2c_bus, &dev_cfg, &pcf8574_handle));
  static hd44780_t lcd = {
      .write_cb = write_to_pcf8574,
      .font = HD44780_FONT_5X8,
      .lines = 2,
      .pins = {
          .rs = 0,
          .e = 2,
          .d4 = 4,
          .d5 = 5,
          .d6 = 6,
          .d7 = 7,
          .bl = 3
      }
  };
}

esp_err_t Lcd::write_to_pcf8574(const hd44780_t* lcd, uint8_t data) {
  return i2c_master_transmit(
    pcf8574_handle_,
    &data,
    1,
    -1
  );
}
void Lcd::show(const domain::BikeComputerState& state)
{
  // TODO: Render the state on the physical display.
  (void)state;
}
