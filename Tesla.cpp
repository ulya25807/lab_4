#include "Tesla.h"
#include <iostream>

Tesla::Tesla()
{
    speed = 120;
    type = "Tesla";
    battery = 70;
}

void Tesla::Move()
{
    std::cout << type << " is moving on autopilot at a speed of "
    << speed << " km/h with a " << battery << "% charge" << std::endl;
}
