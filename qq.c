#include<stdio.h>
#include<string.h>
int main()
{
    char str1[50],str2[50];
    int i=0;
    printf("enter the string name");
    scanf("%s",str1);
    while(str1[i]!='\0')
    {
        str2[i]=str1[i];
        i++;
    }
    str2[i]='\0';
    printf("the original string is %s\n",str1);
    printf("the copied string is %s\n",str2);


}