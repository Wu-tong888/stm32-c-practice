//声明结构体
#include <stdio.h>

int main(int argc, char const *argv[])
{
    struct date {
        int month;
        int day;
        int year;
    };

    struct date today;

    today.month = 12;
    today.day = 17;
    today.year = 2026;
    printf("Today's date is %i-%i-%i.\n",
       today.year,today.month,today.day);

       return 0;
}