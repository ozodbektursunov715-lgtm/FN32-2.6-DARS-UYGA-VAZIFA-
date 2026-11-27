#include <stdio.h>
#include <string.h>

int main() {
    char username[100];
    int valid = 1;

    printf("Username: ");
    fgets(username, sizeof(username), stdin);
    username[strcspn(username, "\n")] = '\0';

    if (strlen(username) < 5)
        valid = 0;

    for (int i = 0; username[i] != '\0'; i++) {
        if (username[i] == ' ') {
            valid = 0;
            break;
        }
    }

    if (valid)
        printf("Username to'g'ri\n");
    else
        printf("Username noto'g'ri\n");
    return 0;
}