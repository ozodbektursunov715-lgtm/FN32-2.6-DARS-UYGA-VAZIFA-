#include <stdio.h>
#include <string.h>

int main() {
    char name[50], hobby[100], bio[300];

    printf("Ismingiz: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Sevimli mashg'ulot (masalan: futbol o'ynash): ");
    fgets(hobby, sizeof(hobby), stdin);
    hobby[strcspn(hobby, "\n")] = '\0';

    strcpy(bio, "Salom! Mening ismim ");
    strcat(bio, name);
    strcat(bio, ". Men ");
    strcat(bio, hobby);
    strcat(bio, "ni yoqtiraman.");

    printf("%s\n", bio);
    return 0;
}