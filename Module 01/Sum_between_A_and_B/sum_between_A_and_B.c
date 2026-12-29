#include <stdio.h>
#include <limits.h>

int main(void) {
    long long a, b, i, sum = 0, temp;

    printf("Enter two integers A and B: ");
    if (scanf("%lld %lld", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (a > b) {
        temp = a; a = b; b = temp;
    }

    for (i = a; ; ++i) {
        if ((i > 0 && sum > LLONG_MAX - i) ||
            (i < 0 && sum < LLONG_MIN - i)) {
            printf("The sum exceeds the range of long long.\n");
            return 1;
        }
        sum += i;
        if (i == b) break;
    }

    printf("Sum = %lld\n", sum);
    return 0;
}