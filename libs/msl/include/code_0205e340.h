#pragma once

#include "types.h"

struct FloatTrapTable;

union WordPair {
    float mLow;
    double mWhole;
};

struct FloatTrapTable {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ union WordPair (*mUnk_04)(union WordPair, union WordPair, s32);
    /* 08 */ union WordPair (*mUnk_08)(union WordPair, union WordPair, s32);
    /* 0c */ union WordPair (*mUnk_0c)(union WordPair, union WordPair, s32);
    /* 10 */ union WordPair (*mUnk_10)(union WordPair, union WordPair, s32);
    /* 14 */ union WordPair (*mUnk_14)(union WordPair, union WordPair, s32);
};

void _fp_init(void);
u32 FloatStatusClearXor(u32 a0, u32 a1);
u32 FloatFlagsClearXor(u32 a0, u32 a1);
