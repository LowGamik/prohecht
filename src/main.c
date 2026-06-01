#include <stdio.h>
#include "../include/Soldier.h"

int main(int argc, char *argv[]){
    BodyPart p[] = {
        {"Head",20},
        {"Torso",50},
        {"Left Arm",20},
        {"Right Arm",20}
    };

    Soldier pavel;

    initSoldier(&pavel, "Pavel Holas", p, 4);

    debugSoldier(&pavel);

    return 0;
}