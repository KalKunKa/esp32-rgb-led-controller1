#pragma once
#include <iEffect.h>

class StrobeEffect : public iEffect{
    float timer = 0;
public:
    void update(LedController& ctl,float dt) override;
};