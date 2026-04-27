#ifndef TESLA_H
#define TESLA_H

#include "ElectricCar.h"

class Tesla : public ElectricCar {
    public:
        Tesla();
        void Move() override;
};

#endif