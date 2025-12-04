#include "breatheffect.h"
#include "rgb_controller.h"
#include <cmath>

void BreathEffect::update(LedController& ctl,float dt){
    t += dt;

    float v = (std::sin(t) + 1) * 0.5f;
    ctl.setHSV({200,1.0f,v});
}
