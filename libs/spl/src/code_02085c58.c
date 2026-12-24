#include "code_02085c58.h"
#include "code_020142a4.h"

struct Unk02085ce8B *func_02085ce8(struct Unk02085ce8 *a0, s32 a1) {
    struct Unk02085ce8B *v1;
    s32 v2;

    v1 = &a0->mUnk_08;
    v2 = a0->mUnk_06;
    if (a1 < 0 || a1 >= v2) {
        return 0;
    }
    return &v1[a1];
}

s32 func_02085ca0(Unk02085e80 a0, s32 a1) {
    s32 v1;

    v1 = a0.mUnk_00;
    switch (a0.mUnk_0c) {
        case 1:
            v1 -= (a1 + 1) / 2;
            break;
        case 2:
            v1 -= a1;
            break;
    }
    return v1;
}

s32 func_02085c58(Unk02085e80 a0, s32 a1) {
    s32 v1;

    v1 = a0.mUnk_00;
    switch (a0.mUnk_0c) {
        case 1:
            v1 -= (a1 + 1) / 2;
            break;
        case 2:
            v1 -= a1;
            break;
    }
    return v1;
}
