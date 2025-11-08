#include <stdio.h>

int main() {
    printf("Please enter a number: ");
    int number, log = 0;
    scanf("%d", &number);

    // No blocks, could have blocks
    for (; number; number /= 10) log++;

    if (log < 0) log = -1;

    printf("The number is approximately 10^%d.\n", log - 1);
}