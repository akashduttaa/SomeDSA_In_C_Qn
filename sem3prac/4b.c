// Q2. WAP to implement a Double Queue (Deque) using a structure.
#include <stdio.h>
#define MAX 5

struct Deque {
    int data[MAX];
    int front, rear;
};

void insertRear(struct Deque *d, int x) {
    if (d->rear == MAX - 1) {
        printf("Deque Overflow\n");
        return;
    }
    if (d->front == -1)
        d->front = 0;
    d->data[++d->rear] = x;
}

void deleteFront(struct Deque *d) {
    if (d->front == -1 || d->front > d->rear) {
        printf("Deque Underflow\n");
        return;
    }
    printf("Deleted element: %d\n", d->data[d->front++]);
}

void display(struct Deque d) {
    int i;
    if (d.front == -1 || d.front > d.rear) {
        printf("Deque is empty\n");
        return;
    }
    for (i = d.front; i <= d.rear; i++)
        printf("%d ", d.data[i]);
    printf("\n");
}

int main() {
    struct Deque d;
    d.front = d.rear = -1;

    insertRear(&d, 10);
    insertRear(&d, 20);
    insertRear(&d, 30);
    display(d);
    deleteFront(&d);
    display(d);

    return 0;
}
