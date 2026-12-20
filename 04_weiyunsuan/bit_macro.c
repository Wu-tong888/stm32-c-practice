#include <stdio.h>

#define SET_BIT(x, n)  ((x) |  (1u << (n)))
#define CLR_BIT(x, n)  ((x) & ~(1u << (n)))
#define TOG_BIT(x, n)  ((x) ^  (1u << (n)))
#define GET_BIT(x, n)  (((x) >> (n)) & 1u)

int main(void)
{
    unsigned int v = 0;
    v = SET_BIT(v, 3);
    printf("set 3 : %02X\n", v);
    v = SET_BIT(v, 0);
    printf("set 0 : %02X\n", v);
    v = CLR_BIT(v, 3);
    printf("clr 3 : %02X\n", v);
    v = TOG_BIT(v, 0);
    printf("tog 0 : %02X\n", v);
    printf("bit 2 : %u\n", GET_BIT(0x04u, 2));
    return 0;
}
