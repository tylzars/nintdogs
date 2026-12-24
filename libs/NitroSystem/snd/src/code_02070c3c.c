#include "code_02070c3c.h"
#include "code_0200c0d8.h"
#include "code_02070798.h"

s32 func_02070c84(struct Unk02070c84B **a0) {
    struct Unk02070c84B *v1;

    v1 = *a0;
    if (!v1) {
        return -1;
    }
    return v1->mUnk_34 != 1 ? -1 : v1->mUnk_38;
}

s32 func_02070c60(struct Unk02070c60B **a0) {
    struct Unk02070c60B *v1;

    v1 = *a0;
    if (!v1) {
        return -1;
    }
    return v1->mUnk_34 != 2 ? -1 : v1->mUnk_38;
}

s32 func_02070c3c(struct Unk02154350 *a0) {
    struct Unk02070798 *v1;

    v1 = a0->mUnk_00;
    if (!v1) {
        return -1;
    }
    return v1->mUnk_34 != 2 ? -1 : v1->mUnk_3a;
}
