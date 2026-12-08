#include <geometrie/forma.hpp>
#include <cstring>
#include <iostream>

namespace geometrie {

namespace {
char* copiazaText(const char* text) {
    if (text == nullptr) return nullptr;
    char* copie = new char[std::strlen(text) + 1];
    std::strcpy(copie, text);
    return copie;
}
} 

Forma::Forma(const char* n) : nume(copiazaText(n)) {}

// Copy constructor
Forma::Forma(const Forma& other) : nume(copiazaText(other.nume)) {
    std::cout << "  [Forma] copy constructor: " << getNume() << "\n";
}

// Move constructor
Forma::Forma(Forma&& other) noexcept : nume(other.nume) {
    other.nume = nullptr;
    std::cout << "  [Forma] move constructor: " << getNume() << "\n";
}

// Copy assignment
Forma& Forma::operator=(const Forma& other) {
    std::cout << "  [Forma] copy assignment: " << getNume()
              << " <- " << other.getNume() << "\n";
    if (this != &other) {                    
        char* copie = copiazaText(other.nume);
        delete[] nume;                        
        nume = copie;
    }
    return *this;                              
}

// Move assignment
Forma& Forma::operator=(Forma&& other) noexcept {
    std::cout << "  [Forma] move assignment: " << getNume()
              << " <- " << other.getNume() << "\n";
    if (this != &other) {
        delete[] nume;         
        nume = other.nume;     
        other.nume = nullptr;   
    }
    return *this;
}

Forma::~Forma() {
    std::cout << "  [Forma] destructor: " << getNume() << "\n";
    delete[] nume;
}

const char* Forma::getNume() const {
    return nume ? nume : "(gol)";
}

void Forma::afiseaza() const {
    std::cout << getNume() << ": arie = " << arie()
              << ", perimetru = " << perimetru() << "\n";
}

} 
