#pragma once

#include "types.h"
#include "code_020653c8.h"
#include "thread_creation_and_scheduling.h"

struct Unk0207ff40;
struct Unk0214ec20;

struct Unk0207ff40 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ volatile s32 mUnk_08;
    /* 0c */ volatile s32 mUnk_0c;
    /* 10 */ struct Unk0207ff40 *mUnk_10;
};

struct Unk0214ec20 {
    /* 00 */ CardCommandArg *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ volatile s32 mUnk_08;
    /* 0c */ volatile s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ volatile u32 mUnk_18;
    /* 1c */ u8 *volatile mUnk_1c;
    /* 20 */ volatile u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ void (*mUnk_28)();
    /* 2c */ void *mUnk_2c;
    /* 30 */ void (*mUnk_30)();
    /* 34 */ volatile s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ OSThread mUnk_3c;
    /* d0 */ OSThread *mUnk_d0;
    /* d4 */ u16 mUnk_d4;
    /* d6 */ u8 pad_d6[0xa];
    /* e0 */ u8 mUnk_e0[0x100];
    /* 1e0 */ u8 mUnk_1e0[0x400];
};

struct Unk02066104 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 *mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
};

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a0);
extern s32 data_0214ea60;
extern struct Unk0214ec20 gAccessState;

s32 func_02065194(s32 a0);
s32 func_020651dc(void);
s32 func_020651f0(void);
s32 func_0206520c(void);
void func_02065268(s32 a0);
