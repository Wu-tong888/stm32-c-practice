//结构的初始化
#include <stdio.h>

struct date {
    int month;
    int day;
    int year;
};

int main(int argc, char const *argv[])
{
    struct date today = {12,17,2026};
    struct date thismonth = {.month=12, .year=2026};

    printf("Today's date is %i-%i-%i.\n",
        today.year,today.month,today.day);
    printf("This month is %i-%i-%i.\n",
         thismonth.year,thismonth.month,thismonth.day);

    return 0;
}