#include "ElectricCar.h"
#include <iostream>

ElectricCar::ElectricCar(int s, string t, int b) : Car(s, t) {
    battery = b;
}

void ElectricCar::SetBattery(int b) {
    battery = b;
}

int ElectricCar::GetBattery() {
    return battery;
}

void ElectricCar::Charge(int amount) {
    if (amount <= 0) return;
    battery += amount;
    if (battery > 100) battery = 100;
    std::cout << GetType() << " battery charged to " << battery << "%" << std::endl;
}

void ElectricCar::Move() {
    std::cout << GetType() << " is moving quietly at a speed of " << GetSpeed() 
    << " km/h and with a " << battery << "% charge." << std::endl;
}