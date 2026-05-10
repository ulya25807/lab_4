#include "Bicycle.h"
#include <iostream>

Bicycle::Bicycle(int s, std::string t) : Transport(s, t) {}

void Bicycle::Move()
{
    std::cout << GetType() << " is moving at a speed of "
    << GetSpeed() << " km/h by pedalling." << std::endl;
}