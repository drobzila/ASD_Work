#include <stdio.h>
#include <limits.h>

int main(void) {
    long long a, b;

    printf("Enter two integers A and B (B must not be zero): ");
    if (scanf("%lld %lld", &a, &b) != 2 || b == 0) {
        printf("Invalid input or division by zero.\n");
        return 1;
    }

    if (a == LLONG_MIN && b == -1) {
        printf("The quotient is outside the range of long long.\n");
        return 1;
    }

    printf("Integer quotient = %lld\n", a / b);
    printf("Remainder = %lld\n", a % b);
    return 0;
}