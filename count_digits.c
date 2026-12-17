#include <stdio.h>

int main(void)
{
    int n;
    unsigned int magnitude, count = 0;
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) return 1;
    magnitude = n < 0 ? 0u - (unsigned int)n : (unsigned int)n;
    do { count++; magnitude /= 10; } while (magnitude != 0);
    printf("Digits = %u\n", count);
    return 0;
}
