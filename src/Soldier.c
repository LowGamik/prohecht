#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/Soldier.h"

void initSoldier(Soldier *soldier, char *s_name, BodyPart *parts, unsigned int bp_count, Item *items, unsigned int itemCount){
    if(soldier == NULL || s_name == NULL || parts == NULL || items == NULL){
        return;
    }

    strncpy(soldier->s_name,s_name,50*sizeof(char));
    soldier->s_name[49] = '\0';

    soldier->bodyPartCount = bp_count;
    soldier->parts = (BodyPart *)malloc(bp_count*sizeof(BodyPart));
    for(int i = 0; i < bp_count; i++){
        soldier->parts[i] = parts[i];
    }

    soldier->itemCount = itemCount;
    soldier->items = (Item *)malloc(itemCount*sizeof(Item));
    for(int i = 0; i < itemCount; i++){
        soldier->items[i] = items[i];
    }
}

void debugSoldier(Soldier *soldier){
    if(soldier == NULL){
        return;
    }

    printf("Name: %s\n", soldier->s_name);
    
    for(int i = 0; i < soldier->bodyPartCount; i++){
        printf("BodyPart: %s | Health: %d\n", soldier->parts[i].bp_name, soldier->parts[i].bp_health);
    }

    for(int i = 0; i < soldier->itemCount; i++){
        printf("ItemName: %s\n", soldier->items[i].i_name);
    }
}

void uselessFOO(Soldier *target){
    printf("%s said :3\n", target->s_name);
}

void addItemToSoldier(Soldier *soldier, Item item){
    if(soldier == NULL){
        return;
    }
    soldier->itemCount++;
    soldier->items = (Item *)realloc(soldier->items,soldier->itemCount*sizeof(Item));
    soldier->items[soldier->itemCount-1] = item;
}

void removeItemFromSoldier(Soldier *soldier, unsigned int id){
    if(soldier == NULL || soldier->itemCount == 0){
        return;
    }

    soldier->itemCount--;
    soldier->items = (Item *)realloc(soldier->items,soldier->itemCount*sizeof(Item));
    for(int i = id; i < soldier->itemCount; i++){
        soldier->items[i] = soldier->items[i+1];
    }
}

void printBodyParts(Soldier *soldier){
    if(soldier == NULL){
        return;
    }
    
    for(int i = 0; i < soldier->bodyPartCount; i++){
        printf("%d - BodyPart: %s | Health: %d\n", i+1, soldier->parts[i].bp_name, soldier->parts[i].bp_health);
    }
}

