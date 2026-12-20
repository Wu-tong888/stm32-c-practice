#include <stdio.h>

int my_strlen(const char *s)
{
    int n = 0;
    while (s[n] != '\0') n++;
    return n;
}

int main(void)
{
    char a[] = "abc";
    printf("%s: len=%d, sizeof=%d\n", a, my_strlen(a), (int)sizeof(a));
    printf("empty: len=%d\n", my_strlen(""));
    return 0;
}
