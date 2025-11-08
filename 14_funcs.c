#include <stdio.h>
#include <math.h>

double f(double x) {
    return cos(2*x)/(exp(-2*x) + sin(x)) + 1.0/log(x) - x*x + 1.0;
}

double bisection(double a, double b, double tol) {
    if (f(a) * f(b) >= 0) {
        printf("Bisection method fails. f(a) and f(b) must have different signs.\n");
        return NAN;
    }

    double c;
    while ((b - a) >= tol) {
        c = (a + b) / 2;

        if (f(c) == 0.0)
            break;
        else if (f(c) * f(a) < 0)
            b = c;
        else
            a = c;
    }

    return c;
}

int main() {
    double a = 1.0;
    double b = 2.0;
    double tol = 0.0001;
    double root = bisection(a, b, tol);
    
    if (!isnan(root)) {
        printf("Root found: %lf\n", root);
    }
    
    return 0;
}