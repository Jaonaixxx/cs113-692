#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char buf[64];
    if (fgets(buf, sizeof(buf), stdin) == NULL) {
        return 0;
    }

    char *endptr;
    long n = strtol(buf, &endptr, 10);

    for (long i = n; i >= 0; i--) {
        printf("%ld\n", i);
    }

    return 0;
}