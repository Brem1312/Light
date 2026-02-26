set(srcs
    "app/app_logic/app_main.cpp"
    "app/app_logic/app_logic.cpp"
    "app/app_driver/app_driver.cpp"
    "HAL/Hal_light.cpp"
)

# Define the directories for header files
set(include_dirs
    "app/app_logic"
    "app/app_driver"
    "HAL"
    "."
    "${ESP_MATTER_PATH}/examples/common/utils"
)

idf_component_register(
    SRCS "${srcs}"
    INCLUDE_DIRS "${include_dirs}"
)