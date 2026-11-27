#include <stdio.h>
#include <string.h>

int main() {
    char sentence[300];
    int spaces = 0;

    printf("Gap: ");
    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0';

    for (int i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] == ' ')
            spaces++;
    }

    printf("Bo'sh joylar: %d\n", spaces);
    printf("So'zlar soni: %d\n", spaces + 1);
    return 0;
}