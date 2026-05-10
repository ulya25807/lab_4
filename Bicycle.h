#ifndef BICYCLE_H
#define BICYCLE_H

#include "Transport.h"

class Bicycle : public Transport {
public:
    Bicycle(int s, string t);

    void Move() override;
};

#endif