//联合体 union与大小端
#include <stdio.h>
#include <stdint.h>

union fbytes { float f; uint8_t b[4]; };

static int is_little_endian(void)
{
    union { uint16_t u; uint8_t b[2]; } x;
    x.u = 1;
    return x.b[0] == 1;
}

int main(void)
{
    double v;
    union fbytes u;
    int i;
    if (scanf("%lf",&v) != 1) return 0;
    u.f = (float)v;
    printf("sizeof(float) = %d, little endian = %d\n",
            (int)sizeof(float), is_little_endian());
    printf("bytes:");
    for ( i = 0; i < 4; i++) printf(" %02X", (unsigned)u.b[i]);
    printf("\n");
    return 0;
}