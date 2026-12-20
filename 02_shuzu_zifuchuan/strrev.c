

#include <stdio.h>

void reverse(char *s)
{
    int n = 0;
    while (s[n] != '\0') n++;
    int i = 0, j = n - 1;
    while (i < j) {
        char t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main(void)
{
    char s[] = "hello embedded";
    printf("before: %s\n", s);
    reverse(s);
    printf("after : %s\n", s);
    return 0;
}
