#include<stdio.h>
int main(void)
{
int abc[3][3];
int i,j;
for(i=0;i<3;i++)
{
for(j=0;j<3;j++)
{
printf("enter the ellements for abc[%d][%d]",i,j);
scanf("%d",&abc[i][j]);
}
}
printf("ellements entred:\n");
for(i=0;i<3;i++)
{
for(j=0;j<3;j++)
{
printf("%d\t",abc[i][j]);
}
printf("\n");
}
}

