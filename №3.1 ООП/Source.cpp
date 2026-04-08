#include "Rational.h"


void ProcessPair(const Pair& p) {
    cout << "Processing: " << (string)p << endl;
}

int main() {
   
    Pair p1(10, 20);
    Rational r1(1, 2); // 1/2
    Rational r2(r1);   // Копіювання
    Rational r3;       
    r3 = Rational(1, 3);

    cout << "Base Pair p1: " << p1 << endl;
    cout << "Rational r1: " << r1 << endl;
    cout << "Rational r3: " << r3 << endl;

    // 2. Демонстрація арифметики Rational
    cout << "\n--- Rational Arithmetic ---" << endl;
    cout << r1 << " + " << r3 << " = " << (r1 + r3) << " (Expected 5/6)" << endl;
    cout << r1 << " - " << r3 << " = " << (r1 - r3) << " (Expected 1/6)" << endl;
    cout << r1 << " / " << r3 << " = " << (r1 / r3) << " (Expected 3/2)" << endl;

    // 3. Принцип підстановки
    cout << "\n--- Substitution Principle ---" << endl;
    ProcessPair(p1); // Базовий
    ProcessPair(r1); // Похідний замість базового

    
    cout << "\n--- Array of Objects ---" << endl;
    Pair* arr = new Pair[2];
    arr[0] = p1;
    arr[1] = r1; // Об'єкт Rational "зрізається" до Pair

    for (int i = 0; i < 2; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    delete[] arr;
    return 0;
}