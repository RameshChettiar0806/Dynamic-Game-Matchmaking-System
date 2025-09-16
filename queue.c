#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

// Implements a queue for player IDs using linked nodes.

void initQueue(Queue* q) {
    // Initialize queue pointers to NULL.
    q->front = q->rear = NULL;
}

int isEmpty(Queue* q) {
    // Return 1 if queue is empty, 0 otherwise.
    return q->front == NULL;
}

void enqueue(Queue* q, int playerID) {
    // Add player ID to the rear of the queue.
    QueueNode* newNode = (QueueNode*)malloc(sizeof(QueueNode));
    newNode->playerID = playerID;
    newNode->next = NULL;

    if (q->rear == NULL) {
        // Queue is empty, set front and rear to new node.
        q->front = q->rear = newNode;
    } else {
        // Add new node to end and update rear.
        q->rear->next = newNode;
        q->rear = newNode;
    }
}

int dequeue(Queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return -1;
    }
    QueueNode* temp = q->front;
    int playerID = temp->playerID;
    q->front = q->front->next;
    if (q->front == NULL)
        // Queue is now empty, set rear to NULL.
        q->rear = NULL;
    free(temp);
    return playerID;
}
