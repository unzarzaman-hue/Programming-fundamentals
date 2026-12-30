#include <stdio.h>
#include <limits.h>

int main(void)
{
    unsigned int u = UINT_MAX;
    unsigned char uc = 300;
    int big = INT_MAX;
    float f = 16777217;
    double d = 0.1 + 0.2;

    printf("A: %u\n", u + 1);
    printf("B: %d\n", uc);
    printf("C: %u\n", (unsigned int)-1);
    printf("D: %d %d\n", -7 / 2, -7 % 2);
    printf("E: %.1f\n", f);
    printf("F: %.17f\n", d);
    printf("G: %zu %zu %zu\n", sizeof 'A', sizeof(char), sizeof 3.0f);
    printf("H: %lld\n", (long long)big + 1);
    printf("I: %d\n", 7 / 2 * 2);
    printf("J: %f\n", 7 / 2 * 2.0);
    printf("K: %.20f\n", 0.1f);
    printf("L: %d\n", 'a' - 'A');

    return 0;
}
