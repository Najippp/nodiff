#pragma once

// A stepper class that calculate heun method per step 
template <typename F>
class RK4Stepper {
private:
    F f;
    double y;
    double t;
public:
    // Constructor: dydx is the problem function, t0 and y0 is initial condition
    RK4Stepper(F dydx, double t0, double y0) {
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
        double f1 = f(t, y);
        double f2 = f(t + (h/2), y + (h/2) * f1);
        double f3 = f(t + (h/2), y + (h/2) * f2);
        double f4 = f(t + h, y + h * f3);

        y = y + (h/6) * (f1 + (2 * f2) + (2 * f3) + f4);
        t += h;
    }
};