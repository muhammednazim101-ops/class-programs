#include<stdio.h>
int main()
{
int a[20],n,i,j,temp;
printf("enter total ellements\n");
if (scanf("%d",&n) != 1 || n < 0 || n > 20) { printf("Invalid number of elements\n"); return 1; }
printf("enter %d elements\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(a[i]>a[j])
{
temp=a[i];a[i]=a[j];a[j]=temp;
}
}
}
printf("the sorted ellements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
}
