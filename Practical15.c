/* Practical 15: Switch-case for vowel/consonant and sign of a number. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    int choice;
    printf("1. Check vowel/consonant\n2. Check positive/negative/zero\nChoose: ");
    if (scanf("%d", &choice) != 1) return 1;
    switch (choice) {
        case 1: {
            char ch;
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);
            ch = (char)tolower((unsigned char)ch);
            if (ch < 'a' || ch > 'z') printf("Not an alphabet.\n");
            else switch (ch) {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                    printf("Vowel\n"); break;
                default: printf("Consonant\n");
            }
            break;
        }
        case 2: {
            double value;
            printf("Enter a number: ");
            if (scanf("%lf", &value) != 1) return 1;
            if (value > 0) printf("Positive\n");
            else if (value < 0) printf("Negative\n");
            else printf("Zero\n");
            break;
        }
        default: printf("Invalid choice.\n");
    }
    return 0;
}