#ifndef ENGINE_H
#define ENGINE_H



class Engine
{
private:
    int horsepower;
    double displacement;

public:
    Engine();
    Engine(int horsepower, double displacement);
    void setHorsepower(int horsepower);
    int getHorsepower();
    void setDisplacement(double displacement);
    double getDisplacement();
};












#endif // ENGINE_H
