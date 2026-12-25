#include "linked_list_add_remove_and_walk.h"

// Empties list and sets the offset of the links in its elements.
void NNS_FndInitList(NNSFndList *list, u16 offset) {
    list->mHead = NULL;
    list->mTail = NULL;
    list->mCount = 0;
    list->mLinkOffset = offset;
}

// Makes object the only object of the empty list.
void SetFirstObject(NNSFndList *list, void *object) {
    NNSFndLink *links;

    links = PTR_AT(NNSFndLink, object, list->mLinkOffset);
    links->mNextObject = NULL;
    links->mPrevObject = NULL;
    list->mHead = object;
    list->mTail = object;
    list->mCount++;
}

// Adds object at the end of list; an empty list gets it as its only object.
void NNS_FndAppendListObject(NNSFndList *list, void *object) {
    NNSFndLink *links;

    if (list->mHead == NULL) {
        SetFirstObject(list, object);
        return;
    }
    links = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    links->mPrevObject = list->mTail;
    links->mNextObject = NULL;
    OFFSET_PTR(NNSFndLink, list->mTail, list->mLinkOffset)->mNextObject = object;
    list->mTail = object;
    list->mCount++;
}

// Adds object at the start of list; an empty list gets it as its only object.
void NNS_FndPrependListObject(NNSFndList *list, void *object) {
    NNSFndLink *links;

    if (list->mHead == NULL) {
        SetFirstObject(list, object);
        return;
    }
    links = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    links->mPrevObject = NULL;
    links->mNextObject = list->mHead;
    OFFSET_PTR(NNSFndLink, list->mHead, list->mLinkOffset)->mPrevObject = object;
    list->mHead = object;
    list->mCount++;
}

// Puts object in front of another entry of the list; with NULL for that entry it appends it at the end.
void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object) {
    u32 linkOffset;
    NNSFndLink *links;
    void *prevElement;

    if (target == NULL) {
        NNS_FndAppendListObject(list, object);
        return;
    }
    if (target == list->mHead) {
        NNS_FndPrependListObject(list, object);
        return;
    }
    linkOffset = list->mLinkOffset;
    links = OFFSET_PTR(NNSFndLink, object, linkOffset);
    prevElement = OFFSET_PTR(NNSFndLink, target, linkOffset)->mPrevObject;
    links->mPrevObject = prevElement;
    links->mNextObject = target;
    OFFSET_PTR(NNSFndLink, prevElement, linkOffset)->mNextObject = object;
    OFFSET_PTR(NNSFndLink, target, list->mLinkOffset)->mPrevObject = object;
    list->mCount++;
}

// Unlinks object from list and clears its links.
void NNS_FndRemoveListObject(NNSFndList *list, void *object) {
    NNSFndLink *links;
    void *neighbor;

    links = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    neighbor = links->mPrevObject;
    if (neighbor == NULL) {
        list->mHead = links->mNextObject;
    } else {
        OFFSET_PTR(NNSFndLink, neighbor, list->mLinkOffset)->mNextObject = links->mNextObject;
    }
    neighbor = links->mNextObject;
    if (neighbor == NULL) {
        list->mTail = links->mPrevObject;
    } else {
        OFFSET_PTR(NNSFndLink, neighbor, list->mLinkOffset)->mPrevObject = links->mPrevObject;
    }
    links->mPrevObject = NULL;
    links->mNextObject = NULL;
    list->mCount--;
}

void *NNS_FndGetNextListObject(NNSFndList *list, void *object) {
    if (object == NULL) {
        return list->mHead;
    }
    return PTR_AT(NNSFndLink, object, list->mLinkOffset)->mNextObject;
}

// Returns the element before object, or the last element when object is NULL.
void *NNS_FndGetPrevListObject(NNSFndList *list, void *object) {
    if (object == NULL) {
        return list->mTail;
    }
    return PTR_AT(NNSFndLink, object, list->mLinkOffset)->mPrevObject;
}
