#ifndef CAR_H
#define CAR_H
#include <string>
#include "engine.h"
#include "wheel.h"

class Car {
private:
    Engine objEngine;
    Wheel obWheel1;
    Wheel obWheel2;
    Wheel obWheel3;
    Wheel obWheel4;
    std::string model;
    std::string brand;

public:
    Car();
    Car(std::string brand, std::string model);
    void setEngine();
    void setWheels();
    std::string getModel();
    void setModel(std::string model);
    std::string getBrand();
    void setBrand(std::string brand);

    void printDetails();
};



#endif // CAR_H
