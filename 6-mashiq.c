#include <stdio.h>
#include <string.h>

int main() {
    char msg[300];
    printf("Xabar: ");
    fgets(msg, sizeof(msg), stdin);
    msg[strcspn(msg, "\n")] = '\0';

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] == 'a')
            msg[i] = 'A';
    }
    printf("Natija: %s\n", msg);
    return 0;
}