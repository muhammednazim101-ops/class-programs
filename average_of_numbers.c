#include <stdio.h>

int main(void)
{
    int n;
    double value, sum = 0;
    printf("How many numbers (1 to 1000)? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) { if (scanf("%lf", &value) != 1) return 1; sum += value; }
    printf("Average = %.2f\n", sum / n);
    return 0;
}
