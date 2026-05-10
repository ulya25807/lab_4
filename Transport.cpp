#include "Transport.h"
#include <iostream>
#include <string>

Transport::Transport(int s, string t) {
    speed = s;
    type = t;
}

Transport::~Transport() {}

void Transport::SetData(int s) {
    speed = s;
}

void Transport::SetData(string t) {
    type = t;
}

int Transport::GetSpeed() {
    return speed;
}


string Transport::GetType() {
    return type;
}

void Transport::Move() {
    std::cout << type << " is moving at a speed of " 
    << speed << " km/h." << std::endl;
}