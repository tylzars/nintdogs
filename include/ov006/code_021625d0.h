#pragma once

#include "main/code_020ca3a8.h"

struct DogObject;
struct MapToolEntry;

struct AgilityObstacle {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct MapToolEntry *mPlacement;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 (*mUpdateCallback)();
    /* 2c */ void *mWork;
};

extern struct AgilityObjects *gAgilityObjects;
extern char *data_ov006_02163fd4;

void NopUpdateAgilityObjects(void);
void func_ov006_021627a8(void);
void func_ov006_0216278c(struct DogObject *view);
void func_ov006_02162744(struct AgilityObstacle *obstacle);
void func_ov006_02162718(struct AgilityObstacle *obstacle);
void func_ov006_021625d0(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
