#include <stdio.h>

int main(void)
{
    int year;
    printf("Enter a year: ");
    if (scanf("%d", &year) != 1 || year < 1) return 1;
    printf("%s\n", (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) ? "Leap year" : "Not a leap year");
    return 0;
}
