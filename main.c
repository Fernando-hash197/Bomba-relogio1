#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"



int numero = 20;
char simbolo = '+';
int resultado;
bool pronto = false;

void app_main() {
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  for(int i=20; i>6;i--){
  vTaskDelay(1000 / portTICK_PERIOD_MS);
   printf("Tempo: %d\n", i);
  }
  
  for (int i=5; i>0;i--){
   vTaskDelay(1000 / portTICK_PERIOD_MS);
   printf("Atencao falta: %d\n", i);
  }
  
    while (true) {
   gpio_set_level(2,1);
   vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}
  