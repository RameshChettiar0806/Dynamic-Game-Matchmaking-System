#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "linkedlist.h"

// Insert Player Profile
// This file implements linked list operations for player profiles and game events.
// Adds a new player to the beginning of the player linked list.
// Parameters:
//   head - pointer to the current head of the player list
//   id - unique player ID
//   name - player's name
// Returns:
//   pointer to the new head of the list
Player* insertPlayer(Player* head, int id, const char* name) {
    Player* newPlayer = (Player*)malloc(sizeof(Player));
    newPlayer->playerID = id;
    strcpy(newPlayer->name, name);
    newPlayer->next = head;
    return newPlayer;
}

// Log a Game Event
// Appends a new game event to the end of the event linked list.
// Parameters:
//   head - pointer to the current head of the event list
//   timestamp - time of the event
//   playerID - ID of the player who performed the action
//   action - description of the action
// Returns:
//   pointer to the head of the event list
GameEvent* logEvent(GameEvent* head, int timestamp, int playerID, const char* action) {
    GameEvent* newEvent = (GameEvent*)malloc(sizeof(GameEvent));
    newEvent->timestamp = timestamp;
    newEvent->playerID = playerID;
    strcpy(newEvent->action, action);
    newEvent->next = NULL;

    if (head == NULL)
        return newEvent;

    GameEvent* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newEvent;
    return head;
}

// Replay Events
// Prints all game events in order, simulating a replay of the game.
// Parameters:
//   head - pointer to the head of the event list
// Returns:
//   void
void replay(GameEvent* head) {
    printf("\n--- Game Replay Start ---\n");
    GameEvent* temp = head;
    while (temp != NULL) {
        printf("[Time %d] Player %d: %s\n", temp->timestamp, temp->playerID, temp->action);
        temp = temp->next;
    }
    printf("--- Game Replay End ---\n");
}
