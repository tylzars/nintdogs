#include "code_02088380.h"

void func_020883c8(FSFile *a0) {
    FSFile *v1;
    FSFile *v2;

    v1 = a0->mLink.mPrev;
    v2 = a0->mLink.mNext;
    if (v1) {
        v1->mLink.mNext = v2;
    }
    if (v2) {
        v2->mLink.mPrev = v1;
    }
    a0->mLink.mPrev = 0;
    a0->mLink.mNext = a0->mLink.mPrev;
}

void func_02088380(FSFile *a0, FSFile *a1) {
    FSFile *v1;
    FSFile *v2;
    FSFile *v3;

    v1 = a0->mLink.mPrev;
    v2 = a0->mLink.mNext;
    if (v1) {
        v1->mLink.mNext = v2;
    }
    if (v2) {
        v2->mLink.mPrev = v1;
    }
    for (v3 = a1->mLink.mNext; v3; v3 = v3->mLink.mNext) {
        a1 = v3;
    }
    a1->mLink.mNext = a0;
    a0->mLink.mPrev = a1;
    a0->mLink.mNext = 0;
}
