#include<stdio.h>
int main()
{
int a[20][20],b[20][20],c[20][20],m,n,i,j;
printf("enter the rows and coloumns of matrix \n");
if (scanf("%d%d",&m,&n) != 2 || m < 1 || m > 20 || n < 1 || n > 20) { printf("Invalid dimensions\n"); return 1; }
printf("enter the ellement of matrix A \n");
for (i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("enter the ellements for matrix B");
for (i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}
}
printf("matrix addition\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}
printf("the resultant matrix is \n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",c[i][j]);
}
printf("\n");
}
}
