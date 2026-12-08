#include "Persoana.h"
#include <iostream>

// Persoana (clasa de baza) 

Persoana::Persoana(const std::string& nume, int varsta)
    : nume(nume), varsta(varsta) {}

Persoana::Persoana(const Persoana& rhs)
    : nume(rhs.nume), varsta(rhs.varsta) {         
    std::cout << "  [Persoana] copy constructor\n";
}

Persoana& Persoana::operator=(const Persoana& rhs) {
    std::cout << "  [Persoana] operator=\n";
    nume = rhs.nume;
    varsta = rhs.varsta;                          
    return *this;
}

void Persoana::afiseaza() const {
    std::cout << nume << ", " << varsta << " ani";
}

// Student (clasa derivata)

Student::Student(const std::string& nume, int varsta, int an)
    : Persoana(nume, varsta), an(an) {}

// Gresit:
// Student::Student(const Student& rhs) : an(rhs.an) {}

Student::Student(const Student& rhs)
    : Persoana(rhs), an(rhs.an) {
    std::cout << "  [Student] copy constructor\n";
}

Student& Student::operator=(const Student& rhs) {
    std::cout << "  [Student] operator=\n";
    Persoana::operator=(rhs);   // copiem partea de baza
    an = rhs.an;                // copiem partea proprie
    return *this;
}

void Student::afiseaza() const {
    Persoana::afiseaza();
    std::cout << ", anul " << an << "\n";
}
