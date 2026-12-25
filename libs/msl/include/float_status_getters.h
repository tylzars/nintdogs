#pragma once

#include "float_trap_dispatch.h"

struct FloatTrapTable {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ union WordPair (*mInvalidTrapCallback)(union WordPair, union WordPair, s32);
    /* 08 */ union WordPair (*mDivideByZeroTrapCallback)(union WordPair, union WordPair, s32);
    /* 0c */ union WordPair (*mOverflowTrapCallback)(union WordPair, union WordPair, s32);
    /* 10 */ union WordPair (*mUnderflowTrapCallback)(union WordPair, union WordPair, s32);
    /* 14 */ union WordPair (*mInexactTrapCallback)(union WordPair, union WordPair, s32);
};

extern s32 gFloatStatus;
extern struct FloatTrapTable gFloatTrapTable;

void ExitViaSwi(s32 status);
struct FloatTrapTable *GetFloatTrapTable(void);
s32 *GetFloatStatus(void);
s32 SwiCall24();
