#include <stdio.h>

long long gcd(long long a, long long b);
long long lcm(long long a, long long b);
int isPrime(long long n);
void printFactorization(long long n);
long long eulerPhi(long long n);
long long sumOfDivisors(long long n, int *count);
int goldbach(int n, int *p1, int *p2);

long long gcd(long long a, long long b)
{
    long long r;
    while (b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

/* Divide first to reduce the size of the multiplication. */
long long lcm(long long a, long long b)
{
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

int isPrime(long long n)
{
    long long i;
    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    for (i = 3; i <= n / i; i += 2)
        if (n % i == 0) return 0;
    return 1;
}

void printFactorization(long long n)
{
    long long p;
    int first = 1, power;
    printf("%lld = ", n);
    for (p = 2; p <= n / p; p++)
    {
        if (n % p == 0)
        {
            power = 0;
            while (n % p == 0)
            {
                n /= p;
                power++;
            }
            if (!first) printf(" x ");
            printf("%lld", p);
            if (power > 1) printf("^%d", power);
            first = 0;
        }
    }
    if (n > 1)
    {
        if (!first) printf(" x ");
        printf("%lld", n);
    }
    printf("\n");
}

long long eulerPhi(long long n)
{
    long long result = n, p;
    for (p = 2; p <= n / p; p++)
    {
        if (n % p == 0)
        {
            while (n % p == 0) n /= p;
            result -= result / p;
        }
    }
    if (n > 1) result -= result / n;
    return result;
}

long long sumOfDivisors(long long n, int *count)
{
    long long i, sum = 0;
    *count = 0;
    for (i = 1; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            sum += i;
            (*count)++;
            if (i != n / i)
            {
                sum += n / i;
                (*count)++;
            }
        }
    }
    return sum;
}

int goldbach(int n, int *p1, int *p2)
{
    int p;
    for (p = 2; p <= n / 2; p++)
    {
        if (isPrime(p) && isPrime(n - p))
        {
            *p1 = p;
            *p2 = n - p;
            return 1;
        }
    }
    return 0;
}

int main(void)
{
    long long a, b, sum, phi;
    int count, n, p1, p2;

    printf("Two numbers: ");
    if (scanf("%lld %lld", &a, &b) != 2 || a <= 0 || b <= 0)
    {
        printf("Enter two positive integers.\n");
        return 1;
    }

    printf("gcd(%lld, %lld) = %lld, lcm = %lld\n", a, b, gcd(a, b), lcm(a, b));
    printFactorization(a);
    printFactorization(b);

    sum = sumOfDivisors(a, &count);
    phi = eulerPhi(a);
    printf("%lld has %d divisors, their sum is %lld, phi(%lld) = %lld\n",
           a, count, sum, a, phi);

    printf("Perfect numbers below 10000:");
    for (n = 2; n < 10000; n++)
    {
        int divisorCount;
        long long divisorSum = sumOfDivisors(n, &divisorCount);
        if (divisorSum - n == n) printf(" %d", n);
    }
    printf("\nGoldbach:");
    for (n = 90; n <= 100; n += 2)
    {
        if (goldbach(n, &p1, &p2))
            printf(" %d=%d+%d", n, p1, p2);
    }
    printf("\n");
    return 0;
}
