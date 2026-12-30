#include <stdio.h>

int main(void)
{
    long long seconds, amount, years, days, hours, minutes, remaining, count;

    printf("Seconds: ");
    scanf("%lld", &seconds);

    years = seconds / (365LL * 24 * 60 * 60);
    remaining = seconds % (365LL * 24 * 60 * 60);
    days = remaining / (24LL * 60 * 60);
    remaining = remaining % (24LL * 60 * 60);
    hours = remaining / 3600LL;
    remaining = remaining % 3600LL;
    minutes = remaining / 60LL;
    remaining = remaining % 60LL;

    printf("%lld s = %lld years, %lld days, %02lld:%02lld:%02lld\n",
           seconds, years, days, hours, minutes, remaining);

    printf("Amount (Rs): ");
    scanf("%lld", &amount);

    count = amount / 5000LL;
    printf("5000 x %lld\n", count);
    amount = amount % 5000LL;

    count = amount / 1000LL;
    printf("1000 x %lld\n", count);
    amount = amount % 1000LL;

    count = amount / 500LL;
    printf(" 500 x %lld\n", count);
    amount = amount % 500LL;

    count = amount / 100LL;
    printf(" 100 x %lld\n", count);
    amount = amount % 100LL;

    count = amount / 50LL;
    printf("  50 x %lld\n", count);
    amount = amount % 50LL;

    count = amount / 20LL;
    printf("  20 x %lld\n", count);
    amount = amount % 20LL;

    count = amount / 10LL;
    printf("  10 x %lld\n", count);
    amount = amount % 10LL;

    printf("Coins: Rs %lld\n", amount);
    return 0;
}
