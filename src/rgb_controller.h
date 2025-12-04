#pragma once
#include "RGB_led.h"
#include "iEffect.h"
#include <vector>

struct HSV{
    float h,s,v;
};

class LedController {
    public:
    LedController() = default;

    void addLed(RGBled* led);

    void setRGB(uint8_t r,uint8_t g,uint8_t b);
    void setHSV(const HSV& hsv);
    void update(float dt);
    void seteffect(iEffect* effect);
    std::vector<RGBled*>& getleds();

    private:
    std::vector<RGBled*> leds;
    iEffect* currentEffect = nullptr;
    void _hsvToRgb(const HSV& hsv,uint8_t& r,uint8_t& g,uint8_t& b);
};
