#include <geometrie/dreptunghi.hpp>

namespace geometrie {

Dreptunghi::Dreptunghi(const char* nume, Punct colt, double latime, double inaltime)
    : Forma(nume), colt(colt), latime(latime), inaltime(inaltime) {}

double Dreptunghi::arie() const {
    return latime * inaltime;
}

double Dreptunghi::perimetru() const {
    return 2 * (latime + inaltime);
}

}
