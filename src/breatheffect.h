#pragma once
#include "iEffect.h"

class BreathEffect : public iEffect{
    float t = 0;
public:
    void update(LedController& ctl,float dt) override;
};