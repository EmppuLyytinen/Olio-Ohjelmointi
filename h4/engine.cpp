#include "engine.h"


Engine::Engine()
{
    horsepower = 0;
    displacement = 0;
}

Engine::Engine(int hp, double dsp) : horsepower(hp), displacement(dsp)
{

}

void Engine::setHorsepower(int horsepower)
{
    this->horsepower = horsepower;
}
int Engine::getHorsepower(){
    return horsepower;
}
void Engine::setDisplacement(double displacement)
{
    this->displacement = displacement;
}
double Engine::getDisplacement()
{
    return displacement;
}
