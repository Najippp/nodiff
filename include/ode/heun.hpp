#pragma once

// A stepper class that calculate heun method per step 
template <typename F>
class HeunStepper {
private:
    F f;
    double y;
    double t;
    double p;
public:
    // Constructor: dydx is the problem function, t0 and y0 is initial condition
    HeunStepper(F dydx, double t0, double y0) {
        f = dydx;
        y = y0;
        t = t0;
    }

    double getTime() {
        return t;
    }

    double getResult() {
        return y;
    }

    void step(double h) {
        p = y + h * f(t, y);

        y = y + (h/2) * (f(t, y) + f(t + h, p));
        t += h;
    }

};