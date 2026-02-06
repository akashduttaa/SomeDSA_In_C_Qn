// Q2. Implement a Circular Queue using a Structure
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
    if ((q->rear + 1) % SIZE == q->front) {
        printf("Queue Overflow\n");
        return;
    }

    if (q->front == -1)
        q->front = 0;

    q->rear = (q->rear + 1) % SIZE;
    q->arr[q->rear] = x;
}

void dequeue(struct Queue *q) {
    if (q->front == -1) {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", q->arr[q->front]);

    if (q->front == q->rear)
        q->front = q->rear = -1;
    else
        q->front = (q->front + 1) % SIZE;
}

void display(struct Queue *q) {
    if (q->front == -1) {
        printf("Queue empty\n");
        return;
    }

    int i = q->front;
    printf("Queue elements: ");
    while (1) {
        printf("%d ", q->arr[i]);
        if (i == q->rear)
            break;
        i = (i + 1) % SIZE;
    }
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
