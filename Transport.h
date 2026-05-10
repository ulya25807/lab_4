#ifndef TRANSPORT_H
#define TRANSPORT_H

#include <iostream>

using std::string;

class Transport {
private:
    int speed;
    string type;
public:
    Transport(int s, string t);  //constructor
    virtual ~Transport();

    void SetData(int s);  //setters      
    void SetData(string t);

    int GetSpeed();  //getters
    string GetType();
    
    virtual void Move();  //method
};

#endif