#include "code_02085a98.h"

void SPLList_PushFront(struct ParticleList *list, void *node) {
    struct ParticleListNode *front;
    struct ParticleListNode *newNode = node;

    front = list->mFront;
    if (!front) {
        list->mFront = newNode;
        newNode->mNext = 0;
        newNode->mPrev = newNode->mNext;
    } else {
        newNode->mNext = front;
        newNode->mPrev = 0;
        ((struct ParticleListNode *) list->mFront)->mPrev = newNode;
        list->mFront = newNode;
    }
    list->mCount++;
}

void *SPLList_PopFront(struct ParticleList *list) {
    struct ParticleListNode *front;
    struct ParticleListNode *node;
    node = 0;

    front = list->mFront;
    if (front) {
        node = front;
        list->mFront = front->mNext;
        if (list->mFront) {
            front->mNext->mPrev = 0;
        }
        list->mCount--;
    }
    return node;
}

void *SPLList_Erase(void *list, void *node) {
    struct ParticleListNode *next;
    struct ParticleList *particleList;
    struct ParticleListNode *erasedNode;

    particleList = list;
    erasedNode = node;
    next = erasedNode->mNext;
    if (!next) {
        if (particleList->mFront == erasedNode) {
            particleList->mFront = 0;
        } else {
            erasedNode->mPrev->mNext = 0;
        }
    } else if (particleList->mFront == erasedNode) {
        particleList->mFront = next;
        ((struct ParticleListNode *) particleList->mFront)->mPrev = 0;
    } else {
        next->mPrev = erasedNode->mPrev;
        erasedNode->mPrev->mNext = erasedNode->mNext;
    }
    particleList->mCount--;
    return erasedNode;
}
