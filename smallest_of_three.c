#include <stdio.h>

int main(void)
{
    int num1, num2, num3, small;
    printf("Enter three numbers: ");
    if (scanf("%d%d%d", &num1, &num2, &num3) != 3) return 1;
    small = num1;
    if (num2 < small) small = num2;
    if (num3 < small) small = num3;
    printf("Smallest number = %d\n", small);
    return 0;
}
