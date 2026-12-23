#include "render_object_animation_objects.h"

BOOL removeLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item) {
    NNSG3dAnmObj *d;
    NNSG3dAnmObj *c;

    c = *head;
    if (c == 0) {
        return 0;
    }
    if (c == item) {
        *head = c->mNext;
        item->mNext = 0;
        return 1;
    }
    d = c->mNext;
    while (d != 0) {
        if (d == item) {
            c->mNext = d->mNext;
            d->mNext = 0;
            return 1;
        }
        c = d;
        d = d->mNext;
    }
    return 0;
}
