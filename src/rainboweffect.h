#pragma once
#include "iEffect.h"

class RainbowEffect : public iEffect {
    float hue = 0;
public:
    void update(LedController& ctl,float dt) override;
};