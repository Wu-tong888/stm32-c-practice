#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }

int apply(int a, int b, int (*op)(int, int))
{
    return op(a, b);
}

int main(void)
{
    printf("3+5 = %d\n", apply(3, 5, add));
    printf("3-5 = %d\n", apply(3, 5, sub));
    return 0;
}
