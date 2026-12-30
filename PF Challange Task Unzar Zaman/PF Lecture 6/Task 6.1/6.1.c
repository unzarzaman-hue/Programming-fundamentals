#include <stdio.h>

int isLeap(int y);
int daysInMonth(int m, int y);
int isValidDate(int d, int m, int y);
int dayOfYear(int d, int m, int y);
long long dayNumber(int d, int m, int y);
int dayOfWeek(int d, int m, int y);
void ageYMD(int bd, int bm, int by, int td, int tm, int ty,
            int *years, int *months, int *days);

int isLeap(int y)
{
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int daysInMonth(int m, int y)
{
    switch (m)
    {
        case 2: return isLeap(y) ? 29 : 28;
        case 4: case 6: case 9: case 11: return 30;
        case 1: case 3: case 5: case 7: case 8: case 10: case 12: return 31;
        default: return 0;
    }
}

int isValidDate(int d, int m, int y)
{
    return y >= 1 && m >= 1 && m <= 12 &&
           d >= 1 && d <= daysInMonth(m, y);
}

int dayOfYear(int d, int m, int y)
{
    int i, total = d;
    for (i = 1; i < m; i++)
        total += daysInMonth(i, y);
    return total;
}

/* Day 1 is 1 January 0001. */
long long dayNumber(int d, int m, int y)
{
    long long previousYears = (long long)y - 1;
    long long total = 365 * previousYears
                    + previousYears / 4
                    - previousYears / 100
                    + previousYears / 400;
    return total + dayOfYear(d, m, y);
}

/* Monday = 0, Tuesday = 1, ..., Sunday = 6. */
int dayOfWeek(int d, int m, int y)
{
    return (int)((dayNumber(d, m, y) - 1) % 7);
}

void ageYMD(int bd, int bm, int by, int td, int tm, int ty,
            int *years, int *months, int *days)
{
    int y = ty - by;
    int m = tm - bm;
    int d = td - bd;

    if (d < 0)
    {
        m--;
        d += daysInMonth(tm == 1 ? 12 : tm - 1,
                         tm == 1 ? ty - 1 : ty);
    }
    if (m < 0)
    {
        y--;
        m += 12;
    }

    *years = y;
    *months = m;
    *days = d;
}

int main(void)
{
    int bd, bm, by, td, tm, ty;
    int years, months, days, nextD, nextM, nextY, until;
    int weekday, birthDayNo, nextWeekday;
    const char *names[] = {"Monday", "Tuesday", "Wednesday", "Thursday",
                           "Friday", "Saturday", "Sunday"};

    printf("Birth date (d m y): ");
    if (scanf("%d %d %d", &bd, &bm, &by) != 3 ||
        !isValidDate(bd, bm, by))
    {
        printf("Invalid birth date.\n");
        return 1;
    }

    printf("Today (d m y): ");
    if (scanf("%d %d %d", &td, &tm, &ty) != 3 ||
        !isValidDate(td, tm, ty))
    {
        printf("Invalid today date.\n");
        return 1;
    }

    if (dayNumber(bd, bm, by) > dayNumber(td, tm, ty))
    {
        printf("Birth date cannot be after today.\n");
        return 1;
    }

    weekday = dayOfWeek(bd, bm, by);
    birthDayNo = dayOfYear(bd, bm, by);
    ageYMD(bd, bm, by, td, tm, ty, &years, &months, &days);

    printf("Born on a %s, day %d of %d\n", names[weekday], birthDayNo, by);
    printf("Days lived: %lld\n", dayNumber(td, tm, ty) - dayNumber(bd, bm, by));
    printf("Age: %d years, %d months, %d days\n", years, months, days);

    nextD = bd;
    nextM = bm;
    nextY = ty;

    if (bm == 2 && bd == 29 && !isLeap(ty))
        nextD = 28;

    if (dayNumber(nextD, nextM, nextY) <= dayNumber(td, tm, ty))
    {
        nextY++;
        nextD = bd;
        if (bm == 2 && bd == 29 && !isLeap(nextY))
            nextD = 28;
    }

    until = (int)(dayNumber(nextD, nextM, nextY) - dayNumber(td, tm, ty));
    nextWeekday = dayOfWeek(nextD, nextM, nextY);
    printf("Next birthday: %02d/%02d/%04d (%s), in %d days\n",
           nextD, nextM, nextY, names[nextWeekday], until);

    return 0;
}
