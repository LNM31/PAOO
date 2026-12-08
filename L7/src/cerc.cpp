#include <geometrie/cerc.hpp>
#include <iostream>

namespace geometrie {

constexpr double PI = 3.14159265358979;

Cerc::Cerc(const char* nume, Punct centru, double raza)
    : Forma(nume), centru(centru), raza(raza) {} 

double Cerc::arie() const {
    return PI * raza * raza;
}

double Cerc::perimetru() const {
    return 2 * PI * raza;
}

void Cerc::afiseaza() const {
    Forma::afiseaza(); 
    std::cout << "    centru = " << centru << ", raza = " << raza << "\n";
}

}
