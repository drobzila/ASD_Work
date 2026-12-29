#include <stdio.h>

int main(void) {
    long long input;
    unsigned long long n;
    int digit, count = 0;

    printf("Enter an integer: ");
    if (scanf("%lld", &input) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    /* This also handles LLONG_MIN without signed absolute-value overflow. */
    n = input < 0 ? 0ULL - (unsigned long long)input
                  : (unsigned long long)input;

    if (n == 0) {
        count = 1;
    } else {
        while (n > 0) {
            digit = (int)(n % 10);
            if (digit % 2 == 0) {
                ++count;
            }
            n /= 10;
        }
    }

    printf("Number of even digits = %d\n", count);
    return 0;
}