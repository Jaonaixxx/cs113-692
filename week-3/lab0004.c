#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    int prev2 = 0;
    int prev1 = 1;
    int curr = 0;

    for (int i = 2; i <= n; i++) {
        curr = prev2 + prev1;
        prev2 = prev1;
        prev1 = curr;
    }

    return curr;
}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for (i = 0; i <= n; i++) {
        printf("F(%d) = %d\n", i, fibo(i));
    }
    return 0;
}