#include <stdio.h>

int main(void)
{
    int number, remaining;
    int value, previous = 0, total = 0;
    int valid = 1, count = 0;
    int ch;

    printf("Number (1-3999): ");
    if (scanf("%d", &number) != 1 || number < 1 || number > 3999)
    {
        printf("Invalid number.\n");
        return 1;
    }

    remaining = number;
    printf("%d = ", number);

    while (remaining >= 1000) { printf("M"); remaining -= 1000; }
    while (remaining >= 900)  { printf("CM"); remaining -= 900; }
    while (remaining >= 500)  { printf("D"); remaining -= 500; }
    while (remaining >= 400)  { printf("CD"); remaining -= 400; }
    while (remaining >= 100)  { printf("C"); remaining -= 100; }
    while (remaining >= 90)   { printf("XC"); remaining -= 90; }
    while (remaining >= 50)   { printf("L"); remaining -= 50; }
    while (remaining >= 40)   { printf("XL"); remaining -= 40; }
    while (remaining >= 10)   { printf("X"); remaining -= 10; }
    while (remaining >= 9)    { printf("IX"); remaining -= 9; }
    while (remaining >= 5)    { printf("V"); remaining -= 5; }
    while (remaining >= 4)    { printf("IV"); remaining -= 4; }
    while (remaining >= 1)    { printf("I"); remaining -= 1; }

    printf("\nRoman numeral: ");

    do
    {
        ch = getchar();
    } while (ch != '\n' && ch != EOF);

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        switch (ch)
        {
            case 'I': case 'i': value = 1; break;
            case 'V': case 'v': value = 5; break;
            case 'X': case 'x': value = 10; break;
            case 'L': case 'l': value = 50; break;
            case 'C': case 'c': value = 100; break;
            case 'D': case 'd': value = 500; break;
            case 'M': case 'm': value = 1000; break;
            default:
                printf("\nError: invalid Roman character.\n");
                valid = 0;
                value = 0;
                break;
        }

        if (valid)
        {
            putchar(ch);
            if (previous < value)
                total += value - 2 * previous;
            else
                total += value;

            previous = value;
            count++;
        }
    }

    if (valid && count > 0)
        printf("\nValue = %d\n", total);
    else if (valid)
        printf("\nError: empty Roman numeral.\n");

    return 0;
}
