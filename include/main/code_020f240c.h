#pragma once

#include "types.h"
#include "code_02085e88.h"
#include "code_02085d14.h"

struct Unk020fbde0;
struct TextBox;
struct LayoutEntrySize;
struct ObjShapeSize;
struct TextBoxPool;
struct Unk02085e88;
struct Unk02086528;

struct LayoutEntrySize {
    /* 0 */ u8 mWidth;
    /* 1 */ u8 mHeight;
};

struct ObjShapeSize {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
};

extern struct ObjShapeSize gObjShapeSizes[];

void InitObjTextBox(struct TextBox *box, Unk02085d14 *cells, struct Unk020fbde0 *cellLayout, s32 cellEntry, s32 layer,
                    s32 vramBase);
