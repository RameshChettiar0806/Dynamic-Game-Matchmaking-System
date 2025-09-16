#ifndef STACK_H
#define STACK_H

typedef struct StackNode {
    int* group;
    struct StackNode* next;
} StackNode;

typedef struct {
    StackNode* top;
} Stack;

void initStack(Stack* s);
void push(Stack* s, int* group, int groupSize);
int* pop(Stack* s, int groupSize);

#endif
