#include "lcd.hpp"

  
i2c_master_dev_handle_t Lcd::pcf8574_handle_ = nullptr;
hd44780_t Lcd::lcd_ = {};
Lcd::Lcd(i2c_master_bus_handle_t i2c_bus) {
  i2c_device_config_t dev_cfg{};
  dev_cfg.dev_addr_length = I2C_ADDR_BIT_LEN_7;
  dev_cfg.device_address = 0x27;
  dev_cfg.scl_speed_hz = 100000;

  ESP_ERROR_CHECK(i2c_master_bus_add_device(i2c_bus, &dev_cfg, &pcf8574_handle_));

  lcd_.write_cb = write_to_pcf8574;
  lcd_.font = HD44780_FONT_5X8;
  lcd_.lines = 2;
  lcd_.pins.rs = 0;
  lcd_.pins.e = 2;
  lcd_.pins.d4 = 4;
  lcd_.pins.d5 = 5;
  lcd_.pins.d6 = 6;
  lcd_.pins.d7 = 7;
  lcd_.pins.bl = 3;

  ESP_ERROR_CHECK(hd44780_init(&lcd_));
  set_backlight(true);
  print("GPS Velo");
  set_cursor(0, 1);
  print("Bienvenue :)");
}

esp_err_t Lcd::write_to_pcf8574(const hd44780_t* lcd_, uint8_t data) {
  return i2c_master_transmit(
    pcf8574_handle_,
    &data,
    1,
    -1
  );
}

void Lcd::set_cursor(uint8_t col, uint8_t row) {
  ESP_ERROR_CHECK(hd44780_gotoxy(&lcd_, col, row));
}

void Lcd::print(const char* str) {
  ESP_ERROR_CHECK(hd44780_puts(&lcd_, str));
}

void Lcd::print(const char* str, uint8_t size) {
  char buffer[17]; 
  strncpy(buffer, str, size);
  buffer[size] = '\0';
  ESP_ERROR_CHECK(hd44780_puts(&lcd_, buffer));
}

void Lcd::clear() {
  ESP_ERROR_CHECK(hd44780_clear(&lcd_));
}

void Lcd::create_char(uint8_t index, const uint8_t* data) {
  ESP_ERROR_CHECK(hd44780_upload_character(&lcd_, index, data));
}

void Lcd::write(uint8_t index) {
  ESP_ERROR_CHECK(hd44780_putc(&lcd_, index));
}

void Lcd::set_backlight(bool state) {
  ESP_ERROR_CHECK(hd44780_switch_backlight(&lcd_, state));
}
