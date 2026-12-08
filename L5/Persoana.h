// Item 12

#ifndef PERSOANA_H
#define PERSOANA_H

#include <string>

class Persoana {
public:
    Persoana(const std::string& nume, int varsta);
    Persoana(const Persoana& rhs);
    Persoana& operator=(const Persoana& rhs);

    void afiseaza() const;

private:
    std::string nume;
    int varsta;   
};

class Student : public Persoana {
public:
    Student(const std::string& nume, int varsta, int an);
    Student(const Student& rhs);
    Student& operator=(const Student& rhs);

    void afiseaza() const;

private:
    int an;
};

#endif
