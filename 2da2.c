#include <stdio.h>
int main(void)
{
   
    int a[20][20], b[20][20], c[20][20];
    int m, n, i, j;

    printf("Enter the rows and columns of the matrices:\n");
    if (scanf("%d %d", &m, &n) != 2 ||
        m < 1 || m > 20 || n < 1 || n > 20)
    {
        printf("Invalid dimensions. Use values from 1 to 20.\n");
        return 1;
    }

    printf("Enter the elements of Matrix A:\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter the elements of Matrix B:\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("The resultant matrix is:\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
