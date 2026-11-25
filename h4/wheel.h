#ifndef WHEEL_H
#define WHEEL_H
#include <string>
class Wheel
{
private:
    int size;
    std::string type;

public:
    Wheel();
    Wheel(int size, std::string type);
    void setSize(int size);
    int getSize();
    void setType(std::string type);
    std::string getType();
};







#endif // WHEEL_H
