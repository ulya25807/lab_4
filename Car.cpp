#include "Car.h"
#include <iostream>

Car::Car()
{
    speed = 60;
    type = "Car";
}

void Car::Move()
{
    std::cout << type << " move: vroom-vroom at a speed of "
    << speed << " km/h" << std::endl;
}