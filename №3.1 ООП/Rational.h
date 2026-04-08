#pragma once
#include "Pair.h"

class Rational : public Pair {
public:
   
    Rational(int x = 0, int y = 1);
    Rational(const Rational& r);

    
    // Додавання: (a, b) + (c, d) = (ad + bc, bd)
    friend Rational operator + (const Rational& l, const Rational& r);

    // Ділення: (a, b) / (c, d) = (ad, bc)
    friend Rational operator / (const Rational& l, const Rational& r);

    // Перевизначене віднімання: (a, b) – (c, d) = (ad – bc, bd)
    friend Rational operator - (const Rational& l, const Rational& r);

    virtual operator string() const override;
};
