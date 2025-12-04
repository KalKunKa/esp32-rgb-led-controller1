#include "rainboweffect.h"
#include "rgb_controller.h"

void RainbowEffect::update(LedController& ctl,float dt){
    hue += 30 * dt;
    if (hue>= 360){
        hue -= 360;
    }
    ctl.setHSV({hue,1.0f,1.0f});
}