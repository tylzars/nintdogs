#pragma once

#include "code_02085d14.h"

struct CellLayout;
struct TextBox;

struct LayoutEntrySize {
    /* 0 */ u8 mWidth;
    /* 1 */ u8 mHeight;
};

struct ObjShapeSize {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
};

extern struct ObjShapeSize gObjShapeSizes[];

void InitObjTextBox(struct TextBox *box, NceData *cells, struct CellLayout *cellLayout, s32 cellEntry, s32 layer,
                    s32 vramBase);
