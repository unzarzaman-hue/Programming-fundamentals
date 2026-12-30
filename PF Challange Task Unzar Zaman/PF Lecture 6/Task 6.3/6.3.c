#include <stdio.h>
#include <math.h>

double mySqrt(double a, int *iters);
double myCbrt(double a, int *iters);
double bisect(double lo, double hi, double tol, int *iters);
double equation(double x);

double mySqrt(double a, int *iters)
{
    double x, next, change;
    *iters = 0;
    if (a < 0) return NAN;
    if (a == 0) return 0;
    x = a >= 1.0 ? a : 1.0;
    do
    {
        next = (x + a / x) / 2.0;
        change = fabs((next - x) / next);
        x = next;
        (*iters)++;
    } while (change >= 1e-15 && *iters < 1000);
    return x;
}

double myCbrt(double a, int *iters)
{
    double x, next, change;
    *iters = 0;
    if (a == 0) return 0;
    x = a > 0 ? (a >= 1 ? a : 1.0) : (a <= -1 ? a : -1.0);
    do
    {
        next = (2.0 * x + a / (x * x)) / 3.0;
        change = fabs((next - x) / next);
        x = next;
        (*iters)++;
    } while (change >= 1e-15 && *iters < 1000);
    return x;
}

double equation(double x)
{
    return x * x * x - 2.0 * x - 5.0;
}

double bisect(double lo, double hi, double tol, int *iters)
{
    double mid;
    *iters = 0;
    while (hi - lo > tol)
    {
        mid = lo + (hi - lo) / 2.0;
        if (equation(lo) * equation(mid) <= 0)
            hi = mid;
        else
            lo = mid;
        (*iters)++;
    }
    return lo + (hi - lo) / 2.0;
}

int main(void)
{
    double values[] = {2.0, 10.0, 0.0001, 1e10};
    int i, iters, cubeIters, bisectionIters;
    double mine, library, root, cube;

    printf("a          mine             library          error       iters\n");
    for (i = 0; i < 4; i++)
    {
        mine = mySqrt(values[i], &iters);
        library = sqrt(values[i]);
        printf("%-10g %.12f %.12f %.2e %d\n",
               values[i], mine, library, fabs(mine - library), iters);
    }

    cube = myCbrt(-27.0, &cubeIters);
    printf("myCbrt(-27) = %.12f in %d iterations (cbrt: %.12f)\n",
           cube, cubeIters, cbrt(-27.0));

    root = bisect(2.0, 3.0, 1e-10, &bisectionIters);
    printf("Root of x^3 - 2x - 5 on [2, 3]: %.10f after %d halvings, f(root) = %.2e\n",
           root, bisectionIters, equation(root));

    printf("Predicted bisection steps: 34\n");
    printf("For 1e10, starting at a gives many steps. A better start is sqrt(a) or a scaled estimate.\n");
    return 0;
}
