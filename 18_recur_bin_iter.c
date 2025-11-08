#include <stdio.h>

void to_binary(unsigned int n) {
    for (int i = 0; i < 32; i++) {
        int bit = (n >> (31 - i)) & 1;
        printf("%d", bit);
    }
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