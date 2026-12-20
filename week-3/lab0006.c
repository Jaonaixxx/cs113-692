#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char buf[64];

    fgets(buf, sizeof(buf), stdin);
    int x = atoi(buf);

    fgets(buf, sizeof(buf), stdin);
    int y = atoi(buf);

    for (int i = 0; i < y; i++) {
        for (int s = 0; s < i; s++) {
            printf(" ");
        }

        if (i == 0 || i == y - 1) {
            for (int j = 0; j < x; j++) {
                printf("*");
            }
        } else {
            printf("*");
            for (int s = 0; s < x - 2; s++) {
                printf(" ");
            }
            printf("*");
        }

        printf("\n");
    }

    return 0;
}