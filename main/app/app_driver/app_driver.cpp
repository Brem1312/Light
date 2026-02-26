#include <esp_log.h>
#include <stdlib.h>
#include <string.h>

#include <esp_matter.h>
#include "app_driver.h"
#include <common_macros.h>



using namespace chip::app::Clusters;
using namespace esp_matter;
static const char *TAG = "app_driver";

/**
 * Matter Attribute Update Callback
 * 
 * THIS IS THE KEY CALLBACK for the application logic layer.
 * It's called by the Matter middleware when an attribute changes
 * (e.g., when a controller sends an OnOff command).
 * 
 * The callback receives the attribute update, makes application
 * decisions, and updates the hardware accordingly.
 */
esp_err_t app_driver_attribute_update(app_driver_handle_t driver_handle, uint16_t endpoint_id, uint32_t cluster_id,
                                      uint32_t attribute_id, esp_matter_attr_val_t *val)
{

    esp_err_t err = ESP_OK;
    
    // Check if this is the OnOff cluster (0x0006)
    if (cluster_id == OnOff::Id) {
        // Check if this is the OnOff attribute (0x0000)
        if (attribute_id == OnOff::Attributes::OnOff::Id) {
            // Extract the boolean value
            bool new_state = val->val.b;
            
            ESP_LOGI(TAG, "OnOff attribute changed to: %s", new_state ? "ON" : "OFF");
            
            // Update application logic and hardware
           err =  light_set_level(LIGHT_GPIO, new_state ? 1 : 0);
        }
    }
    return err;
}