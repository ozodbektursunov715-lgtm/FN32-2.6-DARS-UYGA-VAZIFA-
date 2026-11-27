#include <stdio.h>
#include <string.h>

int main() {
    char username[100];
    printf("Instagram username: ");
    scanf("%99s", username);

    if (strlen(username) > 10)
        printf("Username uzun\n");
    else
        printf("Username qisqa\n");
    return 0;
}