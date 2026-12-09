#include<stdio.h>
void main()
{
    int a[20][20],b[20][20],m,n,i,j;
    printf("enter the rows an coloumns of the matrix\n");
    scanf("%d%d",&m,&n);
    printf("enter the ellemnts of the matrix \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("the entered elements are\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");

    }
    printf("transposing \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            b[j][i]=a[i][j];
        }
    }
    printf("the transpose of the matrix is\n ");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }

}    