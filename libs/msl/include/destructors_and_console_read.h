#pragma once

#include "types.h"

struct MWiDestructorChain {
    /* 0 */ struct MWiDestructorChain *mNext;
    /* 4 */ s32 (*mDtor)();
    /* 8 */ s32 mObj;
};

extern struct MWiDestructorChain *gGlobalDestructorChain;

void RunGlobalDestructors(void);
s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr);
s32 SwiReadByte(void);
