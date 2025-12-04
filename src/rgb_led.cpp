#include <cmath>
#include "rgb_led.h"
#include "driver/ledc.h"
#include "driver/gpio.h"

#define LEDC_TIMER LEDC_TIMER_0
#define LEDC_MODE LEDC_HIGH_SPEED_MODE
#define LEDC_FREQUENCY 5000
#define LEDC_RESOLUTION LEDC_TIMER_8_BIT
//PWM
RGBled::RGBled(int pin_r,int pin_g,int pin_b) 
    : _rPin(pin_r), _gPin(pin_g), _bPin(pin_b){}

void RGBled::_initchannel(int pin,int channel){
    ledc_channel_config_t channel_config = {
        .gpio_num = pin,
        .speed_mode = LEDC_MODE,
        .channel = (ledc_channel_t)channel,
        .timer_sel = LEDC_TIMER,
        .duty = 0,
        .hpoint = 0
    };
    ledc_channel_config(&channel_config);
}

void RGBled::begin(){
    ledc_timer_config_t timer = {
        .speed_mode = LEDC_MODE,
        .duty_resolution = LEDC_RESOLUTION,
        .timer_num = LEDC_TIMER,
        .freq_hz = LEDC_FREQUENCY,
        .clk_cfg = LEDC_AUTO_CLK
    };
    ledc_timer_config(&timer);

    _initchannel(_rPin,0);
    _initchannel(_gPin,1);
    _initchannel(_bPin,2);
}

void RGBled::setRGB(uint8_t r,uint8_t g,uint8_t b){
    ledc_set_duty(LEDC_MODE,LEDC_CHANNEL_0,r);
    ledc_update_duty(LEDC_MODE,LEDC_CHANNEL_0);

    ledc_set_duty(LEDC_MODE,LEDC_CHANNEL_1,g);
    ledc_update_duty(LEDC_MODE,LEDC_CHANNEL_1);

    ledc_set_duty(LEDC_MODE,LEDC_CHANNEL_2,b);
    ledc_update_duty(LEDC_MODE,LEDC_CHANNEL_2);
}
//BUTTON
void RGBled::attachButton(int pin){
    _buttonPin = pin;

    gpio_config_t io_conf = {};
    io_conf.intr_type = GPIO_INTR_DISABLE;
    io_conf.mode = GPIO_MODE_INPUT;
    io_conf.pin_bit_mask = (1ULL << _buttonPin);
    io_conf.pull_up_en = GPIO_PULLUP_ENABLE;
    gpio_config(&io_conf);

    _lastState = true;
    _pressed = false;
}
bool RGBled::isButtonPressed(){
    if(_buttonPin < 0){
        return false;
    }
    bool current = gpio_get_level((gpio_num_t)_buttonPin);

    if (_lastState == true && current == false){
        _pressed = true;
    }
    if (_lastState == false && current == true && _pressed){
        _pressed = false;
        _lastState = current;
        return true;
    }

    _lastState = current;
    return false;
}


