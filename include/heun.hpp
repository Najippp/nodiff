#pragma once

template <typename F>
double heun(F f, double t0, double y0, double tLast, int iteration) {
    double h = (tLast - t0) / iteration;

    double t = t0; double y = y0;
    double p;
    for (int i = 0; i < iteration; i++) {
        p = y + h * f(t, y); 
        y = y + (h/2) * (f(t, y) + f(t + h, p));
        t += h;
    }

    return y;
}