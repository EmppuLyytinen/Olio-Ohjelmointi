#ifndef DESTINATION_H
#define DESTINATION_H
#include <string>

class Destination{
public:
    Destination(const std::string& name, int flightkm, int trainkm);
    const std::string& getName() const;
    int getFlightkm() const;
    int getTrainkm() const;

private:
    std::string name;
    int flightkm;
    int trainkm;
};
















#endif // DESTINATION_H
