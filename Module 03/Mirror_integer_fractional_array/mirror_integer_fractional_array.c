#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_NUMBERS 20
#define MAX_LENGTH 100

int is_valid_decimal(const char *number) {
    int i;
    int dot_count = 0;
    int digits_before_dot = 0;
    int digits_after_dot = 0;

    for (i = 0; number[i] != '\0'; i++) {
        if (number[i] == '.') {
            dot_count++;
            if (dot_count > 1) {
                return 0;
            }
        } else if (isdigit((unsigned char)number[i])) {
            if (dot_count == 0) {
                digits_before_dot++;
            } else {
                digits_after_dot++;
            }
        } else {
            return 0;
        }
    }

    return dot_count == 1 &&
           digits_before_dot > 0 &&
           digits_after_dot > 0;
}

char *skip_leading_zeros(char *text) {
    while (text[0] == '0' && text[1] != '\0') {
        text++;
    }
    return text;
}

int main(void) {
    char numbers[MAX_NUMBERS][MAX_LENGTH];
    char integer_part[MAX_LENGTH];
    char fractional_part[MAX_LENGTH];
    char mirrored_fraction[MAX_LENGTH];
    int n, i, j, dot_position;
    int integer_length, fractional_length;
    int found = 0;

    do {
        printf("Enter the number of real numbers (1..%d): ", MAX_NUMBERS);
        if (scanf("%d", &n) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    } while (n < 1 || n > MAX_NUMBERS);

    for (i = 0; i < n; i++) {
        do {
            printf("Enter real number %d (example: 123.321): ", i + 1);

            if (scanf("%99s", numbers[i]) != 1) {
                printf("Input error.\n");
                return 1;
            }

            if (!is_valid_decimal(numbers[i])) {
                printf("Invalid number. Use digits and exactly one decimal point.\n");
            }
        } while (!is_valid_decimal(numbers[i]));
    }

    printf("\nNumbers whose integer part is the mirror of the fractional part:\n");

    for (i = 0; i < n; i++) {
        dot_position = 0;
        while (numbers[i][dot_position] != '.') {
            dot_position++;
        }

        integer_length = dot_position;
        for (j = 0; j < integer_length; j++) {
            integer_part[j] = numbers[i][j];
        }
        integer_part[integer_length] = '\0';

        fractional_length = 0;
        for (j = dot_position + 1; numbers[i][j] != '\0'; j++) {
            fractional_part[fractional_length] = numbers[i][j];
            fractional_length++;
        }
        fractional_part[fractional_length] = '\0';

        for (j = 0; j < fractional_length; j++) {
            mirrored_fraction[j] = fractional_part[fractional_length - 1 - j];
        }
        mirrored_fraction[fractional_length] = '\0';

        /*
         * Leading zeros do not change the integer value represented
         * by either digit sequence.
         */
        if (strcmp(skip_leading_zeros(integer_part),
                   skip_leading_zeros(mirrored_fraction)) == 0) {
            printf("%s\n", numbers[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("No number satisfies the condition.\n");
    }

    return 0;
}
