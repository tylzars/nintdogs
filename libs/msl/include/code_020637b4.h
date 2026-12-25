#pragma once

#include "types.h"

struct MWiDestructorChain;

struct MWiDestructorChain {
    /* 0 */ struct MWiDestructorChain *mNext;
    /* 4 */ s32 (*mDtor)();
    /* 8 */ s32 mObj;
};

s32 SwiReadByte(void);
extern struct MWiDestructorChain *gGlobalDestructorChain;

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr);
void RunGlobalDestructors(void);
