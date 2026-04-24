#include "Complex.hpp"

#include <cmath>
#include <ostream>

Complex::Complex() : real_(0.0), imag_(0.0) {}

Complex::Complex(double real, double imag) : real_(real), imag_(imag) {}

double Complex::real() const {
    return real_;
}

double Complex::imag() const {
    return imag_;
}

double Complex::abs() const {
    return std::sqrt(real_ * real_ + imag_ * imag_);
}

double Complex::angle() const {
    return std::atan2(imag_, real_);
}

Complex Complex::from_euler(double magnitude, double angle) {
    return {magnitude * std::cos(angle), magnitude * std::sin(angle)};
}

Complex Complex::operator~() const {
    return {real_, -imag_};
}

Complex operator+(const Complex& lhs, const Complex& rhs) {
    return {lhs.real() + rhs.real(), lhs.imag() + rhs.imag()};
}

Complex operator-(const Complex& lhs, const Complex& rhs) {
    return {lhs.real() - rhs.real(), lhs.imag() - rhs.imag()};
}

Complex operator*(const Complex& lhs, const Complex& rhs) {
    return {
        lhs.real() * rhs.real() - lhs.imag() * rhs.imag(),
        lhs.real() * rhs.imag() + lhs.imag() * rhs.real()
    };
}

Complex operator/(const Complex& lhs, const Complex& rhs) {
    const double denominator = rhs.real() * rhs.real() + rhs.imag() * rhs.imag();
    return {
        (lhs.real() * rhs.real() + lhs.imag() * rhs.imag()) / denominator,
        (lhs.imag() * rhs.real() - lhs.real() * rhs.imag()) / denominator
    };
}

// Imprime el numero complejo con formato a+bi o a-bi.
std::ostream& operator<<(std::ostream& os, const Complex& value) {
    os << value.real();
    if (value.imag() >= 0) {
        os << '+';
    }
    os << value.imag() << 'i';
    return os;
}
