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

s32 GetLayoutAxisStartX(LayoutAxis axis, s32 size) {
    s32 v1;

    v1 = axis.mPosition;
    switch (axis.mAlign) {
        case 1:
            v1 -= (size + 1) / 2;
            break;
        case 2:
            v1 -= size;
            break;
    }
    return v1;
}

s32 GetLayoutAxisStartY(LayoutAxis axis, s32 size) {
    s32 v1;

    v1 = axis.mPosition;
    switch (axis.mAlign) {
        case 1:
            v1 -= (size + 1) / 2;
            break;
        case 2:
            v1 -= size;
            break;
    }
    return v1;
}
