//结构运算
#include <stdio.h>

struct date {
    int month;
    int day;
    int year;
};

int main(void)
{
    struct date today;

    today = (struct date){12,17,2026};

    struct date day;

    day = today;
    day.year = 2026;

    printf("Today's date is %i-%i-%i.\n",
        today.year,today.month,today.day);
    printf("The day's date is %i-%i-%i.\n",
         day.year,day.month,day.day);

    return 0;
}