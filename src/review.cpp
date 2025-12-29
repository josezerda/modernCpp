#include "review.hpp"


Thermostat::Thermostat()
{
    temperature = 24.0;
    mode = 0;
    location = "Default";
}

Thermostat::Thermostat(float t, unsigned int m, const std::string& lo)
{
    temperature = t;
    mode = m;
    location = lo;
}

Thermostat::~Thermostat()
{
    std::cout << "Thermostat object in " << location << " is being destroyed"<< std::endl;
}
void Thermostat::displayStatus() const
{
    const std::string mode_des[] = {"OFF", "COOLING", "HEATING"};
    std::string currentMode = (mode < 3) ? mode_des[mode] : "UNKNOWN";
    std::cout <<"Temperature: " << temperature << "\nMode: " << currentMode << "\nLocation: " << location << std::endl;
}
