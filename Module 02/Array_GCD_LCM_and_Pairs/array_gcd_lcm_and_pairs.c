#include <stdio.h>
#include <limits.h>

#define MAX_N 50

static unsigned long long gcd(unsigned long long a, unsigned long long b) {
    while (b != 0) {
        unsigned long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

static int lcm_checked(unsigned long long a, unsigned long long b,
                       unsigned long long *result) {
    unsigned long long g = gcd(a, b);
    if (g == 0) {
        *result = 0;
        return 1;
    }
    a /= g;
    if (b != 0 && a > ULLONG_MAX / b) {
        return 0;
    }
    *result = a * b;
    return 1;
}

int main(void) {
    unsigned long long t[MAX_N], all_gcd, all_lcm, pair_gcd;
    int n, i, j, found = 0;

    printf("Enter N (2..50): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX_N) {
        printf("N must be between 2 and 50.\n");
        return 1;
    }

    printf("Enter %d non-zero natural numbers:\n", n);
    for (i = 0; i < n; ++i) {
        if (scanf("%llu", &t[i]) != 1 || t[i] == 0) {
            printf("Each element must be a non-zero natural number.\n");
            return 1;
        }
    }

    all_gcd = t[0];
    all_lcm = t[0];
    for (i = 1; i < n; ++i) {
        all_gcd = gcd(all_gcd, t[i]);
        if (!lcm_checked(all_lcm, t[i], &all_lcm)) {
            printf("The array LCM is too large for unsigned long long.\n");
            return 1;
        }
    }

    printf("GCD of all elements = %llu\n", all_gcd);
    printf("LCM of all elements = %llu\n", all_lcm);
    printf("Pairs whose GCD is greater than 1:\n");

    for (i = 0; i < n - 1; ++i) {
        for (j = i + 1; j < n; ++j) {
            pair_gcd = gcd(t[i], t[j]);
            if (pair_gcd > 1) {
                printf("T[%d] = %llu, T[%d] = %llu (GCD = %llu)\n",
                       i, t[i], j, t[j], pair_gcd);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("No pair has a GCD greater than 1.\n");
    }
    return 0;
}