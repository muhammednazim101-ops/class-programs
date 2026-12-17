#include <stdio.h>

int main(void)
{
    int a[100], n, target, found = -1;
    printf("Enter array size (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Enter value to find: ");
    if (scanf("%d", &target) != 1) return 1;
    for (int i = 0; i < n; i++) if (a[i] == target) { found = i; break; }
    if (found < 0) puts("Not found");
    else printf("Found at index %d\n", found);
    return 0;
}
