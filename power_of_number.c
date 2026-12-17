#include <stdio.h>

int main(void)
{
    double base, result = 1;
    int exponent;
    printf("Enter base and a nonnegative integer exponent: ");
    if (scanf("%lf%d", &base, &exponent) != 2 || exponent < 0) return 1;
    while (exponent > 0) {
        if (exponent % 2) result *= base;
        exponent /= 2;
        if (exponent) base *= base;
    }
    printf("Result = %.6g\n", result);
    return 0;
}
