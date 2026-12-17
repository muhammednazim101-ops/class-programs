#include <stdio.h>

int main(void)
{
    int matrix[10][10], n;
    long long sum = 0;
    printf("Enter square matrix size (1 to 10): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10) return 1;
    printf("Enter matrix elements: ");
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) {
        if (scanf("%d", &matrix[i][j]) != 1) return 1;
        if (i == j) sum += matrix[i][j];
    }
    printf("Main diagonal sum = %lld\n", sum);
    return 0;
}
