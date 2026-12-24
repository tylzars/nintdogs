#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

struct Unk0207f4a0;
struct Unk02153e8c;

struct Unk0207f4a0 {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s32 mUnk_8c;
};

s32 OS_GetProcMode(void);
OSThread *OS_LoadContext(OSThread *a0, s32 a1);
OSThread *OS_SaveContext(OSThread *a0);
extern u8 data_02153e68[];
extern u8 data_02153e74[];
extern struct Unk02153e8c **gCurrentThreadRef;

void func_0207f4a0(struct Unk0207f4a0 *a0, s32 a1);
void func_0207f4bc(void);
