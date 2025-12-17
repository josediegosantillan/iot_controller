extern "C" {
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
}

extern "C" void app_main(void)
{
    const char *TAG = "APP";

    while (true) {
        ESP_LOGI(TAG, "Heartbeat (core=%d)", xPortGetCoreID());
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}
