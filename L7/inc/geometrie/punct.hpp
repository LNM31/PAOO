#pragma once
#include <iostream>

namespace geometrie {

class Punct {
    double x, y;

public:
    Punct(double x = 0, double y = 0) : x(x), y(y) {}

    double getX() const { return x; }
    double getY() const { return y; }

    Punct operator+(const Punct& p) const;   // a + b
    bool operator==(const Punct& p) const;   // a == b

    friend Punct operator*(double k, const Punct& p);                  
    friend std::ostream& operator<<(std::ostream& os, const Punct& p); 
};

}
