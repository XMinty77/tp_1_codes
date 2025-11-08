#include <stdio.h>

int main() {
    char x[] = {'H', 'e', 'l', 'l', 'o', '!', 0};

    printf("%s\n", x);

    x[2] = 0;

    printf("%s\n", x);

    return 0;
}
