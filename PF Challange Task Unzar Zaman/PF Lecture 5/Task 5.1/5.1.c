#include <stdio.h>

int main(void)
{
    int month, year, days, leap;
    int m, y, K, J, h, firstDay;
    int day, i;
    const char *monthName;

    printf("Month and year: ");
    if (scanf("%d %d", &month, &year) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (month < 1 || month > 12 || year < 1583)
    {
        printf("Invalid month or year.\n");
        return 1;
    }

    leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    switch (month)
    {
        case 2: days = leap ? 29 : 28; break;
        case 4: case 6: case 9: case 11: days = 30; break;
        default: days = 31; break;
    }

    switch (month)
    {
        case 1: monthName = "January"; break;
        case 2: monthName = "February"; break;
        case 3: monthName = "March"; break;
        case 4: monthName = "April"; break;
        case 5: monthName = "May"; break;
        case 6: monthName = "June"; break;
        case 7: monthName = "July"; break;
        case 8: monthName = "August"; break;
        case 9: monthName = "September"; break;
        case 10: monthName = "October"; break;
        case 11: monthName = "November"; break;
        default: monthName = "December"; break;
    }

    m = month;
    y = year;

    if (m == 1 || m == 2)
    {
        m += 12;
        y--;
    }

    K = y % 100;
    J = y / 100;

    h = (1 + (13 * (m + 1)) / 5 + K + K / 4 + J / 4 + 5 * J) % 7;
    firstDay = (h + 6) % 7;

    printf("\n  %s %d\n", monthName, year);
    printf(" Su Mo Tu We Th Fr Sa\n");

    for (i = 0; i < firstDay; i++)
        printf("   ");

    for (day = 1; day <= days; day++)
    {
        printf("%3d", day);

        if ((firstDay + day) % 7 == 0)
            printf("\n");
    }

    if ((firstDay + days) % 7 != 0)
        printf("\n");

    return 0;
}
