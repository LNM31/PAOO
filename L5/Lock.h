// Item 14

#ifndef LOCK_H
#define LOCK_H

#include <memory>
#include <string>

// Mutex
class Mutex {
public:
    explicit Mutex(const std::string& nume);
    void lock();
    void unlock();

private:
    std::string nume;
};

// Varianta 1: copierea este interzisa
class LockFaraCopiere {
public:
    explicit LockFaraCopiere(Mutex* m);
    ~LockFaraCopiere();

    LockFaraCopiere(const LockFaraCopiere&) = delete;
    LockFaraCopiere& operator=(const LockFaraCopiere&) = delete;

private:
    Mutex* mutexPtr;
};

// Varianta 2: reference counting cu shared_ptr si deleter propriu.
class LockPartajat {
public:
    explicit LockPartajat(Mutex* m);
    long numarCopii() const;

private:
    std::shared_ptr<Mutex> mutexPtr;
};

#endif
