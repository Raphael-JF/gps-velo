#pragma once

namespace domain {

// Calibration offsets are expressed in the same units as the raw sensor values.
struct MagnetometerCalibration {
    double offset_x = 0.0;
    double offset_y = 0.0;
    double offset_z = 0.0;
};

} // namespace domain
