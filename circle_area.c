#include <stdio.h>

int main(void)
{
    double r;
    printf("Enter the radius: ");
    if (scanf("%lf", &r) != 1 || r < 0) return 1;
    printf("Area = %.2f\nCircumference = %.2f\n", 3.141592653589793 * r * r, 2 * 3.141592653589793 * r);
    return 0;
}
