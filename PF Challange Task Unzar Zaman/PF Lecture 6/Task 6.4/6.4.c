#include <stdio.h>
#include <math.h>

void swap(int *a, int *b);
void sort3(int *a, int *b, int *c);
void normalizeTime(int *h, int *m, int *s);
int floorDivMod(int a, int b, int *q, int *r);
void toPolar(double x, double y, double *r, double *deg);

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort3(int *a, int *b, int *c)
{
    if (*a > *b) swap(a, b);
    if (*b > *c) swap(b, c);
    if (*a > *b) swap(a, b);
}

void normalizeTime(int *h, int *m, int *s)
{
    *m += *s / 60;
    *s %= 60;
    *h += *m / 60;
    *m %= 60;
    *h %= 24;
    if (*h < 0) *h += 24;
}

int floorDivMod(int a, int b, int *q, int *r)
{
    int quotient, remainder;
    if (b == 0) return 0;

    quotient = a / b;
    remainder = a % b;

    if (remainder != 0 && ((remainder < 0) != (b < 0)))
    {
        quotient--;
        remainder += b;
    }
    *q = quotient;
    *r = remainder;
    return 1;
}

void toPolar(double x, double y, double *r, double *deg)
{
    double angle;
    *r = sqrt(x * x + y * y);
    angle = atan2(y, x) * 180.0 / acos(-1.0);
    if (angle < 0) angle += 360.0;
    *deg = angle;
}

int main(void)
{
    int a = 42, b = -7, c = 19;
    int h = 1, m = 125, s = 3725;
    int nums[5][2] = {{7,2},{-7,2},{7,-2},{-7,-2},{5,0}};
    int i, q, r, x, y;
    double radius, angle;

    sort3(&a, &b, &c);
    printf("sorted: %d %d %d\n", a, b, c);

    normalizeTime(&h, &m, &s);
    printf("1:125:3725 -> %02d:%02d:%02d\n", h, m, s);

    printf(" a b | C / C %% | q r\n");
    for (i = 0; i < 5; i++)
    {
        x = nums[i][0];
        y = nums[i][1];
        if (y == 0)
            printf("%2d %d | division by zero refused\n", x, y);
        else
        {
            floorDivMod(x, y, &q, &r);
            printf("%2d %2d | %2d %2d | %2d %2d\n",
                   x, y, x / y, x % y, q, r);
        }
    }

    toPolar(-1, 1, &radius, &angle);
    printf("(-1, 1) -> r = %.4f, angle = %.1f degrees\n", radius, angle);
    toPolar(0, -2, &radius, &angle);
    printf("(0, -2) -> r = %.4f, angle = %.1f degrees\n", radius, angle);

    return 0;
}
