#pragma once
#include <cstdint>
#include "driver/ledc.h"
#include "driver/gpio.h"

class RGBled {
    public:
    RGBled(int pin_r,int pin_g,int pin_b);
    void begin();
    void setRGB(uint8_t r,uint8_t g,uint8_t b);

    void attachButton(int button_pin);
    bool isButtonPressed();
    
    private:
    int _rPin,_gPin,_bPin;

    int _buttonPin = -1;
    bool _lastState = true;
    bool _pressed = false;
    
    void _initchannel(int pin,int channel);
};


