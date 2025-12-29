#pragma once
#include <iostream>
#include <string>
#include <concepts>
#include <format>     // C++20

class Thermostat
{
public:
    Thermostat();
    Thermostat(float t, unsigned int m, const std::string& lo);
    ~Thermostat();
    void displayStatus() const;

private:
    float temperature;
    unsigned int mode;
    std::string location;
};


