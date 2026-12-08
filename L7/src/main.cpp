#include <geometrie/punct.hpp>
#include <geometrie/iforma.hpp>
#include <geometrie/cerc.hpp>
#include <geometrie/dreptunghi.hpp>
#include <iostream>
#include <utility>

namespace demo {

// 1. Supraincarcarea operatorilor
void operatori() {
    std::cout << "\n=== 1. Operatori supraincarcati ===\n";

    using geometrie::Punct;   

    Punct a(1, 2), b(3, 4);
    Punct c = a + b;         

    std::cout << a << " + " << b << " = " << c << "\n";
    std::cout << "2 * a = " << 2 * a << "\n";      
    std::cout << "a == b ? " << (a == b ? "da" : "nu") << "\n";
    std::cout << "a + a == 2 * a ? " << (a + a == 2 * a ? "da" : "nu") << "\n";
}

// 1. Operatorul de atribuire: copy si move assignment
void atribuire() {
    std::cout << "\n=== 1. Copy si move assignment ===\n";

    // Nume complet cu :: (fara using)
    geometrie::Cerc c1("cerc1", geometrie::Punct(0, 0), 1);
    geometrie::Cerc c2("cerc2", geometrie::Punct(5, 5), 2);
    geometrie::Cerc c3("cerc3", geometrie::Punct(1, 1), 3);

    std::cout << "c3 = c1:\n";
    c3 = c1;         

    std::cout << "c3 = std::move(c2):\n";
    c3 = std::move(c2);   

    std::cout << "Dupa atribuiri:\n";
    std::cout << "  c1 -> "; c1.afiseaza();
    std::cout << "  c2 -> "; c2.afiseaza();   
    std::cout << "  c3 -> "; c3.afiseaza();
    std::cout << "Iesire din functie (se distrug c3, c2, c1):\n";
}

// 2. Mostenire, functii virtuale, pur virtuale, interfete
void polimorfism() {
    std::cout << "\n=== 2. Polimorfism prin interfata IForma ===\n";

    using namespace geometrie;  

    Cerc cerc("cerc", Punct(0, 0), 2);
    Dreptunghi drept("dreptunghi", Punct(0, 0), 4, 3);

    IForma* forme[] = { &cerc, &drept };
    for (IForma* f : forme) {
        f->afiseaza();   
    }

    
    IForma& ref = drept;
    std::cout << "Arie prin referinta IForma&: " << ref.arie() << "\n";

    // Destructor virtual
    std::cout << "delete printr-un IForma*:\n";
    IForma* p = new Cerc("cerc_dinamic", Punct(1, 1), 1);
    delete p;   // apeleaza corect ~Cerc si ~Forma

    // IForma f;   // eroare
    // Forma g("x"); // eroare

    std::cout << "Iesire din functie:\n";
}

}

int main() {
    demo::operatori();
    demo::atribuire();
    demo::polimorfism();
    return 0;
}
