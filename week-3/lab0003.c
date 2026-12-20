#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char buf[64];

    fgets(buf, sizeof(buf), stdin);
    int a = atoi(buf);

    fgets(buf, sizeof(buf), stdin);
    int b = atoi(buf);

    int x = a;
    int y = b;

    while (y != 0) {
        int r = x % y;
        x = y;
        y = r;
    }

    int gcd = x;
    a = a / gcd;
    b = b / gcd;

    if (b == 1) {
        printf("= %d\n", a);
    } else {
        printf("= %d/%d\n", a, b);
    }

    return 0;
}