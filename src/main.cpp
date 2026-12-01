#include <iostream>
#include "ode.hpp"

double f(double t, double y) {
    return (2.0 * y) / t + t * t;
}

int main() {
    auto actual = [](double t) { return (t * t * t) + (t * t); };
    HeunStepper stepper(f, 1, 2);

    std::cout << "Nilai hampiran: " << 
        integrator(stepper, 10, 100) << std::endl;

    std::cout << "Nilai eksak: " << actual(10) << std::endl; 
    return 0;
}