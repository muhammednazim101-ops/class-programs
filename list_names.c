#include<stdio.h>
int main(void)
{
char str[50][50];
int n,i;
printf("Enter the number of names \n");
if (scanf("%d",&n) != 1 || n < 0 || n > 50) { printf("Invalid number of names\n"); return 1; }
printf("enter %d names\n",n);
for(i=0;i<n;i++)
{
scanf("%49s",str[i]);
}
printf("enterd names are \n");
for(i=0;i<n;i++)
{
printf("%s\n",str[i]);
}
}


