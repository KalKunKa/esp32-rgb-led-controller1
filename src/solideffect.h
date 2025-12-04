#pragma once
#include "iEffect.h"

class SolidEffect : public iEffect{
    uint8_t r,g,b;
public :
    SolidEffect(uint8_t rr, uint8_t gg,uint8_t bb) : r(rr) ,g(gg) ,b(bb){}
    
    void update(LedController& ctl,float dt) override;
};