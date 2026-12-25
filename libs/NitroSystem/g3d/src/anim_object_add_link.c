#include "anim_object_add_link.h"

// Puts the list that starts at item into the list in front of the first object of the same or a later priority.
void addLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item) {
    NNSG3dAnmObj *current;
    NNSG3dAnmObj *next;
    NNSG3dAnmObj *tail;

    current = *head;
    if (current == NULL) {
        *head = item;
        return;
    }
    next = current->mNext;
    if (next == NULL) {
        if (current->mPriority > item->mPriority) {
            for (tail = item; tail->mNext != NULL; tail = tail->mNext) {
            }
            tail->mNext = current;
            *head = item;
            return;
        }
        current->mNext = item;
        return;
    }
    for (; next != NULL; next = next->mNext) {
        if (next->mPriority >= item->mPriority) {
            for (tail = item; tail->mNext != NULL; tail = tail->mNext) {
            }
            current->mNext = item;
            tail->mNext = next;
            return;
        }
        current = next;
    }
    current->mNext = item;
}
