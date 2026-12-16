#include<stdio.h>
#include<string.h>
int main()
{
int i,k;
char str1[50],str2[50],str3[100];
printf("enter the string\n");
scanf("%49s",str1);
printf("enter the string2\n");
scanf("%49s",str2);
k=0;
for(i=0;str1[i]!='\0';i++)
{
str3[k]=str1[i];
k=k+1;
}
for(i=0;str2[i]!='\0';i++)
{
str3[k]=str2[i];
k=k+1;
}
str3[k]='\0';
printf("the concatenated string is=%s\n",str3);
}
