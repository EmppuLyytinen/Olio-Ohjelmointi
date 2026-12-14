#include "emissioncalc.h"



EmissionCalculator::EmissionCalculator(double flightfactor, double trainfactor, long long population) : flightfactor(flightfactor),
    trainfactor(trainfactor), population(population){}
double EmissionCalculator::calculateflighting(const Destination& destination)const
{
    return destination.getFlightkm() * flightfactor;
}
double EmissionCalculator::calculatetrainkg(const Destination& destination)const{
    return destination.getTrainkm() * trainfactor;
}
double EmissionCalculator::calculatepopulationtonnes(double kgperperson)const
{
    return kgperperson * population / 1000.0;
}
