#include <stdio.h>

int main(void) {
    unsigned long long n;
    int digit, count = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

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