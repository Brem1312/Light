#include <esp_log.h>
#include <stdlib.h>
#include <string.h>

#include <esp_matter.h>

#include <common_macros.h>
#include "../../HAL/Hal_light.h"




esp_err_t app_driver_attribute_update(app_driver_handle_t driver_handle, uint16_t endpoint_id, uint32_t cluster_id,
                                      uint32_t attribute_id, esp_matter_attr_val_t *val);