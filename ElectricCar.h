#ifndef ELECTRICCAR_H
#define ELECTRICCAR_H

#include "Car.h"

class ElectricCar : public Car {
private:
    int battery;
public:
    ElectricCar(int s, string t, int b);

    void SetBattery(int b);
    int GetBattery();

    void Charge(int amount);
    void Move() override;
};

#endif