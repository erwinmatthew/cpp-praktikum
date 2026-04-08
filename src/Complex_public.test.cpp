#include <gtest/gtest.h>
#include <sstream>
#include <cmath>

#include "Complex.hpp"

// this is required because floating point values can be imprecise,
// especially when used in combination with trigonometric functions
// std::numeric_limits<double>::epsilon() is too small here :-(
constexpr double TOL = 5e-11;

static bool is_close(Complex c1, Complex c2) {
    return ((std::abs(c1.real() - c2.real()) < TOL) && (std::abs(c1.imag() - c2.imag()) < TOL));
}

TEST(ComplexTest, ConstructorsAndSimpleGetters) {
    Complex a = {};
    EXPECT_EQ(a.real(), 0);
    EXPECT_EQ(a.imag(), 0);

    Complex b = {4, 1};
    EXPECT_EQ(b.real(), 4);
    EXPECT_EQ(b.imag(), 1);
}

TEST(ComplexArithmeticTest, Addition) {
    Complex a = {0, 1};
    Complex b = {1, 1};
    Complex c = a + b;
    EXPECT_NEAR(c.real(), 1, TOL);
    EXPECT_NEAR(c.imag(), 2, TOL);
}

TEST(ComplexArithmeticTest, Subtraction) {
    Complex a = {0, 1};
    Complex b = {1, 1};
    Complex c = a - b;
    EXPECT_NEAR(c.real(), -1.0, TOL);
    EXPECT_NEAR(c.imag(), 0.0, TOL);
}

TEST(ComplexArithmeticTest, Multiplication) {
    Complex a = {0, 1};
    Complex b = {1, 1};
    Complex c = a * b;
    EXPECT_NEAR(c.real(), -1.0, TOL);
    EXPECT_NEAR(c.imag(), 1.0, TOL);
}

TEST(ComplexArithmeticTest, Division) {
    Complex a = {0, 1};
    Complex b = {1, 1};
    Complex c = a / b;
    EXPECT_NEAR(c.real(), 0.5, TOL);
    EXPECT_NEAR(c.imag(), 0.5, TOL);
}

TEST(ComplexArithmeticTest, Conjugate) {
    Complex a = {3, 4};
    Complex b = ~a;
    EXPECT_TRUE(is_close(b, {3, -4}));
}

TEST(ComplexTest, OstreamOutput) {
    Complex m = {4, 3};
    std::ostringstream oss{};
    oss << m;
    EXPECT_EQ(oss.str(), "4+3i");
}

TEST(ComplexEulerTest, IntoEulerRepresentation) {
    Complex m = {4, 3};
    EXPECT_NEAR(m.abs(), 5, TOL);
    EXPECT_NEAR(m.angle(), 0.643501108793284, TOL);
}

TEST(ComplexEulerTest, FromEulerRepresentationQuadrantI) {
    Complex m = {4, 3};
    Complex m2 = Complex::from_euler(m.abs(), m.angle());
    EXPECT_TRUE(is_close(m2, {4, 3}));
}

TEST(ComplexEulerTest, FromEulerRepresentationQuadrantIV) {
    Complex m = {4, -3};
    Complex m2 = Complex::from_euler(m.abs(), m.angle());
    EXPECT_TRUE(is_close(m2, {4, -3}));
}

TEST(ComplexEulerTest, FromEulerRepresentationNoImaginaryPart) {
    Complex m = {4, 0};
    Complex m2 = Complex::from_euler(m.abs(), m.angle());
    EXPECT_TRUE(is_close(m2, {4, 0}));
}
