#include <stdio.h>

int main(void)
{
    double n;
    printf("Enter a number: ");
    if (scanf("%lf", &n) != 1) return 1;
    printf("%s\n", n > 0 ? "Positive" : (n < 0 ? "Negative" : "Zero"));
    return 0;
}
