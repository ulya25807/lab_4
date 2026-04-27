#include "ElectricCar.h"
#include <iostream>

ElectricCar::ElectricCar()
{
    speed = 100;
    type = "Electric car";
    battery = 40;
}

void ElectricCar::Charge()
{
    std::cout << "Battery is " << battery << "% before" << std::endl;
    battery = 100;
    std::cout << "Battery is " << battery << "% now" << std::endl; 
}

void ElectricCar::Move()
{
    std::cout << type << " is moving quietly at a speed of " << speed 
    << " km/h and with a " << battery << "% charge" << std::endl;
}