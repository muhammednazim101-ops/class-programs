#include <stdio.h>

int main(void)
{
    double km;
    printf("Enter distance in kilometers: ");
    if (scanf("%lf", &km) != 1 || km < 0) return 1;
    printf("Miles = %.3f\n", km * 0.621371192237334);
    return 0;
}
