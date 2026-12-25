#include "layout_label_position.h"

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
    s32 start;

    start = axis.mPosition;
    switch (axis.mAlign) {
        case 1:
            start -= (size + 1) / 2;
            break;
        case 2:
            start -= size;
            break;
    }
    return start;
}

s32 GetLayoutAxisStartY(LayoutAxis axis, s32 size) {
    s32 start;

    start = axis.mPosition;
    switch (axis.mAlign) {
        case 1:
            start -= (size + 1) / 2;
            break;
        case 2:
            start -= size;
            break;
    }
    return start;
}
