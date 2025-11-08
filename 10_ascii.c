#include <stdio.h>

int main() {
    printf("%d = %c\n", '!', '!');
    printf("%d = %c\n\n", 33, 33);

    char array2[] = "Hello!";
    for (int i = 0; i < 7; i++) {
        printf("%d ", array2[i]);
    }
    printf("\n\n");

    char array[7];
    array[0] = 72;
    array[1] = 101;
    array[2] = 108;
    array[3] = 108;
    array[4] = 111;
    array[5] = 33;
    array[6] = 0;

    printf("%s\n", array);
}
