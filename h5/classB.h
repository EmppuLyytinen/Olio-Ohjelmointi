#ifndef CLASSB_H
#define CLASSB_H
#include <string>

class ClassB
{
private:
    std::string info;

public:
    void setInfo(std::string value);
    std::string getInfo();
};
#endif // CLASSB_H
