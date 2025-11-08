#include <stdio.h>
#include <stdbool.h>

bool isEven(int n);
bool isOdd(int n);

bool isEven(int n) {
    if (n == 0) {
        return true;
    }
    return isOdd(n - 1);
}

bool isOdd(int n) {
    if (n == 0) {
        return false;
    }
    return isEven(n - 1);
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isEven(num)) {
        printf("%d is even.\n", num);
    } else {
        printf("%d is odd.\n", num);
    }

    return 0;
}