#include <stdio.h>
#include <ctype.h>

int main() {
    char nick[100];
    int hasDigit = 0;

    printf("Nickname: ");
    scanf("%99s", nick);

    for (int i = 0; nick[i] != '\0'; i++) {
        if (isdigit((unsigned char)nick[i])) {
            hasDigit = 1;
            break;
        }
    }

    if (hasDigit)
        printf("Nickname qabul qilindi\n");
    else
        printf("Nickname ichida raqam yo'q\n");
    return 0;
}