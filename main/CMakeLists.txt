idf_component_register(
    SRCS
        "main.cpp"
        "app/application.cpp"
        "hardware/gps/gps_driver.cpp"
        "hardware/magnetometer/qmc5883p.cpp"
        "hardware/display/lcd.cpp"
    INCLUDE_DIRS "."
)
