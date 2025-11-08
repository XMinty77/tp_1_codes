#include <stdio.h>

void increment(int n) {
    n = n + 1;
}

int main() {
    int x = 5;
    printf("Before increment: %d\n", x);
    increment(x);
    printf("After increment: %d\n", x);
    return 0;
}
