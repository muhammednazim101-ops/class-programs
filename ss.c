#include<stdio.h>
int main()
{
    int arr[50][50];
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
        printf("enter the vallue for arr[%d][%d]",i,j);
        scanf("%d",&arr[i][j]);
        }
    }
    printf("ellements entred are\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
}