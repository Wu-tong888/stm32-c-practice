/* W2 程序 09：union 拆 float 并判大小端 */
/* 考点 16：union 共享内存 / 字节序；验收：输入 1.0 输出 bytes: 00 00 80 3F */
/* 编译：gcc -Wall -Wextra -std=c99 union_2.c -o union_2 */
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