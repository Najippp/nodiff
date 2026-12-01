#pragma once

// A general integrator that takes a stepper class and iterate until tLast
template <typename Stepper>
double integrator(Stepper stepper, double tLast, int iteration) {
    double h = (tLast - stepper.getTime()) / iteration;

    for (int i = 0; i < iteration; i++) stepper.step(h);

    return stepper.getResult();
}