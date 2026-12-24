#include "code_02085a98.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02080f80.h"

void SPLList_PushFront(struct ParticleList *list, void *node) {
    struct Unk02085b48Z *v1;
    struct Unk02085b48Z *v2 = node;

    v1 = list->mFront;
    if (!v1) {
        list->mFront = v2;
        v2->mUnk_00 = 0;
        v2->mUnk_04 = v2->mUnk_00;
    } else {
        v2->mUnk_00 = v1;
        v2->mUnk_04 = 0;
        ((struct Unk02085b48Z *) list->mFront)->mUnk_04 = v2;
        list->mFront = v2;
    }
    list->mCount = list->mCount + 1;
}

void *SPLList_PopFront(struct ParticleList *list) {
    struct Unk02085b48Z *v1;
    struct Unk02085b48Z *v2;
    v2 = 0;

    v1 = list->mFront;
    if (v1) {
        v2 = v1;
        list->mFront = v1->mUnk_00;
        if (list->mFront) {
            v1->mUnk_00->mUnk_04 = 0;
        }
        list->mCount--;
    }
    return v2;
}

void *SPLList_Erase(void *list, void *node) {
    struct Unk02085b48Z *v1;
    struct ParticleList *v2;
    struct Unk02085b48Z *v3;

    v2 = list;
    v3 = node;
    v1 = v3->mUnk_00;
    if (!v1) {
        if (v2->mFront == v3) {
            v2->mFront = 0;
        } else {
            v3->mUnk_04->mUnk_00 = 0;
        }
    } else if (v2->mFront == v3) {
        v2->mFront = v1;
        ((struct Unk02085b48Z *) v2->mFront)->mUnk_04 = 0;
    } else {
        v1->mUnk_04 = v3->mUnk_04;
        v3->mUnk_04->mUnk_00 = v3->mUnk_00;
    }
    v2->mCount = v2->mCount - 1;
    return v3;
}
