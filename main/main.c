#include <stdio.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include "esp_log.h"
void app_main(void)
{
    while(1)
    {
       ESP_LOGI("main","Hello World!\r\n");
       ESP_LOGE("main", "Hello World!\r\n");
       
        printf("Hello World!\n");
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }
}