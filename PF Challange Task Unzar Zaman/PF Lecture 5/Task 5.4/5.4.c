#include <stdio.h>

int main(void)
{
    int n, row, col, spaces;
    long long number;

    printf("Rows (1-13): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 13)
    {
        printf("Invalid number of rows.\n");
        return 1;
    }

    printf("\n");

    for (row = 0; row < n; row++)
    {
        for (spaces = 0; spaces < n - row - 1; spaces++)
            printf("  ");

        number = 1;

        for (col = 0; col <= row; col++)
        {
            printf("%4lld", number);
            number = number * (row - col) / (col + 1);
        }

        printf("\n");
    }

    printf("\nSierpinski triangle pattern:\n");

    for (row = 0; row < 32; row++)
    {
        for (spaces = 0; spaces < 31 - row; spaces++)
            printf(" ");

        number = 1;

        for (col = 0; col <= row; col++)
        {
            if (number % 2 == 1)
                printf("* ");
            else
                printf("  ");

            number = number * (row - col) / (col + 1);
        }

        printf("\n");
    }

    return 0;
}
