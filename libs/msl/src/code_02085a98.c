#include "code_02085a98.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02080f80.h"

void func_02085b48(struct Unk02085b48Y *a0, struct Unk02081174 *a1) {
    struct Unk02081174 *v1;

    v1 = a0->mUnk_00;
    if (!v1) {
        a0->mUnk_00 = a1;
        a1->mUnk_00 = 0;
        a1->mUnk_04 = a1->mUnk_00;
    } else {
        a1->mUnk_00 = v1;
        a1->mUnk_04 = 0;
        a0->mUnk_00->mUnk_04 = a1;
        a0->mUnk_00 = a1;
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
}

struct Unk02081174 *func_02085b04(struct Unk02085b04 *a0) {
    struct Unk02081174 *v1;
    struct Unk02081174 *v2;
    v2 = 0;

    v1 = *(struct Unk02081174 **) ((u8 *) a0);
    if (v1) {
        v2 = v1;
        *(struct Unk02081174 **) ((u8 *) a0) = *(struct Unk02081174 **) ((u8 *) v1);
        if (*(struct Unk02081174 **) ((u8 *) a0)) {
            *(s32 *) ((u8 *) *(struct Unk02081174 **) ((u8 *) v1) + 4) = 0;
        }
        (*(s32 *) ((u8 *) a0 + 4))--;
    }
    return v2;
}

struct Unk02081174 *func_02085a98(void *a0, void *a1) {
    struct Unk02081174 *v1;
    struct Unk02085b48Y *v2;
    struct Unk02081174 *v3;

    v2 = a0;
    v3 = a1;
    v1 = v3->mUnk_00;
    if (!v1) {
        if (v2->mUnk_00 == v3) {
            v2->mUnk_00 = 0;
        } else {
            v3->mUnk_04->mUnk_00 = 0;
        }
    } else if (v2->mUnk_00 == v3) {
        v2->mUnk_00 = v1;
        v2->mUnk_00->mUnk_04 = 0;
    } else {
        v1->mUnk_04 = v3->mUnk_04;
        v3->mUnk_04->mUnk_00 = v3->mUnk_00;
    }
    v2->mUnk_04 = v2->mUnk_04 - 1;
    return v3;
}
