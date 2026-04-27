#include "Transport.h"
#include <iostream>
#include <string>

Transport::Transport()
{
    speed = 5;
    type = "Transport";
}

Transport::~Transport() {}

void Transport::SetSpeed(int s)
{
    speed = s;
}

void Transport::SetSpeed(int s, std::string t)
{
    speed = s;
    type = t;
}

void Transport::Move()
{
    std::cout << type << " move at a speed of " 
    << speed << " km/h" << std::endl;
}