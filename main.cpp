#include "Transport.h"
#include "Car.h"
#include "ElectricCar.h"
#include "Tesla.h"
#include "Bicycle.h"
#include <iostream>

int main() {
    Car car(80, "BMW");
    ElectricCar electric(120, "Nissan Leaf", 75);
    Tesla tesla(250, "Tesla Model S", 90);
    Bicycle bike(25, "Rover");

    std::cout << "=== Moving ===" << std::endl;
    car.Move();
    electric.Move();
    tesla.Move();
    bike.Move();

    std::cout << std::endl;
    std::cout << "=== Charging (only for electric cars) ===" << std::endl;
    electric.Charge(20);
    tesla.Charge(15);
    
    std::cout << std::endl;
    std::cout << "=== After charging (only for electric cars) ===" << std::endl;
    electric.Move();
    tesla.Move();

    return 0;
}