#include "code_02085a98.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02080f80.h"

void SPLList_PushFront(struct ParticleList *list, void *node) {
    struct ParticleListNode *v1;
    struct ParticleListNode *v2 = node;

    v1 = list->mFront;
    if (!v1) {
        list->mFront = v2;
        v2->mNext = 0;
        v2->mPrev = v2->mNext;
    } else {
        v2->mNext = v1;
        v2->mPrev = 0;
        ((struct ParticleListNode *) list->mFront)->mPrev = v2;
        list->mFront = v2;
    }
    list->mCount++;
}

void *SPLList_PopFront(struct ParticleList *list) {
    struct ParticleListNode *v1;
    struct ParticleListNode *v2;
    v2 = 0;

    v1 = list->mFront;
    if (v1) {
        v2 = v1;
        list->mFront = v1->mNext;
        if (list->mFront) {
            v1->mNext->mPrev = 0;
        }
        list->mCount--;
    }
    return v2;
}

void *SPLList_Erase(void *list, void *node) {
    struct ParticleListNode *v1;
    struct ParticleList *v2;
    struct ParticleListNode *v3;

    v2 = list;
    v3 = node;
    v1 = v3->mNext;
    if (!v1) {
        if (v2->mFront == v3) {
            v2->mFront = 0;
        } else {
            v3->mPrev->mNext = 0;
        }
    } else if (v2->mFront == v3) {
        v2->mFront = v1;
        ((struct ParticleListNode *) v2->mFront)->mPrev = 0;
    } else {
        v1->mPrev = v3->mPrev;
        v3->mPrev->mNext = v3->mNext;
    }
    v2->mCount--;
    return v3;
}
