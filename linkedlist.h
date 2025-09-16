#ifndef LINKEDLIST_H
#define LINKEDLIST_H

typedef struct Player {
    int playerID;
    char name[50];
    struct Player* next;
} Player;

typedef struct GameEvent {
    int timestamp;
    int playerID;
    char action[50];
    struct GameEvent* next;
} GameEvent;

Player* insertPlayer(Player* head, int id, const char* name);
GameEvent* logEvent(GameEvent* head, int timestamp, int playerID, const char* action);
void replay(GameEvent* head);

#endif
