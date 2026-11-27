#include <stdio.h>
#include <string.h>

int main() {
    char text[200], ch;
    printf("Matn: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';

    printf("Belgi: ");
    scanf(" %c", &ch);

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] == 'a')
            text[i] = ch;
    }
    printf("Natija: %s\n", text);
    return 0;
}