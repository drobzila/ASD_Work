#include <stdio.h>
#include <math.h>

int main(void) {
    double x, result = 1.0;
    unsigned long long n, i;

    printf("Enter a non-zero real X and a natural exponent N: ");
    if (scanf("%lf %llu", &x, &n) != 2 || !isfinite(x) || x == 0.0) {
        printf("Invalid input: X must be finite and non-zero.\n");
        return 1;
    }

    for (i = 0; i < n; ++i) {
        result *= x;
        if (!isfinite(result)) {
            printf("The result is outside the representable range.\n");
            return 1;
        }
    }

    printf("%.10g ^ %llu = %.17g\n", x, n, result);
    return 0;
}