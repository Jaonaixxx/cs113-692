#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char buf[64];
    if (fgets(buf, sizeof(buf), stdin) == NULL) {
        return 0;
    }

    int n = atoi(buf);

    if (n <= 0 || n > 26) {
        printf("-\n");
        return 0;
    }

    for (int i = n - 1; i > 0; i--) {
        printf("%c-", 'a' + i);
    }

    printf("a");

    for (int i = 1; i < n; i++) {
        printf("-%c", 'a' + i);
    }

    printf("\n");
    return 0;
}