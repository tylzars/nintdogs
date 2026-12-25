#include "code_02085c58.h"
#include "code_020142a4.h"

struct LayoutLabel *GetLayoutLabel(struct LabelLayout *layout, s32 index) {
    struct LayoutLabel *labels;
    s32 count;

    labels = &layout->mLabels;
    count = layout->mLabelCount;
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
