#include <iostream>
#include <iomanip>
#include <vector>

#include "destination.h"
#include "emissioncalc.h"

int main()
{
    std::vector<Destination> destinations = {
        {"Tukholma",     1820, 2520},
        {"Oslo",         2600, 3600},
        {"Koopenhamina", 2800, 3800},
        {"Berliini",     3240, 4600},
        {"Pariisi",      4830, 6500},
        {"Lontoo",       4690, 6200},
        {"Rooma",        5440, 7800},
        {"Madrid",       6930, 9500},
        {"Praha",        3650, 5600},
        {"Varsova",      2860, 6200}
    };

    EmissionCalculator calculator(0.13, 0.02, 5652881);

    std::cout << "Matkustamisen hiilidioksidipaastot\n";
    std::cout << "Valitse matkakohde Oulusta (edestakainen matka):\n\n";

    for(std::size_t i = 0; i < destinations.size(); ++i)
    {
        std::cout << i + 1 << ". " << destinations[i].getName() << '\n';
    }

    std::cout << "\nValinta (1-10): ";
    int choice = 0;
    if(!(std::cin >> choice) || choice < 1 || choice > static_cast<int>(destinations.size()))
    {
        std::cerr << "Virheellinen valinta. Anna numero valilta 1-10.\n";
        return 1;
    }
    const Destination& selected = destinations[choice - 1];

    const double flightKg = calculator.calculateflighting(selected);
    const double trainKg = calculator.calculatetrainkg(selected);
    const double flightPopulationTonnes = calculator.calculatepopulationtonnes(flightKg);
    const double trainPopulationTonnes = calculator.calculatepopulationtonnes(trainKg);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nMatkakohde: " << selected.getName() << '\n';
    std::cout << "Edestakainen matka Oulusta\n\n";
    std::cout << "Lentokone:\n";
    std::cout << "  Matka: " << selected.getFlightkm() << " km\n";
    std::cout << "  Yksi matkustaja: " << flightKg << " kg CO2e\n";
    std::cout << "  Koko Suomen vaesto: " << flightPopulationTonnes << " t CO2e\n\n";
    std::cout << "Sahkojuna:\n";
    std::cout << "  Matka: " << selected.getTrainkm() << " km\n";
    std::cout << "  Yksi matkustaja: " << trainKg << " kg CO2e\n";
    std::cout << "  Koko Suomen vaesto: " << trainPopulationTonnes << " t CO2e\n\n";
    std::cout << "Ero yhden matkustajan paastoissa: "
              << flightKg - trainKg << " kg CO2e\n";
    return 0;
}
