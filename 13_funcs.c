#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

void print_sum(int a, int b) {
    int sum = add(a, b);
    printf("Sum: %d\n", sum);
}

int main() {
    int x = 5;
    int y = 7;
    print_sum(x, y);
    return 0;
}