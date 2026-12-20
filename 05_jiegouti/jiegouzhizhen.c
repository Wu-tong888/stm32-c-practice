//结构指针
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

    struct date day = {12, 18, 2026};

    struct date *pDate = &today;

    printf("Today's date is %i-%i-%i.\n",
        today.year,today.month,today.day);
    printf("The day's date is %i-%i-%i.\n",
         day.year,day.month,day.day);

    printf("address of today is %p\n",pDate);
    
    return 0;
}