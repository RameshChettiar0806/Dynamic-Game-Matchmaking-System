#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "queue.h"
#include "stack.h"
#include "linkedlist.h"

#define GROUP_SIZE 2

// Main program for game matchmaking and event logging.
// Demonstrates player registration, grouping, action logging, and replay using queue, stack, and linked list data structures.
int main() {
    Queue queue;
    initQueue(&queue);

    Stack stack;
    initStack(&stack);

    Player* players = NULL;
    GameEvent* events = NULL;

    // Register players
    int nPlayers;
    printf("Enter number of players to register: ");
    scanf("%d", &nPlayers);

    for (int i = 0; i < nPlayers; i++) {
        int id;
        char name[50];
        printf("Enter Player ID and Name: ");
        scanf("%d %s", &id, name);
        players = insertPlayer(players, id, name);
        enqueue(&queue, id);
    }

    // Match players into a group
    printf("\nMatching players into a group of size %d...\n", GROUP_SIZE);
    int group[GROUP_SIZE];
    for (int i = 0; i < GROUP_SIZE; i++)
        group[i] = dequeue(&queue);

    // Push group to stack (for demonstration)
    push(&stack, group, GROUP_SIZE);

    // Log actions for each player in the group
    printf("\nLogging actions for replay:\n");
    int timestamp = 1;
    for (int i = 0; i < GROUP_SIZE; i++) {
        char action[50];
        printf("Enter action for Player %d (e.g., MOVE_LEFT): ", group[i]);
        scanf("%s", action);
        events = logEvent(events, timestamp++, group[i], action);
    }

    // Replay all logged game events
    printf("\nReplaying Game:\n");
    replay(events);

    return 0;
}
