#include "Tesla.h"
#include <iostream>

Tesla::Tesla(int s, std::string t, int b) : ElectricCar(s, t, b) {}

void Tesla::Move()
{
    std::cout << GetType() << " is moving on autopilot at a speed of "
    << GetSpeed() << " km/h with a " << GetBattery() << "% charge." << std::endl;
}