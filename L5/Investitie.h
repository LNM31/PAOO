// Item 13

#ifndef INVESTITIE_H
#define INVESTITIE_H

class Investitie {
public:
    explicit Investitie(int id);
    ~Investitie();
    void info() const;

private:
    int id;
};

Investitie* creeazaInvestitie(int id);

#endif
