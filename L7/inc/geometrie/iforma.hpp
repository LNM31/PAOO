#pragma once

namespace geometrie {

class IForma {
public:
    virtual double arie() const = 0;
    virtual double perimetru() const = 0;
    virtual void afiseaza() const = 0;

    virtual ~IForma() = default;
};

}
