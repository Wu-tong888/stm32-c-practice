#include <stdio.h>

void advance(const char **p)
{
    (*p)++;
}

int main(void)
{
    const char *s = "embedded";
    printf("%s\n", s);
    advance(&s);
    printf("%s\n", s);
    advance(&s);
    printf("%s\n", s);
    return 0;
}
