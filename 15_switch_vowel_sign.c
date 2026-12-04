/* Practical 15 (Lectures 29-30): Switch-case for vowel/consonant and positive/negative/zero */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    int number, sign;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("The character is a vowel.\n"); break;
        default:
            if (ch >= 'a' && ch <= 'z') printf("The character is a consonant.\n");
            else printf("The input is not an alphabet.\n");
    }

    printf("\nEnter an integer: ");
    scanf("%d", &number);
    sign = (number > 0) ? 1 : (number < 0 ? -1 : 0);
    switch (sign) {
        case 1: printf("The number is positive.\n"); break;
        case -1: printf("The number is negative.\n"); break;
        default: printf("The number is zero.\n");
    }
    return 0;
}
