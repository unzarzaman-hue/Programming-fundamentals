#include <stdio.h>

#define MAX_DIGITS 3000

int factorial(int n, int d[]);
void printBigNumber(const int d[], int digits);

int factorial(int n, int d[])
{
    int digits = 1, i, j, carry, value;
    d[0] = 1;

    for (i = 2; i <= n; i++)
    {
        carry = 0;
        for (j = 0; j < digits; j++)
        {
            value = d[j] * i + carry;
            d[j] = value % 10;
            carry = value / 10;
        }
        while (carry > 0)
        {
            d[digits] = carry % 10;
            carry /= 10;
            digits++;
        }
    }
    return digits;
}

void printBigNumber(const int d[], int digits)
{
    int i;
    for (i = digits - 1; i >= 0; i--)
        printf("%d", d[i]);
    printf("\n");
}

int main(void)
{
    static int digitsArray[MAX_DIGITS];
    int n, digits, i, sum = 0, zeros = 0;

    printf("n (0-1000): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000)
    {
        printf("Enter n from 0 to 1000.\n");
        return 1;
    }

    digits = factorial(n, digitsArray);

    for (i = 0; i < digits; i++)
        sum += digitsArray[i];

    i = n;
    while (i >= 5)
    {
        i /= 5;
        zeros += i;
    }

    printf("%d! has %d digits, digit sum %d, %d trailing zeros\n",
           n, digits, sum, zeros);

    if (digits <= 200)
    {
        printf("%d! =\n", n);
        printBigNumber(digitsArray, digits);
    }
    else
    {
        printf("First 20 digits: ");
        for (i = digits - 1; i >= digits - 20; i--)
            printf("%d", digitsArray[i]);
        printf("...\n");
    }

    if (n == 1000)
        printf("Legendre check: 1000/5 + 1000/25 + 1000/125 + 1000/625 = 249\n");

    printf("The digit array is static because it must hold up to 2568 digits for 1000!.\n");
    return 0;
}
