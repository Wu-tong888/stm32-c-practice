//联合体 union与大小端
#include <stdio.h>

typedef union {
    int i;
    char ch[sizeof(int)];
} CHI;

int main(int argc, char const *argv[])
{
    CHI chi;
    int i;
    chi.i = 1234;
    for ( i=0; i<sizeof(int); i++){
        printf("%02X", (unsigned char)chi.ch[i]);
    }
    printf("\n");

    return 0;
}
