#include <stdio.h>

int main(void)
{
    printf("Integer = %d\n", 25);
    printf("Integer = %i\n", 25);
    printf("Unsigned = %u\n", 25U);
    printf("Octal = %o\n", 25);
    printf("Hexadecimal = %x\n", 25);
    printf("Capital Hexadecimal = %X\n", 25);
    printf("Character = %c\n", 'A');
    printf("String = %s\n", "Programming");
    printf("Float = %f\n", 3.14);
    printf("Two decimal places = %.2f\n", 3.14159);
    printf("Scientific notation = %e\n", 0.0004568);
    printf("Capital scientific notation = %E\n", 0.0004568);
    printf("General format = %g\n", 0.0004568);
    printf("Width = %10d\n", 25);
    printf("Final value = %.3e\n", 0.0004568);

    return 0;
}
