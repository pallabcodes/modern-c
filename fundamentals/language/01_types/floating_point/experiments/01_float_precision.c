#include <stdio.h>
#include <math.h>
#include <float.h>

int main(void) {
    printf("=== Types Lab 03: Floating-Point Epsilon & NaN Properties ===\n");

    float f1 = 0.1f + 0.2f;
    float f2 = 0.3f;

    printf("0.1f + 0.2f == 0.3f? %s (Direct == comparison fails due to binary rounding!)\n",
           (f1 == f2) ? "YES" : "NO");

    printf("Epsilon Comparison:  %s (fabs(f1 - f2) < FLT_EPSILON)\n",
           (fabsf(f1 - f2) < FLT_EPSILON) ? "PASSED" : "FAILED");

    double nan_val = NAN;
    printf("Is NAN == NAN?       %s (IEEE 754: NAN is never equal to anything, even itself!)\n",
           (nan_val == nan_val) ? "YES" : "NO");

    return 0;
}
