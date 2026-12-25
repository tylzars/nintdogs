#pragma once

#include "types.h"

struct ParticleListNode {
    /* 0 */ struct ParticleListNode *mNext;
    /* 4 */ struct ParticleListNode *mPrev;
};

struct ParticleList {
    /* 0 */ void *mFront;
    /* 4 */ s32 mCount;
};

void SPLList_PushFront(struct ParticleList *list, void *node);
void *SPLList_PopFront(struct ParticleList *list);
void *SPLList_Erase(void *list, void *node);
