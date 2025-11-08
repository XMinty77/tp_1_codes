#include <stdio.h>
#include <float.h>

int main(void) {
    float f = 1.0f/3.0f;
    double d = 1.0/3.0;
    long double ld = 1.0L/3.0L;

    printf("Sizes:\n");
    printf("  sizeof(float)       = %zu bytes\n", sizeof(float));
    printf("  sizeof(double)      = %zu bytes\n", sizeof(double));
    printf("  sizeof(long double) = %zu bytes\n\n", sizeof(long double));

    printf("Precision (decimal digits):\n");
    printf("  FLT_DIG  = %d (float)\n", FLT_DIG);
    printf("  DBL_DIG  = %d (double)\n", DBL_DIG);
    printf("  LDBL_DIG = %d (long double)\n\n", LDBL_DIG);

    printf("Representing 1/3:\n");
    printf("  float       = %.9f\n", (double)f);
    printf("  double      = %.17f\n", d);
    printf("  long double = %.21Lf\n\n", ld);

    printf("Machine epsilons:\n");
    printf("  float \t = %g\n", (double)FLT_EPSILON);
    printf("  double\t = %g\n\n", DBL_EPSILON);

    float bigf = 1e30f;
    double bigd = 1e30;
    printf("Large numbers and small increments:\n");
    printf("  float\tbig\t= %.9e\n\tbig + 1\t= %.9e\n", (double)bigf, (double)(bigf + 1.0f));
    printf("  double big\t= %.17e\n\tbig + 1\t= %.17e\n", bigd, bigd + 1.0);

    return 0;
}