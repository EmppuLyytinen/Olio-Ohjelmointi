#include <iostream>
#include "classB.h"
#include "classa1.h"
#include"classa2.h"
using namespace std;

int main()
{
    ClassB objB;
    int a = 5;
    int b = 6;
    std::cout << "a'n arvo on = " << a << " a'n osoite on = " << &a << std::endl;

    int *pointerA = &a;

    std::cout << "pointerA osoittaa osotteeseen = " << pointerA << std::endl;
    std::cout << "pointerA osoittama arvo = " << *pointerA << std::endl;

    int &refA = a;
    std::cout << "refA'n osoite = " << &refA << std::endl;
    std::cout << "refA'n arvo = " << refA << std::endl;

    pointerA = &b;
    std::cout << "pointerA'n uus arvo = " << *pointerA << std::endl;

    refA = b;
    std::cout << "a'n uusi arvo = " << a << std::endl;

    objB.setInfo("Olion B asettama info");
    std::cout << "objB = " << objB.getInfo() << std::endl;

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");
    std::cout << "objB = " << objB.getInfo() << std::endl;
    std::cout << "objA1 = " << objA1.getBinfo() << std::endl;
    ClassB &refB = objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion A2 asettama info");
    std::cout << "objB = " << objB.getInfo() << std::endl;
    std::cout << "objA2 = " << objA2.getBinfo() << std::endl;
    return 0;
}
