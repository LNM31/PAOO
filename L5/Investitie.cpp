#include "Investitie.h"
#include <iostream>

Investitie::Investitie(int id) : id(id) {
    std::cout << "  [Investitie " << id << "] creata\n";
}

Investitie::~Investitie() {
    std::cout << "  [Investitie " << id << "] distrusa (memorie eliberata)\n";
}

void Investitie::info() const {
    std::cout << "  [Investitie " << id << "] folosita\n";
}

Investitie* creeazaInvestitie(int id) {
    return new Investitie(id);
}
