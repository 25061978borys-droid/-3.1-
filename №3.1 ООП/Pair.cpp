#include "Pair.h"

Pair::Pair(int x, int y) : a(x), b(y) {}

Pair::Pair(const Pair& r) : a(r.a), b(r.b) {}

Pair& Pair::operator=(const Pair& r) {
    a = r.a;
    b = r.b;
    return *this;
}

bool operator == (const Pair& l, const Pair& r) {
    return (l.a == r.a && l.b == r.b);
}

Pair Pair::operator * (int k) const {
    return Pair(a * k, b * k);
}

Pair operator - (const Pair& l, const Pair& r) {
    return Pair(l.a - r.a, l.b - r.b);
}

Pair::operator string() const {
    stringstream ss;
    ss << "(" << a << ", " << b << ")";
    return ss.str();
}

ostream& operator << (ostream& out, const Pair& r) {
    return out << (string)r;
}

istream& operator >> (istream& in, Pair& r) {
    cout << "Enter a: "; in >> r.a;
    cout << "Enter b: "; in >> r.b;
    return in;
}