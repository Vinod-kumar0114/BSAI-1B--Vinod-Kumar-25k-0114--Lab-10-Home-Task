#include <stdio.h>
#include <string.h>

void encrypt(char *text) {
    for (int i = 0; i < strlen(text); i++) {
        char c = text[i];

        if (c >= 'a' && c <= 'z')
            text[i] = ((c - 'a' + 3) % 26) + 'a';
        else if (c >= 'A' && c <= 'Z')
            text[i] = ((c - 'A' + 3) % 26) + 'A';
    }
}

void decrypt(char *text) {
    for (int i = 0; i < strlen(text); i++) {
        char c = text[i];

        if (c >= 'a' && c <= 'z')
            text[i] = ((c - 'a' - 3 + 26) % 26) + 'a';
        else if (c >= 'A' && c <= 'Z')
            text[i] = ((c - 'A' - 3 + 26) % 26) + 'A';
    }
}

int main() {
    char msg[1000] = "Meet me at the park tomorrow";

    printf("Original:  %s\n", msg);

    encrypt(msg);
    printf("Encrypted: %s\n", msg);

    decrypt(msg);
    printf("Decrypted: %s\n", msg);

    return 0;
}
