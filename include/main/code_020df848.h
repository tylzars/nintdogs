#pragma once

#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "types.h"

struct FieldControl;

u16 *GetFieldDogNameInsert(s32 tag, s32 variant);
void RequestFieldItemLoad(struct FieldControl *control);

// The same as RequestFieldItemLoad, inline
static inline void RequestFieldItemLoad_inline(struct FieldControl *control) {
    if (control->mItemId != ITEM_KIND_NONE) {
        if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
            control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
        } else {
            RequestFieldItemCreate(control);
        }
    }
}

// The items 0x4f to 0x64 are the 2D ones
static inline BOOL IsNot2DItem_inline(s32 itemId) {
    BOOL isNot2D;

    switch (itemId - 0x4f) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
            isNot2D = FALSE;
            break;
        default:
            isNot2D = TRUE;
            break;
    }
    return isNot2D;
}
