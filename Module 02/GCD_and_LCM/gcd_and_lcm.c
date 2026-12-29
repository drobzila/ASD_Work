#include <stdio.h>
#include <limits.h>

static unsigned long long gcd(unsigned long long a, unsigned long long b) {
    while (b != 0) {
        unsigned long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(void) {
    unsigned long long a, b, g, l;

    printf("Enter two natural numbers: ");
    if (scanf("%llu %llu", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    g = gcd(a, b);
    if (g == 0) {
        l = 0;
    } else if (a / g > ULLONG_MAX / b) {
        printf("GCD = %llu\nLCM is too large for unsigned long long.\n", g);
        return 1;
    } else {
        l = (a / g) * b;
    }

    printf("GCD = %llu\nLCM = %llu\n", g, l);
    return 0;
}