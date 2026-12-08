#include "Text.h"
#include <cstring>
#include <iostream>

Text::Text(const char* s) {
    data = new char[std::strlen(s) + 1];
    std::strcpy(data, s);
}

Text::Text(const Text& other) {
    data = new char[std::strlen(other.data) + 1];
    std::strcpy(data, other.data);
}

Text::~Text() {
    delete[] data;
}

Text& Text::operator=(const Text& other) {
    
    if (this == &other) {
        std::cout << "  [Text] auto-atribuire detectata, nu fac nimic\n";
        return *this;
    }

    char* nou = new char[std::strlen(other.data) + 1];
    std::strcpy(nou, other.data);

    delete[] data;
    data = nou;

    return *this;
}

Text& Text::operator+=(const Text& other) {
    char* nou = new char[std::strlen(data) + std::strlen(other.data) + 1];
    std::strcpy(nou, data);
    std::strcat(nou, other.data);

    delete[] data;
    data = nou;

    return *this;   // Item 10
}

const char* Text::c_str() const {
    return data;
}
