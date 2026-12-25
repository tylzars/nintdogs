#include "particle_linked_list.h"

void SPLList_PushFront(struct ParticleList *list, void *node) {
    struct ParticleListNode *front;
    struct ParticleListNode *newNode = node;

    front = list->mFront;
    if (front == NULL) {
        list->mFront = newNode;
        newNode->mNext = NULL;
        newNode->mPrev = newNode->mNext;
    } else {
        newNode->mNext = front;
        newNode->mPrev = NULL;
        ((struct ParticleListNode *) list->mFront)->mPrev = newNode;
        list->mFront = newNode;
    }
    list->mCount++;
}

void *SPLList_PopFront(struct ParticleList *list) {
    struct ParticleListNode *front;
    struct ParticleListNode *node;
    node = NULL;

    front = list->mFront;
    if (front) {
        node = front;
        list->mFront = front->mNext;
        if (list->mFront) {
            front->mNext->mPrev = NULL;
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
    if (next == NULL) {
        if (particleList->mFront == erasedNode) {
            particleList->mFront = NULL;
        } else {
            erasedNode->mPrev->mNext = NULL;
        }
    } else if (particleList->mFront == erasedNode) {
        particleList->mFront = next;
        ((struct ParticleListNode *) particleList->mFront)->mPrev = NULL;
    } else {
        next->mPrev = erasedNode->mPrev;
        erasedNode->mPrev->mNext = erasedNode->mNext;
    }
    particleList->mCount--;
    return erasedNode;
}
