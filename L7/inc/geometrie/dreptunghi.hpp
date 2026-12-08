#pragma once
#include <geometrie/forma.hpp>
#include <geometrie/punct.hpp>

namespace geometrie {

// Subclasa 2
class Dreptunghi : public Forma {
    Punct colt;
    double latime, inaltime;

public:
    Dreptunghi(const char* nume, Punct colt, double latime, double inaltime);

    double arie() const override;
    double perimetru() const override;
};

}
