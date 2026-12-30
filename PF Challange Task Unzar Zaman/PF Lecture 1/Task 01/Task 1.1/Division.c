#include <stdio.h>

int main()
{
    int A, B, Q = 0, R;

    printf("Enter A: ");
    scanf("%d", &A);

    printf("Enter B: ");
    scanf("%d", &B);

    if (A <= 0 || B <= 0)
    {
        printf("Please enter positive numbers.");
        return 0;
    }

    R = A;

    while (R >= B)
    {
        R = R - B;
        Q = Q + 1;
    }

    printf("Quotient = %d\n", Q);
    printf("Remainder = %d\n", R);

    return 0;
}
