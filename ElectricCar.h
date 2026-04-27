#ifndef ELECTRICCAR_H
#define ELECTRICCAR_H

#include "Car.h"

class ElectricCar : public Car {
    protected:
        int battery;
    public:
        ElectricCar();
        void Charge();
        void Move() override;
};

#endif