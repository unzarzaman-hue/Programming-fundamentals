#include <stdio.h>

int main(void)
{
    int number, d1, d2, d3, d4, d5;
    int reversed, digitSum, swapEnds, rotateLeft, rotateRight;

    printf("Enter a 5-digit number: ");
    scanf("%d", &number);

    d1 = number / 10000;
    d2 = (number / 1000) % 10;
    d3 = (number / 100) % 10;
    d4 = (number / 10) % 10;
    d5 = number % 10;

    reversed = d5 * 10000 + d4 * 1000 + d3 * 100 + d2 * 10 + d1;
    digitSum = d1 + d2 + d3 + d4 + d5;
    swapEnds = d5 * 10000 + d2 * 1000 + d3 * 100 + d4 * 10 + d1;
    rotateLeft = d2 * 10000 + d3 * 1000 + d4 * 100 + d5 * 10 + d1;
    rotateRight = d5 * 10000 + d1 * 1000 + d2 * 100 + d3 * 10 + d4;

    printf("Digits : %d %d %d %d %d\n", d1, d2, d3, d4, d5);
    printf("Reversed : %05d\n", reversed);
    printf("Digit sum : %d\n", digitSum);
    printf("Swap ends : %05d\n", swapEnds);
    printf("Rotate left : %05d\n", rotateLeft);
    printf("Rotate right: %05d\n", rotateRight);
    printf("Difference n - reverse = %d\n", number - reversed);

    return 0;
}
