#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "RGB_led.h"
#include "rgb_controller.h"
#include "io_config.h"

#include "strobeeffect.h"
#include "solideffect.h"
#include "rainboweffect.h"
#include "breatheffect.h"
#include "pulseeffect.h"

extern "C" void app_main(){
    
    RGBled led1(LED1_R_PIN,LED1_G_PIN,LED1_B_PIN);
    RGBled led2(LED2_R_PIN,LED2_G_PIN,LED2_B_PIN);

    led1.begin();
    led2.begin();

    LedController controller;

    controller.addLed(&led1);
    controller.addLed(&led2);

    led1.attachButton(BUTTON_PIN);
    led2.attachButton(BUTTON_PIN);

    iEffect* effects[]= {
        new StrobeEffect(),
        new SolidEffect(255,255,255),
        new RainbowEffect(),
        new BreathEffect(),
        new PulseEffect(),
    };
    const int effect_count = sizeof(effects) / sizeof(effects[0]);
    int current_effect = 0;
    controller.seteffect(effects[current_effect]);

    while(true){
        if(led1.isButtonPressed()){
            current_effect++;
            if(current_effect >= effect_count){
                current_effect = 0;
            }
                controller.seteffect(effects[current_effect]);

        }
        controller.update(0.03f);
        vTaskDelay(pdMS_TO_TICKS(30));
    }
}