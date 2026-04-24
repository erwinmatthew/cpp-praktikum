#pragma once

#include <iosfwd>
#include <ostream>
class Complex {
public:
    Complex();
    Complex(double real, double imag);

    [[nodiscard]] double real() const;
    [[nodiscard]] double imag() const;

    [[nodiscard]] double abs() const;
    [[nodiscard]] double angle() const;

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
