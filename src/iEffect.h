#pragma once
#include <stdint.h>

class LedController;

class iEffect {
public :
    virtual ~iEffect() {}
    virtual void update(LedController& ctl,float dt) = 0;
};
