#include <stdio.h>

void my_strcpy(char *dst, const char *src)
{
    int i = 0;
    while (src[i] != '\0') {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
}

int main(void)
{
    char src[] = "embedded";
    char dst[32];
    my_strcpy(dst, src);
    printf("src=%s\ndst=%s\n", src, dst);
    return 0;
}
