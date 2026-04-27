#ifndef CAR_H
#define CAR_H

#include "Transport.h"

class Car : public Transport {
    public:
        Car();
        void Move() override;
};

#endif