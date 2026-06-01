#include <stdio.h>
#include <string.h>
#include "../include/Soldier.h"

void initSoldier(Soldier *soldier, char *s_name, BodyPart *parts, unsigned int bp_count, Item *items, unsigned int itemCount){
    if(soldier == NULL || s_name == NULL || parts == NULL || items == NULL){
        return;
    }

    strncpy(soldier->s_name,s_name,50*sizeof(char));
    soldier->s_name[49] = '\0';

    soldier->bodyPartCount = bp_count;
    soldier->parts = parts;

    soldier->itemCount = itemCount;
    soldier->items = items;
}

void debugSoldier(Soldier *soldier){
    if(soldier == NULL){
        return;
    }

    printf("Name: %s\n", soldier->s_name);
    
    for(int i = 0; i < soldier->bodyPartCount; i++){
        printf("BodyPart: %s | Health: %d\n", soldier->parts[i].bp_name, soldier->parts[i].bp_health);
    }
}

void uselessFOO(Soldier *target){
    printf("%s said :3\n", target->s_name);
}