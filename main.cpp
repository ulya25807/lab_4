#include "Transport.h"
#include "Car.h"
#include "ElectricCar.h"
#include "Tesla.h"
#include "Bicycle.h"

int main() {
    Transport t;
    Car c;
    ElectricCar ec;
    Tesla tesla;
    Bicycle b;

    t.Move();
    std::cout << std::endl;
    c.Move();
    std::cout << std::endl;
    ec.Charge();
    ec.Move();
    std::cout << std::endl;
    tesla.Charge();
    tesla.Move();
    std::cout << std::endl;
    b.Move();

    return 0;
}

