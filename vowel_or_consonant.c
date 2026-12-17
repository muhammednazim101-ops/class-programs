#include <stdio.h>

int main(void)
{
    char ch;
    printf("Enter a letter: ");
    if (scanf(" %c", &ch) != 1) return 1;
    if (ch >= 'A' && ch <= 'Z') ch = (char)(ch - 'A' + 'a');
    if (ch < 'a' || ch > 'z') { puts("Not an English letter"); return 1; }
    puts(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ? "Vowel" : "Consonant");
    return 0;
}
