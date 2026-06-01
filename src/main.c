#include <stdio.h>
#include "../include/Soldier.h"

int main(int argc, char *argv[]){
    BodyPart p[] = {
        {"Head",20},
        {"Torso",50},
        {"Left Arm",20},
        {"Right Arm",20}
    };

    Item i[] = {
        {"Siliness",&uselessFOO}
    };

    Soldier pavel;

    initSoldier(&pavel, "Pavel Holas", p, 4, i, 1);

    addItemToSoldier(&pavel,i[0]);

    debugSoldier(&pavel);

    pavel.items[1].useItem(&pavel);

    return 0;
}