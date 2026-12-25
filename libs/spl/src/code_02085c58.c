#include "code_02085c58.h"
#include "code_020142a4.h"

struct Unk02085ce8B *GetLayoutLabel(struct Unk02085ce8 *layout, s32 index) {
    struct Unk02085ce8B *labels;
    s32 count;

    labels = &layout->mUnk_08;
    count = layout->mUnk_06;
    if (index < 0 || index >= count) {
        return NULL;
    }
    return &labels[index];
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
