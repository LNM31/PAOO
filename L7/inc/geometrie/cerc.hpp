#pragma once
#include <geometrie/forma.hpp>
#include <geometrie/punct.hpp>

namespace geometrie {

// Subclasa 1
class Cerc : public Forma {
    Punct centru;
    double raza;

public:
    Cerc(const char* nume, Punct centru, double raza);

    double arie() const override;
    double perimetru() const override;
    void afiseaza() const override;
};

}
