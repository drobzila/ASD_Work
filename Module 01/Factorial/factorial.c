#include <stdio.h>
#include <limits.h>

int main(void) {
    unsigned long long n, i, factorial = 1;

    printf("Enter a natural number N (0 or greater): ");
    if (scanf("%llu", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 2; i <= n; ++i) {
        if (factorial > ULLONG_MAX / i) {
            printf("The factorial is too large for unsigned long long.\n");
            return 1;
        }
        factorial *= i;
    }

    printf("%llu! = %llu\n", n, factorial);
    return 0;
}