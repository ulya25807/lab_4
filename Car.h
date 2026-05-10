#ifndef CAR_H
#define CAR_H

#include "Transport.h"

class Car : public Transport {
public:
    Car(int s, string t);

    void Move() override;
};

#endif