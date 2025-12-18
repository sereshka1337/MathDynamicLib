#include "Complex.h"
#include <iostream>
#include <cmath>

using namespace std;

namespace MathLib {
    Complex::Complex(double r, double i) : real(r), imag(i) {}

    Complex Complex::add(const Complex& other) const {
        double r, i;
        complex_add(real, imag, other.real, other.imag, r, i);
        return Complex(r, i);
    }

    Complex Complex::sub(const Complex& other) const {
        double r, i;
        complex_sub(real, imag, other.real, other.imag, r, i);
        return Complex(r, i);
    }

    void Complex::print() const {
        cout << real << (imag >= 0 ? " + " : " - ") << abs(imag) << "i" << endl;
    }
}

