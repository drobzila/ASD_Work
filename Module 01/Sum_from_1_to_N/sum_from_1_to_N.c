#include <stdio.h>
#include <limits.h>

int main(void) {
    unsigned long long n, i, sum = 0;

    printf("Enter a natural number N: ");
    if (scanf("%llu", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 1; i <= n; ++i) {
        if (sum > ULLONG_MAX - i) {
            printf("The sum is too large for unsigned long long.\n");
            return 1;
        }
        sum += i;
    }

    printf("Sum = %llu\n", sum);
    return 0;
}