#include <iostream>
#include "heun.hpp"

double f(double t, double y) {
    return (2.0 * y) / t + t * t;
}

int main() {
    std::cout << "Nilai hampiran: " << 
        heun(f, 1, 2, 1, 100) << std::endl;

    std::cout << "Nilai eksak: " << 2 << std::endl; 
    return 0;
}