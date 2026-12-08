#include <iostream>
#include <memory>
#include "Text.h"
#include "Persoana.h"
#include "Investitie.h"
#include "Lock.h"

void titlu(const char* t) {
    std::cout << "\n========== " << t << " ==========\n";
}

// Item 10
void demoItem10() {
    titlu("Item 10: operator= returneaza *this");

    Text a("unu"), b("doi"), c("trei");

    a = b = c;
    std::cout << "  a = b = c  ->  a = " << a.c_str()
              << ", b = " << b.c_str() << ", c = " << c.c_str() << "\n";

    Text d("Salut");
    (d += Text(", ")) += Text("lume!");
    std::cout << "  d = " << d.c_str() << "\n";
}

// Item 11
void demoItem11() {
    titlu("Item 11: auto-atribuire");

    Text t("text important");
    Text& alias = t;

    t = alias;      
    std::cout << "  dupa t = alias, t = " << t.c_str() << "\n";
    
}

// Item 12
void demoItem12() {
    titlu("Item 12: copiaza toate partile obiectului");

    Student s1("Ana", 21, 3);
    Student s2("Mihai", 23, 4);

    std::cout << " Copiere prin constructor (Student s3(s1)):\n";
    Student s3(s1);
    std::cout << "  s3 = "; s3.afiseaza();

    std::cout << " Copiere prin atribuire (s2 = s1):\n";
    s2 = s1;
    std::cout << "  s2 = "; s2.afiseaza();
}

// Item 13

// GRESIT: pointer simplu. Daca iesim mai devreme, delete nu se mai executa.
void functieCuPointerSimplu(bool iesireRapida) {
    Investitie* p = creeazaInvestitie(1);
    p->info();
    if (iesireRapida) {
        std::cout << "  return devreme -> delete nu mai e apelat (memory leak!)\n";
        return;
    }
    delete p;
}

// CORECT: unique_ptr elibereaza automat memoria la iesirea din functie
void functieCuSmartPointer(bool iesireRapida) {
    std::unique_ptr<Investitie> p(creeazaInvestitie(2));
    p->info();
    if (iesireRapida) {
        std::cout << "  return devreme -> destructorul lui unique_ptr curata\n";
        return;
    }
}

void demoItem13() {
    titlu("Item 13: obiecte care gestioneaza resurse (RAII)");

    std::cout << " Cu pointer simplu:\n";
    functieCuPointerSimplu(true);   // leak intentionat

    std::cout << " Cu unique_ptr:\n";
    functieCuSmartPointer(true);

    std::cout << " Cu shared_ptr (mai multi proprietari):\n";
    {
        std::shared_ptr<Investitie> p1(creeazaInvestitie(3));
        {
            std::shared_ptr<Investitie> p2 = p1; 
            std::cout << "  proprietari: " << p1.use_count() << "\n";
        }
        std::cout << "  p2 a iesit din scope, proprietari: " << p1.use_count() << "\n";
    }
}

// Item 14
void demoItem14() {
    titlu("Item 14: comportamentul la copiere");

    Mutex m("M1");

    std::cout << " Varianta 1: copiere interzisa\n";
    {
        LockFaraCopiere l1(&m);
        std::cout << "  lucrez in zona critica...\n";
    }   

    std::cout << " Varianta 2: reference counting (shared_ptr + deleter)\n";
    {
        LockPartajat l1(&m);
        {
            LockPartajat l2(l1);
            std::cout << "  copii ale lock-ului: " << l2.numarCopii() << "\n";
        }
        std::cout << "  l2 a disparut, mutexul inca e blocat, copii: "
                  << l1.numarCopii() << "\n";
    }   

    std::cout << " Varianta 3: copie adanca (clasa Text)\n";
    {
        Text original("abc");
        Text copie(original);
        copie += Text("def");
        std::cout << "  original = " << original.c_str()
                  << ", copie = " << copie.c_str() << "\n";
    }

    std::cout << " Varianta 4: transfer de proprietate (unique_ptr + move)\n";
    {
        std::unique_ptr<Investitie> p1(creeazaInvestitie(4));
        std::unique_ptr<Investitie> p2 = std::move(p1);
        std::cout << "  p1 este " << (p1 ? "valid" : "nullptr")
                  << ", p2 este " << (p2 ? "valid" : "nullptr") << "\n";
    }
}

int main() {
    demoItem10();
    demoItem11();
    demoItem12();
    demoItem13();
    demoItem14();
    std::cout << "\nDone\n";
    return 0;
}
