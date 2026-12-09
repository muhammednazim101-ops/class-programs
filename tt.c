#include<stdio.h>
int main()
{
    int a[50][50],b[50][50],c[50][50],m,i,j,n;
    printf("rnter the no of cols and rows of the matrix");
    scanf("%d%d",&m,&n);
    printf("enter the ellements in array 1");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("enter the ellements of array2");
    for(i=0;i<m;i++)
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
    printf("the resultant matrix is\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
        printf("%d\t",c[i][j]);
        }
        printf("\n");

    }


}