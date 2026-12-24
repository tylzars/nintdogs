#pragma once

#include "types.h"

struct ParticleList;

struct Unk02085b48Z {
    /* 0 */ struct Unk02085b48Z *mUnk_00;
    /* 4 */ struct Unk02085b48Z *mUnk_04;
};

void *SPLList_Erase(void *list, void *node);
void *SPLList_PopFront(struct ParticleList *list);
void SPLList_PushFront(struct ParticleList *list, void *node);
