#include "destination.h"
Destination::Destination(const std::string& name, int flightkm, int trainkm) : name(name), flightkm(flightkm),trainkm(trainkm)
{}

const std::string& Destination::getName() const
{
    return name;
}
int Destination::getFlightkm() const {
    return flightkm;
}
int Destination::getTrainkm() const
{
    return trainkm;
}
