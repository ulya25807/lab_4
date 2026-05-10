#include "Car.h"
#include <iostream>

Car::Car(int s, string t) : Transport(s, t) {}

void Car::Move() {
    std::cout << GetType() << " is doing wroom-wroom at a speed of " << GetSpeed()
    << " km/h." << std::endl;
}