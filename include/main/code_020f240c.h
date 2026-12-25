#pragma once

#include "layout_entry_getters.h"

struct CellLayout;
struct TextBox;

struct ObjShapeSize {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
};

extern struct ObjShapeSize gObjShapeSizes[];

void InitObjTextBox(struct TextBox *box, NceData *cells, struct CellLayout *cellLayout, s32 cellEntry, s32 layer,
                    s32 vramBase);
