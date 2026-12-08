#include "Lock.h"
#include <iostream>

// Mutex

Mutex::Mutex(const std::string& nume) : nume(nume) {}

void Mutex::lock() {
    std::cout << "  [Mutex " << nume << "] BLOCAT\n";
}

void Mutex::unlock() {
    std::cout << "  [Mutex " << nume << "] DEBLOCAT\n";
}

// Functia folosita ca "deleter" pentru shared_ptr
static void deblocheaza(Mutex* m) {
    m->unlock();
}

// Varianta 1: fara copiere

LockFaraCopiere::LockFaraCopiere(Mutex* m) : mutexPtr(m) {
    mutexPtr->lock();   
}

LockFaraCopiere::~LockFaraCopiere() {
    mutexPtr->unlock(); 
}

// Varianta 2: reference counting

LockPartajat::LockPartajat(Mutex* m)
    : mutexPtr(m, deblocheaza) {
    mutexPtr->lock();
}

long LockPartajat::numarCopii() const {
    return mutexPtr.use_count();
}
