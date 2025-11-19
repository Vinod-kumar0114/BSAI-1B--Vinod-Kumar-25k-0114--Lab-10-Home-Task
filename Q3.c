#include <stdio.h>
#include <string.h>

int main() {
    char string[1000];
    
    printf("Enter string: ");
    fgets(string, sizeof(string), stdin);  // safer than scanf

    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    int length = strlen(string);

    for (int i = 0; i < length; i++) {
        char str = string[i];

        if (str == 'a' || str == 'e' || str == 'i' || str == 'o' || str == 'u' ||
            str == 'A' || str == 'E' || str == 'I' || str == 'O' || str == 'U') {
            vowels++;
        }
        else if ((str >= 'A' && str <= 'Z') || (str >= 'a' && str <= 'z')) {
            consonants++;
        }
        else if (str >= '0' && str <= '9') {
            digits++;
        }
        else if (str == ' ') {
            spaces++;
        }
    }

    printf("\nStatistics:\n");
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    printf("Total characters: %d\n", length - 1);

    return 0;
}
