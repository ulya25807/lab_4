#ifndef BICYCLE_H
#define BICYCLE_H

#include "Transport.h"

class Bicycle : public Transport {
    public:
        Bicycle();
        void Move() override;
};

#endif