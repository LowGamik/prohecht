#include "../include/Items.h"
#include <stdio.h>

Item swissKnife = {"Swiss Knife", &useSwissKnife};

void useSwissKnife(Soldier *target) {
    int choice;

    printf("Swiss Knife used on %s\n", target->s_name);
    printBodyParts(target);
    printf("Which body part do you want to use the knife on?\n");
    
    scanf("%d", &choice);

    target->parts[choice-1].bp_health -= 7;
    printf("Body part %s health: %d\n", target->parts[choice-1].bp_name, target->parts[choice-1].bp_health);
}

