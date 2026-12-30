#include "gps_driver.hpp"

bool GpsDriver::read(domain::Position& position)
{
    // TODO: Read bytes from the GPS UART and parse an NMEA sentence.
    // Return true only when a new, valid position is available.
    (void)position;
    return false;
}
