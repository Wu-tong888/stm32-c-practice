#include <stdio.h>

int hexval(char c)
{
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    return -1;
}

int main(void)
{
    char s[] = "DEADBEEF";
    unsigned char out[4];
    int i;
    for (i = 0; i < 4; i++) {
        int hi = hexval(s[2*i]);
        int lo = hexval(s[2*i+1]);
        if (hi < 0 || lo < 0) return 1;
        out[i] = (unsigned char)((hi << 4) | lo);
    }
    for (i = 0; i < 4; i++)
        printf("byte[%d] = %02X\n", i, (unsigned)out[i]);
    return 0;
}
