/**
 * @file gpio_driver.h
 * @brief Hardware Driver Layer - Direct GPIO control
 * 
 * This is the lowest layer in the architecture. It provides raw GPIO
 * control without any application logic or state management.
 * 
 * Layer: Couche matérielle (Hardware / Driver)
 * Dependencies: ESP-IDF GPIO driver only
 */

#pragma once
typedef void *app_driver_handle_t;
#include "driver/gpio.h"
#include <stdint.h>
#define LIGHT_GPIO GPIO_NUM_2



/**
 * @brief Initialize GPIO for LED control
 * @param gpio_num GPIO pin number to use for LED
 * @return app_driver_handle_t on success, NULL on failure
 */
app_driver_handle_t light_init(uint8_t gpio_num);

/**
 * @brief Set GPIO output level
 * @param gpio_num GPIO pin number
 * @param level Output level (0 = low, 1 = high)
 * @return 0 on success, -1 on failure
 */
int light_set_level(uint8_t gpio_num, uint8_t level);

/**
 * @brief Get GPIO output level
 * @param gpio_num GPIO pin number
 * @return Current level (0 or 1), or -1 on error
 */
int light_get_level(uint8_t gpio_num);

