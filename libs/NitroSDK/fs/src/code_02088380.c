#include "code_02088380.h"
#include "code_0207353c.h"

void func_020883c8(struct Unk02087e90 *a0) {
    struct Unk02087e90 *v1;
    struct Unk02087e90 *v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1) {
        v1->mUnk_04 = v2;
    }
    if (v2) {
        v2->mUnk_00 = v1;
    }
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_00;
}

void func_02088380(struct Unk02087e90 *a0, struct Unk02087e90 *a1) {
    struct Unk02087e90 *v1;
    struct Unk02087e90 *v2;
    struct Unk02087e90 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1) {
        v1->mUnk_04 = v2;
    }
    if (v2) {
        v2->mUnk_00 = v1;
    }
    for (v3 = a1->mUnk_04; v3; v3 = v3->mUnk_04) {
        a1 = v3;
    }
    a1->mUnk_04 = a0;
    a0->mUnk_00 = a1;
    a0->mUnk_04 = 0;
}
