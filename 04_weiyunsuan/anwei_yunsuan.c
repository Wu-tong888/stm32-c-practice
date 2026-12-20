#include <stdio.h>

int main(void)
{
    unsigned char c = 0xAA;
    printf(" c=%02x\n", (unsigned)c);
    printf("~c=%02x\n", (unsigned)(unsigned char)~c);
    printf("-c=%02x\n", (unsigned)(unsigned char)-c);
    return 0;
}