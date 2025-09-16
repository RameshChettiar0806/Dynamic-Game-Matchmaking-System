#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

// Implements a stack for storing groups of player IDs using linked nodes.

void initStack(Stack* s) {
    // Initialize stack top pointer to NULL.
    s->top = NULL;
}

void push(Stack* s, int* group, int groupSize) {
    // Push a group of player IDs onto the stack.
    StackNode* newNode = (StackNode*)malloc(sizeof(StackNode));
    newNode->group = (int*)malloc(groupSize * sizeof(int));
    for (int i = 0; i < groupSize; i++)
        newNode->group[i] = group[i];
    newNode->next = s->top;
    s->top = newNode;
}

int* pop(Stack* s, int groupSize) {
    // Pop the top group of player IDs from the stack and return it.
    if (s->top == NULL) {
        printf("Stack is empty.\n");
        return NULL;
    }
    StackNode* temp = s->top;
    int* group = (int*)malloc(groupSize * sizeof(int));
    for (int i = 0; i < groupSize; i++)
        group[i] = temp->group[i];

    s->top = s->top->next;
    free(temp->group);
    free(temp);
    return group;
}
