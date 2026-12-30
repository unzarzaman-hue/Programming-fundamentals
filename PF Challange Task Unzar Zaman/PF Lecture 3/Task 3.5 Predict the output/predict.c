#include <stdio.h>

int main(void)
{
    printf("01 [%c]\n", 65);
    printf("02 [%d]\n", 'A');
    printf("03 [%5.2f]\n", 3.14159);
    printf("04 [%e]\n", 12345.678);
    printf("05 [%g]\n", 0.0001234);
    printf("06 [%%d]\n");
    printf("07 [%x] [%X] [%o]\n", 255, 255, 8);
    printf("08 [%10s]\n", "C");
    printf("09 [%-10s]\n", "C");
    printf("10 [%.3s]\n", "Programming");
    printf("11 [%d]\n", 7 / 2);
    printf("12 [%f]\n", 7 / 2.0);
    printf("13 [%c%c%c]\n", 72, 105, 33);
    printf("14 [%05d] [%+d] [%-5d]\n", 42, 42, 42);
    printf("15 [%8.3e]\n", 0.000456789);
    return 0;
}
