#include <stdio.h>

int main(void)
{
    int month, year, days;
    printf("Enter month and year: ");
    if (scanf("%d%d", &month, &year) != 2 || month < 1 || month > 12 || year < 1) return 1;
    if (month == 2) days = 28 + (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0));
    else if (month == 4 || month == 6 || month == 9 || month == 11) days = 30;
    else days = 31;
    printf("Days = %d\n", days);
    return 0;
}
