#include "Bicycle.h"
#include <iostream>

Bicycle::Bicycle()
{
    type = "Bicycle";
    speed = 15;
}

void Bicycle::Move()
{
    std::cout << type << " is moving at a speed of "
    << speed << " km/h by pedalling" << std::endl;
}