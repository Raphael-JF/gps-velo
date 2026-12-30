#include "application.hpp"

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

Application::Application(
  IGps& gps,
  IMagnetometer& magnetometer,
  IDisplay& display
)
  : gps_(gps),
  magnetometer_(magnetometer),
  display_(display)
{
}

void Application::run()
{
  while (true) {
    domain::Position position{};
    if (gps_.read(position)) {
      bike_computer_.update_position(position);
    }

    domain::Heading heading{};
    if (magnetometer_.read(heading)) {
      bike_computer_.update_heading(heading);
    }

    // display_.show(bike_computer_.state());

    // Give other FreeRTOS tasks time to run.
    vTaskDelay(pdMS_TO_TICKS(100));
  }
}
