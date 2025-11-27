#include "functions.h"
#include <stdexcept>
#include <cmath>

void checkValidInput(double x) {
}

void checkValidParams(int n) {
    if (n < 4) {
        throw std::runtime_error("n must be >= 4");
    }
}

double calculate(int n, double x) {
    checkValidParams(n);

    double y = 0;

    if (x >= 0) {
        for (int i = 0; i < n - 1; i++) {
            double p = 1;
            for (int j = 1; j < n; j++) {
                p *= (x + i) / (i + j);
            }
            y += p;
        }
    } else {
        for (int i = 1; i <= n; i++) {
            y += (i + x) * (i + x);
        }
    }

    return y;
}
