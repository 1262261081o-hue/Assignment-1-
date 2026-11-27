#include <stdio.h>
#include <time.h>

int main()
{
    int year, month, day, i;

    int days[] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    char *months[] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };

    printf("Enter year: ");
    scanf("%d", &year);

    if (year < 1) {
        printf("Invalid year!");
        return 1;
    }

    // Check leap year
    if ((year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0)) {
        days[1] = 29;
    }

    printf("\nCalendar for the year %d\n", year);

    for (month = 0; month < 12; month++)
    {
        struct tm date = {0};

        date.tm_year = year - 1900;
        date.tm_mon = month;
        date.tm_mday = 1;
        date.tm_isdst = -1;

        mktime(&date);

        printf("\n\n       %s %d\n", months[month], year);
        printf(" Sun Mon Tue Wed Thu Fri Sat\n");

        for (i = 0; i < date.tm_wday; i++) {
            printf("    ");
        }

        for (day = 1; day <= days[month]; day++) {
            printf("%4d", day);

            if ((date.tm_wday + day) % 7 == 0) {
                printf("\n");
            }
        }

        printf("\n");
    }

    return 0;
}