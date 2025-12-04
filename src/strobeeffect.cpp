#include "strobeeffect.h"
#include "rgb_controller.h"

void StrobeEffect::update(LedController& ctl,float dt){
    timer += dt;

    bool on = ((int)(timer * 12)) % 2 == 0;

    if(on){
        ctl.setRGB(255,255,255);
    }else{
        ctl.setRGB(0,0,0);
    }
}
