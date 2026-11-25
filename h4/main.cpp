#include "car.h"

using namespace std;

int main()
{
    Car auto1;

    auto1.setBrand("Tojota");
    auto1.setModel("Corol");
    auto1.setEngine();
    auto1.setWheels();

    auto1.printDetails();
    return 0;
}
