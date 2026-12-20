#include <stdio.h>

#define SIZE 4

struct ring {
    int buf[SIZE];
    int head;
    int tail;
    int count;
};

int push(struct ring *r, int v)
{
    if (r->count == SIZE) return 0;
    r->buf[r->tail] = v;
    r->tail = (r->tail + 1) % SIZE;
    r->count++;
    return 1;
}

int pop(struct ring *r, int *out)
{
    if (r->count == 0) return 0;
    *out = r->buf[r->head];
    r->head = (r->head + 1) % SIZE;
    r->count--;
    return 1;
}

int main(void)
{
    struct ring r = {{0}, 0, 0, 0};
    int v;
    push(&r, 10);
    push(&r, 20);
    push(&r, 30);
    while (pop(&r, &v)) printf("%d ", v);
    printf("\n");
    printf("empty pop = %d\n", pop(&r, &v));
    return 0;
}
