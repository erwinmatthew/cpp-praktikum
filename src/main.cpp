#include <iostream>
#include "Complex.hpp"

int main() {
    // Definir los números complejos según el enunciado
    Complex a(1, 2);   // 1 + 2i
    Complex b(1, 4);   // 1 + 4i

    // Realizar las operaciones
    Complex c = a + b;   // suma
    Complex d = a - b;   // resta
    Complex e = a * b;   // multiplicación
    Complex f = a / b;   // división

    // Imprimir los resultados en el orden pedido
    std::cout << c << '\n';
    std::cout << d << '\n';
    std::cout << e << '\n';
    std::cout << f << '\n';

    return 0;
}