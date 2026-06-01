#ifndef SOLDIER_H
#define SOLDIER_H

typedef struct Soldier Soldier;
typedef struct{
    char bp_name[50];
    int bp_health;
}BodyPart;

typedef struct{
    char i_name[50];
    void (*useItem)(Soldier*);
}Item;

struct Soldier{
    char s_name[50];
    BodyPart *parts;
    unsigned int bodyPartCount;
    Item *items;
    unsigned int itemCount;
};

void initSoldier(Soldier *soldier, char *s_name, BodyPart *parts, unsigned int bp_count, Item *items, unsigned int itemCount);
void debugSoldier(Soldier *soldier);

void uselessFOO(Soldier *target);

void addItemToSoldier(Soldier *soldier, Item item);
void removeItemFromSoldier(Soldier *soldier, unsigned int id);
void printBodyParts(Soldier *soldier);

#endif