#include <stdio.h>

int print_int() {
    int x = (1 << 31) - 1;
    printf("%d, %d\n", x, x + 1);
}

int print_uint() {
    unsigned int x = (1U << 32) - 1;
    printf("%u, %u\n", x, x + 1);
}

int print_long() {
    long x = (1L << 63) - 1;
    printf("%ld, %ld\n", x, x + 1);
}

int print_ulong() {
    unsigned long x = (1UL << 64) - 1;
    printf("%lu, %lu\n", x, x + 1);
}

int main() {
    print_int();
}