#ifndef QUEUE_H
#define QUEUE_H

typedef struct QueueNode {
    int playerID;
    struct QueueNode* next;
} QueueNode;

typedef struct {
    QueueNode* front;
    QueueNode* rear;
} Queue;

void initQueue(Queue* q);
int isEmpty(Queue* q);
void enqueue(Queue* q, int playerID);
int dequeue(Queue* q);

#endif
