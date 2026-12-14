#ifndef EMISSIONCALC_H
#define EMISSIONCALC_H
#include "destination.h"


class EmissionCalculator {
public:
    EmissionCalculator(double flightfactor, double trainfactor, long long population);
    double calculateflighting(const Destination& destination) const;
    double calculatetrainkg(const Destination& destination) const;
    double calculatepopulationtonnes(double kgperperson) const;

private:
    double flightfactor;
    double trainfactor;
    long long population;
};






















#endif // EMISSIONCALC_H
