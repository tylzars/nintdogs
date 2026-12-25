#include "render_object_animation_objects.h"

BOOL removeLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item) {
    NNSG3dAnmObj *next;
    NNSG3dAnmObj *current;

    current = *head;
    if (current == NULL) {
        return FALSE;
    }
    if (current == item) {
        *head = current->mNext;
        item->mNext = NULL;
        return TRUE;
    }
    for (next = current->mNext; next != NULL; next = next->mNext) {
        if (next == item) {
            current->mNext = next->mNext;
            next->mNext = NULL;
            return TRUE;
        }
        current = next;
    }
    return FALSE;
}
