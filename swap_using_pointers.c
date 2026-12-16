#include<stdio.h>
void swap(int *a, int *b);
int main(void)
{
int x = 10, y = 20;
printf("before swaping %d %d\n", x, y);
swap(&x, &y);
printf("after swapping %d %d", x , y);
}
void swap(int *a, int *b)
{
int temp = *a;
*a = *b;
*b = temp;
}
