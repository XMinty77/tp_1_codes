#include <stdio.h>
#include <string.h>

int main(void)
{
    int a[5] = { 1, 2, 3 };
    printf("a (fixed-size, partial init):");
    for (long i = 0; i < 5; ++i) printf(" %d", a[i]);

    int b[] = { 10, 20, 30 };
    printf("\nb (implicit-size):");
    for (long i = 0; i < 3; ++i) printf(" %d", b[i]);
    printf("\n");

    char s1[] = "hello";
    char s2[6] = { 'h', 'e', 'l', 'l', 'o', '\0' };
    printf("s1 = \"%s\", s2 = \"%s\" (strlen = %ld)\n", s1, s2, strlen(s1));

    int m[2][3] = { {1, 2, 3}, {4, 5} };
    printf("m (2x3):\n");
    for (long r = 0; r < 2; ++r) {
        printf("  row %ld:", r);
        for (long c = 0; c < 3; ++c) printf(" %d", m[r][c]);
        printf("\n");
    }

    int n = 4;
    int vla[n];
    for (int i = 0; i < n; ++i) vla[i] = i * i;
    printf("vla (n=%d):", n);
    for (int i = 0; i < n; ++i) printf(" %d", vla[i]);
    printf("\n");

    printf("iterate a using sizeof idiom:");
    for (long i = 0; i < sizeof(a)/sizeof(a[0]); ++i) printf(" %d", a[i]);
    printf("\n");

    return 0;
}
