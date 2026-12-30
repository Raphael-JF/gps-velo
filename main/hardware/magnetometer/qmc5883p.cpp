#include "qmc5883p.hpp"


namespace {
}

Qmc5883p::Qmc5883p(i2c_master_bus_handle_t i2c_bus)
  : i2c_bus_(i2c_bus){
}


bool Qmc5883p::read(domain::Heading& heading)
{
    // TODO: Read the QMC5883P over I2C and convert the field to a heading.
    (void)heading;
    return false;
}
