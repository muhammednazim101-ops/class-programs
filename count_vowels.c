#include <stdio.h>

int main(void)
{
    char text[256];
    int count = 0;
    printf("Enter a line: ");
    if (!fgets(text, sizeof text, stdin)) return 1;
    for (int i = 0; text[i] != '\0'; i++) {
        char c = text[i];
        if (c >= 'A' && c <= 'Z') c = (char)(c - 'A' + 'a');
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') count++;
    }
    printf("Vowels = %d\n", count);
    return 0;
}
