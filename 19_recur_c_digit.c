#include <stdio.h>

int count_digit(long long n, long long d) {
    return (n % 10 == d)
        ? 1 + count_digit(n / 10, d)
        : (n == 0 ? 0 : count_digit(n / 10, d));
}

int main() {
    long long number, digit;
    printf("Enter a number: ");
    scanf("%lld", &number);
    if (number < 0) {
        printf("Number is negative. Exiting.\n");
        return 1;
    }

    printf("Enter a digit: ");
    scanf("%lld", &digit);
    if (digit < 0) {
        printf("Digit is negative. Exiting.\n");
        return 1;
    }

    int count = count_digit(number, digit);
    printf("The digit %lld appears %d times in the number %lld.\n", digit, count, number);

    return 0;
}
