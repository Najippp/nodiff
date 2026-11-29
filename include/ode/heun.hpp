#pragma once

template <typename F>
class HeunStepper {
private:
    F f;
    double y;
    double t;
    double p;
public:
    HeunStepper(F dydx, double y0, double t0) {
        f = dydx;
        y = y0;
        t = t0;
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

template <typename F>
double heun(F f, double t0, double y0, double tLast, int iteration) {
    double h = (tLast - t0) / iteration;

    HeunStepper stepper(f, y0, t0);
    for (int i = 0; i < iteration; i++) stepper.step(h);

    return stepper.getResult();
}