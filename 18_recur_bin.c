#include <stdio.h>

void to_binary(unsigned int n) {
    if (n > 1) {
        to_binary(n / 2);
    }
    printf("%d", n % 2);
}

int main() {
    printf("Enter a positive integer: ");
    unsigned int num;
    scanf("%u", &num);
    printf("Binary representation of %u is: ", num);
    to_binary(num);
    printf("\n");
    return 0;
}