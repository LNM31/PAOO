#pragma once
#include <geometrie/iforma.hpp>

namespace geometrie {

class Forma : public IForma {
    char* nume;

public:
    explicit Forma(const char* n);

    Forma(const Forma& other);                 // copy constructor
    Forma(Forma&& other) noexcept;             // move constructor
    Forma& operator=(const Forma& other);      // copy assignment
    Forma& operator=(Forma&& other) noexcept;  // move assignment
    ~Forma() override;

    const char* getNume() const;

    // Functie virtuala
    void afiseaza() const override;
};

}
