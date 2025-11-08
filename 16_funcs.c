#include <stdio.h>

// int add(int a, int b); // Function prototype

void main() {
    int x = 5;
    int y = 10;
    int result = add(x, y);
    printf("The sum of %d and %d is %d\n", x, y, result);
}

int add(int a, int b) {
    return a + b;
}