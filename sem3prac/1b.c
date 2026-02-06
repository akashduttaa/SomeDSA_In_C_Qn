// Q2. WAP to implement a Stack using a Structure
#include <stdio.h>
#define SIZE 5

struct Stack {
    int arr[SIZE];
    int top;
};

void push(struct Stack *s, int x) {
    if (s->top == SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[++s->top] = x;
}

void pop(struct Stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow\n");
        return;
    }
    printf("Popped element: %d\n", s->arr[s->top--]);
}

void display(struct Stack *s) {
    printf("Stack elements: ");
    for (int i = s->top; i >= 0; i--)
        printf("%d ", s->arr[i]);
    printf("\n");
}

int main() {
    struct Stack s;
    s.top = -1;

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    display(&s);
    pop(&s);
    display(&s);

    return 0;
}
