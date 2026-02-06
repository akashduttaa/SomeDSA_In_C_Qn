// Q2. WAP to implement a Simple Queue using a Structure
#include <stdio.h>
#define SIZE 5

struct Queue {
    int arr[SIZE];
    int front, rear;
};

void init(struct Queue *q) {
    q->front = -1;
    q->rear = -1;
}

void enqueue(struct Queue *q, int x) {
    if (q->rear == SIZE - 1) {
        printf("Queue Overflow\n");
        return;
    }

    if (q->front == -1)
        q->front = 0;

    q->arr[++q->rear] = x;
}

void dequeue(struct Queue *q) {
    if (q->front == -1 || q->front > q->rear) {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", q->arr[q->front++]);
}

void display(struct Queue *q) {
    if (q->front == -1 || q->front > q->rear) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = q->front; i <= q->rear; i++)
        printf("%d ", q->arr[i]);
    printf("\n");
}

int main() {
    struct Queue q;
    init(&q);

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    display(&q);
    dequeue(&q);
    display(&q);

    return 0;
}
