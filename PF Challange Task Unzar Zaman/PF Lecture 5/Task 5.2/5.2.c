#include <stdio.h>
#include <time.h>

int main(void)
{
    long long n, value, steps, peak;
    long long start, longestStart = 1, longestSteps = 0;
    long long peakStart = 1, highestPeak = 1;
    long long totalIterations = 0;
    int shown;
    clock_t begin, end;
    double normalTime, fastTime;

    printf("Upper limit N: ");
    if (scanf("%lld", &n) != 1 || n <= 1)
    {
        printf("Please enter N greater than 1.\n");
        return 1;
    }

    begin = clock();

    for (start = 1; start < n; start++)
    {
        value = start;
        steps = 0;
        peak = value;

        while (value != 1)
        {
            if (value % 2 == 0)
                value = value / 2;
            else
                value = 3 * value + 1;

            steps++;
            totalIterations++;

            if (value > peak)
                peak = value;
        }

        if (steps > longestSteps)
        {
            longestSteps = steps;
            longestStart = start;
        }

        if (peak > highestPeak)
        {
            highestPeak = peak;
            peakStart = start;
        }
    }

    end = clock();
    normalTime = (double)(end - begin) / CLOCKS_PER_SEC;

    printf("\nLongest chain below %lld: start %lld, %lld steps\n",
           n, longestStart, longestSteps);
    printf("Highest peak below %lld: start %lld reaches %lld\n",
           n, peakStart, highestPeak);
    printf("Total logical steps: %lld\n", totalIterations);
    printf("Normal run time: %.3f seconds\n", normalTime);

    printf("First 12 terms from %lld: ", longestStart);
    value = longestStart;
    for (shown = 0; shown < 12; shown++)
    {
        printf("%lld", value);
        if (shown != 11)
            printf(" ");

        if (value % 2 == 0)
            value = value / 2;
        else
            value = 3 * value + 1;
    }
    printf(" ...\n");

    begin = clock();
    totalIterations = 0;

    for (start = 1; start < n; start++)
    {
        value = start;

        while (value != 1)
        {
            if (value % 2 == 0)
            {
                value = value / 2;
                totalIterations++;
            }
            else
            {
                value = (3 * value + 1) / 2;
                totalIterations += 2;
            }
        }
    }

    end = clock();
    fastTime = (double)(end - begin) / CLOCKS_PER_SEC;

    printf("Optimized logical steps: %lld\n", totalIterations);
    printf("Optimized run time: %.3f seconds\n", fastTime);
    printf("Time saved: %.3f seconds\n", normalTime - fastTime);

    return 0;
}
