#include "code_020744ec.h"

void addLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item) {
    NNSG3dAnmObj *c;
    NNSG3dAnmObj *d;
    NNSG3dAnmObj *e;

    c = *head;
    if (c == 0) {
        *head = item;
        return;
    }
    d = c->mNext;
    if (d == 0) {
        if (c->mPriority > item->mPriority) {
            e = item;
            while (e->mNext != 0) {
                e = e->mNext;
            }
            e->mNext = c;
            *head = item;
            return;
        }
        c->mNext = item;
        return;
    }
    while (d != 0) {
        if (d->mPriority >= item->mPriority) {
            e = item;
            while (e->mNext != 0) {
                e = e->mNext;
            }
            c->mNext = item;
            e->mNext = d;
            return;
        }
        c = d;
        d = d->mNext;
    }
    c->mNext = item;
}
