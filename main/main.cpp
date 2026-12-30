#include "app/application.hpp"
#include "hardware/gps/gps_driver.hpp"
#include "hardware/magnetometer/qmc5883p.hpp"
#include "hardware/display/lcd.hpp"

#include "driver/i2c_master.h"

extern "C" void app_main()
{
  i2c_master_bus_handle_t i2c_bus = nullptr;

  i2c_master_bus_config_t bus_config{}; 
  bus_config.clk_source = I2C_CLK_SRC_DEFAULT;
  bus_config.glitch_ignore_cnt = 7;
  bus_config.sda_io_num = GPIO_NUM_21;
  bus_config.scl_io_num = GPIO_NUM_22;
  bus_config.flags.enable_internal_pullup = true;

  ESP_ERROR_CHECK(i2c_new_master_bus(&bus_config, &i2c_bus));

  GpsDriver gps;
  Qmc5883p magnetometer(i2c_bus);
  Lcd display(i2c_bus);

  Application app(gps, magnetometer, display);
  app.run();
}
