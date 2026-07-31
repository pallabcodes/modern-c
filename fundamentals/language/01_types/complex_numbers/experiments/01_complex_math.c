#include <stdio.h>
#include <complex.h>

int main(void) {
    printf("=== Types Lab 07: C99 Complex Numbers (_Complex & <complex.h>) ===\n");

    double _Complex z1 = 3.0 + 4.0 * I;
    double _Complex z2 = 1.0 - 2.0 * I;

    printf("z1: %.1f + %.1fi (sizeof = %zu bytes = 2 * sizeof(double))\n",
           creal(z1), cimag(z1), sizeof(z1));

    double _Complex sum = z1 + z2;
    printf("z1 + z2: %.1f + %.1fi\n", creal(sum), cimag(sum));

    double magnitude = cabs(z1);
    printf("Absolute magnitude |z1|: %.1f (Pythagorean 3-4-5 triangle magnitude)\n", magnitude);

    return 0;
}
