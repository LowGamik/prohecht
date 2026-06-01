#ifndef SOLDIER_H
#define SOLDIER_H

typedef struct{
    char bp_name[50];
    int bp_health;
}BodyPart;

typedef struct{
    char s_name[50];
    BodyPart *parts;
    unsigned int bodyPartCount;
}Soldier;

void initSoldier(Soldier *soldier, char *s_name, BodyPart *parts, unsigned int bp_count);
void debugSoldier(Soldier *soldier);

#endif