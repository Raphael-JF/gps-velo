#pragma once

#include "domain/bike_computer.hpp"
#include "interfaces/display.hpp"
#include "interfaces/gps.hpp"
#include "interfaces/magnetometer.hpp"

class Application {
public:
    Application(IGps& gps, IMagnetometer& magnetometer, IDisplay& display);

    // Runs until the device is restarted.
    void run();

private:
    IGps& gps_;
    IMagnetometer& magnetometer_;
    IDisplay& display_;
    domain::BikeComputer bike_computer_;
};
