#include <stdio.h>

int main(void)
{
    double principal, rate, years;
    printf("Enter principal, annual rate (percent), and years: ");
    if (scanf("%lf%lf%lf", &principal, &rate, &years) != 3 || principal < 0 || rate < 0 || years < 0) return 1;
    printf("Simple interest = %.2f\n", principal * rate * years / 100);
    return 0;
}
