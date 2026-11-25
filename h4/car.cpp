#include "car.h"
#include <iostream>

Car::Car()
{
    brand = "";
    model = "";
}

Car::Car(std::string brand, std::string model)
{
    this->brand = brand;
    this->model = model;
}
void Car::setWheels()
{
    obWheel1.setSize(17);
    obWheel1.setType("Kesarengas");

    obWheel2.setSize(17);
    obWheel2.setType("Kesarengas");

    obWheel3.setSize(17);
    obWheel3.setType("kesarengas");

    obWheel4.setSize(17);
    obWheel4.setType("Kesarengas");
}
void Car::setEngine()
{
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}
std::string Car::getModel()
{
    return model;
}
void Car::setModel(std::string model)
{
    this->model = model;
}
std::string Car::getBrand()
{
    return brand;
}
void Car::setBrand(std::string brand)
{
    this->brand = brand;
}
void Car::printDetails()
{
    std::cout << "auto: " << model << " " << brand << std::endl;
    std::cout << "moottori: " << objEngine.getHorsepower() << " hp, " << objEngine.getDisplacement() << " L" << std::endl;

    std::cout << "Rengas 1:" << obWheel1.getSize() << " tuumaa, " << obWheel1.getType() << std::endl;
    std::cout << "Rengas 2: " << obWheel2.getSize() << " tuumaa, " << obWheel2.getType() << std::endl;
    std::cout << "Rengas 3: " << obWheel3.getSize() << " tuumaa, " << obWheel3.getType() << std::endl;
    std::cout << " Rengas 4: " << obWheel4.getSize() << " tuumaa, " << obWheel4.getType() << std::endl;
}

