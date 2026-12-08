#include <geometrie/punct.hpp>

namespace geometrie {

Punct Punct::operator+(const Punct& p) const {
    return Punct(x + p.x, y + p.y);
}

bool Punct::operator==(const Punct& p) const {
    return x == p.x && y == p.y;
}

Punct operator*(double k, const Punct& p) {
    return Punct(k * p.x, k * p.y);  
}

std::ostream& operator<<(std::ostream& os, const Punct& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

} 
