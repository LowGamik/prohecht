#include "../include/Soldier.h"
#include "../include/Items.h"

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
    addItemToSoldier(&pavel,swissKnife);

    debugSoldier(&pavel);

    pavel.items[1].useItem(&pavel);
    pavel.items[2].useItem(&pavel);

    return 0;
}