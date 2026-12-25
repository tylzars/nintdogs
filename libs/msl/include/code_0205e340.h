#pragma once

#include "types.h"

struct FloatTrapTable;

union WordPair {
    float mLow;
    double mWhole;
};

struct FloatTrapTable {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ union WordPair (*mInvalidTrapCallback)(union WordPair, union WordPair, s32);
    /* 08 */ union WordPair (*mDivideByZeroTrapCallback)(union WordPair, union WordPair, s32);
    /* 0c */ union WordPair (*mOverflowTrapCallback)(union WordPair, union WordPair, s32);
    /* 10 */ union WordPair (*mUnderflowTrapCallback)(union WordPair, union WordPair, s32);
    /* 14 */ union WordPair (*mInexactTrapCallback)(union WordPair, union WordPair, s32);
};

void _fp_init(void);
u32 FloatStatusClearXor(u32 a0, u32 a1);
u32 FloatFlagsClearXor(u32 a0, u32 a1);
