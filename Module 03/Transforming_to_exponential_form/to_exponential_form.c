#include <stdio.h>
int main(void) {
    char num[100];
    int i, j, first, decimal_position;
    int power, digits;

    printf("Enter your number: ");
    scanf("%99s", num);

    // Find the first non-zero digit
    first = 0;

    while (num[first] == '0' || num[first] == '.' || num[first] == ',') {
        first++;
    }

    // Handle zero
    if (num[first] == '\0') {
        printf("Scientific notation: 0\n");
        return 0;
    }

    // Count digits before the decimal separator
    decimal_position = 0;

    for (i = 0; num[i] != '\0' && num[i] != '.' && num[i] != ','; i++) {
        decimal_position++;
    }

    // Calculate the position of the first non-zero digit
    digits = 0;

    for (i = 0; i < first; i++) {
        if (num[i] >= '0' && num[i] <= '9') {
            digits++;
        }
    }

    power = decimal_position - digits - 1;

    // Print scientific notation
    printf("Scientific notation: ");

    printf("%c", num[first]);

    printf(".");

    for (i = first + 1; num[i] != '\0'; i++) {
        if (num[i] != '.' && num[i] != ',') {
            printf("%c", num[i]);
        }
    }

    printf(" x 10^%d\n", power);

    return 0;
}
