#include <stdio.h>
#include <string.h>

int main() {
    char word[100];
    int counted[100] = {0};

    printf("So'z: ");
    scanf("%99s", word);
    int n = strlen(word);

    for (int i = 0; i < n; i++) {
        if (counted[i]) continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (word[j] == word[i]) {
                count++;
                counted[j] = 1;
            }
        }
        printf("%c - %d ta\n", word[i], count);
    }
    return 0;
}