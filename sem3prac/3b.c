// Q2. WAP to implement a Double Stack using a Structure
#include <stdio.h>
#define SIZE 10

struct DoubleStack {
    int arr[SIZE];
    int top1;
    int top2;
};

void init(struct DoubleStack *s) {
    s->top1 = -1;
    s->top2 = SIZE;
}

void push1(struct DoubleStack *s, int x) {
    if (s->top1 + 1 == s->top2) {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[++s->top1] = x;
}

void push2(struct DoubleStack *s, int x) {
    if (s->top1 + 1 == s->top2) {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[--s->top2] = x;
}

int main() {
    struct DoubleStack s;
    init(&s);

    push1(&s, 10);
    push1(&s, 20);
    push2(&s, 30);
    push2(&s, 40);

    printf("Double Stack implemented successfully\n");
    return 0;
}
