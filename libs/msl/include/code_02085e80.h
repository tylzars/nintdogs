#pragma once

#include "types.h"

typedef struct LayoutAxis {
    s16 mPosition : 12;
    u16 mAlign : 2;
} LayoutAxis;

typedef struct RectTableEntry {
    /* 00 */ LayoutAxis mAxisX;
    /* 02 */ LayoutAxis mAxisY;
    /* 04 */ u8 mWidth;
    /* 05 */ u8 mHeight;
} RectTableEntry;

typedef struct RectTable {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ RectTableEntry mUnk_08[1];
} RectTable;

s32 RectTableGetCount(RectTable *table);
