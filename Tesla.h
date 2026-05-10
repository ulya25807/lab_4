#ifndef TESLA_H
#define TESLA_H

#include "ElectricCar.h"

class Tesla : public ElectricCar {
public:
    Tesla(int s, string t, int b);
    
    void Move() override;
};

#endif