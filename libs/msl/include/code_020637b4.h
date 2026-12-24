#pragma once

#include "types.h"

struct Unk0214dfb0B;

struct Unk0214dfb0B {
    /* 0 */ struct Unk0214dfb0B *mUnk_00;
    /* 4 */ s32 (*mUnk_04)();
    /* 8 */ s32 mUnk_08;
};

s32 SwiReadByte(void);
extern struct Unk0214dfb0B *data_0214dfb0;

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr);
void RunGlobalDestructors(void);
