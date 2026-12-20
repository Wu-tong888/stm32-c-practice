#include <stdio.h>

struct student {
    int no;
    int score;
};

int main(void)
{
    struct student a[] = {{1, 78}, {2, 92}, {3, 65}, {4, 88}};
    int n = (int)(sizeof(a) / sizeof(a[0]));
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j].score < a[j+1].score) {
                struct student t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
    for (i = 0; i < n; i++)
        printf("no=%d score=%d\n", a[i].no, a[i].score);
    return 0;
}
