#include "rgb_controller.h"
#include <cmath>

void LedController::addLed(RGBled* led){
    leds.push_back(led);
}

void LedController::setRGB(uint8_t r,uint8_t g,uint8_t b){
    for (auto* led : leds){
        led ->setRGB(r,g,b);
    }
}

void LedController::setHSV(const HSV& hsv){
    uint8_t r,g,b;
    _hsvToRgb(hsv,r,g,b);
    for(auto* led : leds){
        led->setRGB(r,g,b);
    }
}

void LedController::seteffect(iEffect* effect){
    currentEffect = effect;
}
void LedController::update(float dt){
    if(currentEffect){
        currentEffect->update(*this,dt);
    }
}
std::vector<RGBled*>& LedController::getleds(){
    return leds;
}
void LedController::_hsvToRgb(const HSV& hsv,uint8_t& r,uint8_t& g,uint8_t& b){
    float H = hsv.h;
    float S = hsv.s;
    float V = hsv.v;

    float C = V * S;
    float X = C * (1 - std::fabs(fmod(H / 60.0,2) - 1));
    float M = V - C;

    float r1,g1,b1;

    if      (H<60)  { r1=C, g1=X, b1=0; } 
    else if (H<120) { r1=X, g1=C, b1=0; }
    else if (H<180) { r1=0, g1=C, b1=X; }
    else if (H<240) { r1=0, g1=X, b1=C; }
    else if (H<300) { r1=X, g1=0, b1=C; }
    else            { r1=C, g1=0, b1=X; }

    r = (r1 + M) * 255;
    g = (g1 + M)* 255;
    b = (b1 + M) * 255;
}

