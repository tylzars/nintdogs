#pragma once

#include "types.h"

#define OFFSET_PTR(T, base, offset) ((T *) ((u8 *) (base) + (offset)))

// A list header: the first and last element, the number of elements and the offset of the links in an element.
typedef struct NNSFndList {
    /* 00 */ void *mHead;
    /* 04 */ void *mTail;
    /* 08 */ u16 mCount;
    /* 0a */ u16 mLinkOffset;
} NNSFndList;

// Links of an element in an NNSFndList: previous and next element.
typedef struct NNSFndLink {
    /* 0 */ void *mPrevObject;
    /* 4 */ void *mNextObject;
} NNSFndLink;

void NNS_FndInitList(NNSFndList *list, u16 offset);
void SetFirstObject(NNSFndList *list, void *object);
void NNS_FndAppendListObject(NNSFndList *list, void *object);
void NNS_FndPrependListObject(NNSFndList *list, void *object);
void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object);
void NNS_FndRemoveListObject(NNSFndList *list, void *object);
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);
void *NNS_FndGetPrevListObject(NNSFndList *list, void *object);
