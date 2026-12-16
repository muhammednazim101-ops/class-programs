#include<stdio.h>
int main(void)
{
int semester;
printf("enter the semester number:\n");
scanf("%d",&semester);
printf("the semester you selected is:");
switch(semester)
{
case 1:
printf("first");
break;
case 2:
printf("second");
break;
case 3:
printf("third");
break;
default:
printf("invalid input");
break;
}
}

