#include "rgb_controller.h"
#include "pulseeffect.h"
#include <cmath>
void PulseEffect::update(LedController& ctl,float dt){
    t += dt * 4;

    float p = (std::sin(t) + 1) * 0.5f;
    p = std::pow(p, 3.0f);

    ctl.setHSV({0,1.0f,p});
}