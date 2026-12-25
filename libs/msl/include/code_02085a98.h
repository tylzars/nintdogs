#pragma once

#include "types.h"

struct ParticleList;

struct ParticleListNode {
    /* 0 */ struct ParticleListNode *mNext;
    /* 4 */ struct ParticleListNode *mPrev;
};

void *SPLList_Erase(void *list, void *node);
void *SPLList_PopFront(struct ParticleList *list);
void SPLList_PushFront(struct ParticleList *list, void *node);
