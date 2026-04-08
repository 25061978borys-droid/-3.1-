#include "Rational.h"

Rational::Rational(int x, int y) : Pair(x, y) {
    if (y == 0) {
        cerr << "Error: Denominator cannot be zero!" << endl;
        exit(1); // Жорсткий контроль за умовою
    }
}

Rational::Rational(const Rational& r) : Pair(r) {}

Rational operator + (const Rational& l, const Rational& r) {
    return Rational(l.a * r.b + r.a * l.b, l.b * r.b);
}

Rational operator / (const Rational& l, const Rational& r) {
    if (r.a == 0) {
        cerr << "Error: Division by zero (numerator is 0)!" << endl;
        exit(1);
    }
    return Rational(l.a * r.b, l.b * r.a);
}

Rational operator - (const Rational& l, const Rational& r) {
    return Rational(l.a * r.b - r.a * l.b, l.b * r.b);
}

Rational::operator string() const {
    stringstream ss;
    ss << a << "/" << b;
    return ss.str();
}