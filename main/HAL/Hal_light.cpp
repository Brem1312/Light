/**
 * @file gpio_driver.cpp
 * @brief Hardware Driver Layer Implementation
 * 
 *  GPIO manipulation using ESP-IDF driver.

 * 
 * Layer: Couche HAL
 */

#include "driver/gpio.h"
#include <esp_log.h>
#include <Hal_light.h>



static const char *TAG = "LIGHT_HAL";

/** 
 * Initialize GPIO pin as output
 */
app_driver_handle_t light_init(uint8_t gpio_num)
{
    gpio_config_t io_conf = {};
    io_conf.intr_type = GPIO_INTR_DISABLE;
    io_conf.mode = GPIO_MODE_OUTPUT;
    io_conf.pin_bit_mask = (1ULL << gpio_num);
    io_conf.pull_down_en = GPIO_PULLDOWN_DISABLE;
    io_conf.pull_up_en = GPIO_PULLUP_DISABLE;
    
    esp_err_t err = gpio_config(&io_conf);
    if (err != ESP_OK) {
        ESP_LOGE(TAG, "Failed to configure GPIO %d: %s", gpio_num, esp_err_to_name(err));
        return NULL;
    }
    
    // Initialize to OFF state
    gpio_set_level((gpio_num_t)gpio_num, 0);
    
    ESP_LOGI(TAG, "GPIO %d initialized as output", gpio_num);
    return (app_driver_handle_t)gpio_num;
}

/**
 * Set GPIO output level (raw hardware control)
 */
int light_set_level(uint8_t gpio_num, uint8_t level)
{
    esp_err_t err = gpio_set_level((gpio_num_t)gpio_num, level);
    if (err != ESP_OK) {
        ESP_LOGE(TAG, "Failed to set GPIO %d level: %s", gpio_num, esp_err_to_name(err));
        return -1;
    }
    return 0;
}

/**
 * Get current GPIO output level
 */
int light_get_level(uint8_t gpio_num)
{
    return gpio_get_level((gpio_num_t)gpio_num);
}