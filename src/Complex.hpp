#pragma once

#include <iosfwd>

class Complex {
public:
    Complex();
    Complex(double real, double imag);

    double real() const;
    double imag() const;

    double abs() const;
    double angle() const;

    static Complex from_euler(double magnitude, double angle);

    Complex operator~() const;

private:
    double real_;
    double imag_;
};

Complex operator+(const Complex& lhs, const Complex& rhs);
Complex operator-(const Complex& lhs, const Complex& rhs);
Complex operator*(const Complex& lhs, const Complex& rhs);
Complex operator/(const Complex& lhs, const Complex& rhs);

std::ostream& operator<<(std::ostream& os, const Complex& value);
