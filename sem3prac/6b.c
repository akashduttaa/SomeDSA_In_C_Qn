// Q2. WAP to implement a Circular Queue using a structure.
#include <stdio.h>
#define MAX 5

struct CQueue {
    int data[MAX];
    int front, rear;
};

void enqueue(struct CQueue *q, int x) {
    if ((q->rear + 1) % MAX == q->front) {
        printf("Circular Queue Overflow\n");
        return;
    }
    if (q->front == -1)
        q->front = 0;
    q->rear = (q->rear + 1) % MAX;
    q->data[q->rear] = x;
}

void dequeue(struct CQueue *q) {
    if (q->front == -1) {
        printf("Circular Queue Underflow\n");
        return;
    }
    printf("Deleted element: %d\n", q->data[q->front]);

    if (q->front == q->rear)
        q->front = q->rear = -1;
    else
        q->front = (q->front + 1) % MAX;
}

void display(struct CQueue q) {
    int i;
    if (q.front == -1) {
        printf("Queue is empty\n");
        return;
    }
    i = q.front;
    while (1) {
        printf("%d ", q.data[i]);
        if (i == q.rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    struct CQueue q;
    q.front = q.rear = -1;

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    display(q);
    dequeue(&q);
    display(q);

    return 0;
}
