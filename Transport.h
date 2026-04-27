#ifndef TRANSPORT_H
#define TRANSPORT_H

#include <iostream>
#include <string>

class Transport {
    protected:
        int speed;
        std::string type;
    public:
        Transport();
        virtual ~Transport();
        void SetSpeed(int s);
        void SetSpeed(int s, std::string t);
        virtual void Move();
};

#endif