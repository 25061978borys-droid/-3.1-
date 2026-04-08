#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Pair {
protected:
    int a, b; 

public:
   
    Pair(int x = 0, int y = 0);
    Pair(const Pair& r);
    virtual ~Pair() {}

    
    int getA() const { return a; }
    int getB() const { return b; }
    void setA(int value) { a = value; }
    void setB(int value) { b = value; }

    // ќперац≥њ за умовою
    friend bool operator == (const Pair& l, const Pair& r); 
    Pair operator * (int k) const;                         // ћноженн€ пол≥в на число

    // ‘ормула: (a, b) Ц (c, d) = (a Ц c, b Ц d)
    friend Pair operator - (const Pair& l, const Pair& r);

   
    Pair& operator = (const Pair& r);
    virtual operator string() const;
    friend ostream& operator << (ostream& out, const Pair& r);
    friend istream& operator >> (istream& in, Pair& r);
};
