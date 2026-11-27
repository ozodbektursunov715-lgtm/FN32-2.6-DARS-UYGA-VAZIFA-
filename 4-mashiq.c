#include <stdio.h>
#include <string.h>

int main() {
    char username[100], reversed[100];
    printf("Username: ");
    scanf("%99s", username);

    int n = strlen(username);
    for (int i = 0; i < n; i++)
        reversed[i] = username[n - 1 - i];
    reversed[n] = '\0';

    printf("Asl username: %s\n", username);
    printf("Teskari: %s\n", reversed);
    return 0;
}