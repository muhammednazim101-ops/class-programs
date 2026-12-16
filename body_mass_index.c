#include <stdio.h>
int main(void)
{
float weight,height,bmi;
printf ("enter the height in meters");
scanf("%f",&height);
printf("enter the weight");
scanf("%f",&weight);
if (height <= 0) { printf("Invalid height\n"); return 1; }
bmi=weight/(height*height);
printf("the bmi is %f",bmi);
}

 
