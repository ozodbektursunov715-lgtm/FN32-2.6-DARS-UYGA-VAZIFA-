#include <stdio.h>
#include <string.h>

int main() {
    char game1[100], game2[100];

    printf("1-o'yin nomi: ");
    fgets(game1, sizeof(game1), stdin);
    game1[strcspn(game1, "\n")] = '\0';

    printf("2-o'yin nomi: ");
    fgets(game2, sizeof(game2), stdin);
    game2[strcspn(game2, "\n")] = '\0';

    if (strcmp(game1, game2) == 0)
        printf("O'yin nomlari bir xil\n");
    else
        printf("O'yin nomlari har xil\n");
    return 0;
}