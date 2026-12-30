#include <stdio.h>

int main()
{
    int A, B;

    printf("Enter A: ");
    scanf("%d", &A);

    printf("Enter B: ");
    scanf("%d", &B);

    if (A <= 0 || B <= 0)
    {
        printf("Please enter positive numbers.");
        return 0;
    }

    while (A != B)
    {
        if (A > B)
        {
            A = A - B;
        }
        else
        {
            B = B - A;
        }
    }

    printf("GCD = %d\n", A);

    return 0;
}
