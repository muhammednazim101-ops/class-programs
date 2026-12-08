#include <stdio.h>
#include <string.h>
int main()
{
   char str1[50],str2[50];
   int len1,len2,i;
   printf("enter string 1\n");
   scanf("%s",str1);
   printf("enter string 2\n");
   scanf("%s",str2);
   len1=strlen(str1);
   len2=strlen(str2);
   printf("string 1 is %d\n",len1);
   printf("string 2 is %d\n",len2);
   if(len1!=len2)
   printf("strings are diffrent");
   else
   {
   for(i=0;str1[i]!='\0';i++)
   {
    if(str1[i]!=str2[i])
    {
        printf("strings are diffrent");
        exit(0);
    }
    }
    printf("strings are same");
   }


}