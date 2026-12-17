#include <stdio.h>

int main(void)
{
    double f;
    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%lf", &f) != 1) return 1;
    printf("Celsius = %.2f\n", (f - 32) * 5 / 9);
    return 0;
}
