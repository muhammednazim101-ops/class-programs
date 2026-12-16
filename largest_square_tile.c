#include<stdio.h>
int main(void)
{
int length, width, a, b, rem;
printf("enter the length of the floor in cm: ");
scanf("%d", &length);
printf("enter the width of the floor in cm: ");
scanf("%d", &width);
if (length <= 0 || width <= 0) { printf("Invalid dimensions\n"); return 1; }
a = length;
b = width;
while(b != 0)
{
rem = a % b;
a = b;
b = rem;
}
printf("largest possible  square file size is= %d\n ", a);
}

