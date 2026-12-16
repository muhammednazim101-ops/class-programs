#include<stdio.h>
int main(void)
{
int i=1,fact=1,n;
printf("enter the number sum");
scanf("%d",&n);
while(i<=n)
{
fact=fact*i;
i++;
}
printf("factorial=%d",fact);
}
