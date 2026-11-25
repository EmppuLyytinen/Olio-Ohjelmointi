#include "wheel.h"

Wheel::Wheel()
{
    size = 0;
    type = "";
}
Wheel::Wheel(int size, std::string type) : size(size), type(type)
{}

void Wheel::setSize(int size)
{
    this->size = size;
}

int Wheel::getSize()
{
    return size;
}
void Wheel::setType(std::string type)
{
    this->type = type;
}
std::string Wheel::getType()
{
    return type;
}
