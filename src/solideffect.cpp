#include <solideffect.h>
#include <rgb_controller.h>

void SolidEffect::update(LedController& ctl,float dt){
    ctl.setRGB(r,g,b);
}