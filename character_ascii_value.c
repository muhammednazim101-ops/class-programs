#include <stdio.h>

int main(void)
{
    char ch;
    printf("Enter a character: ");
    if (scanf("%c", &ch) != 1) return 1;
    printf("Character code = %u\n", (unsigned int)(unsigned char)ch);
    return 0;
}
