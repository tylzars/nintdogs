#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

struct Unk0206582cW;
struct Unk0206582cX;
struct Unk0206582cY;
struct Unk0206582cZ;
struct Unk02065914Y;
struct Unk02065914Z;
struct Unk020659e4Y;
struct Unk020659e4Z;
struct Unk0214ec20;
struct Unk0214f220;

struct Unk0206582cY {
    /* 0 */ s32 pad_00[1];
};

struct Unk0206582cX {
    /* 0 */ s32 pad_00[1];
};

struct Unk0206582cW {
    /* 00 */ struct Unk0206582cZ *mUnk_00;
    /* 04 */ s32 pad_04[9];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[1];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[38];
    /* d0 */ OSThread *mUnk_d0;
    /* d4 */ struct Unk0206582cY mUnk_d4;
    /* d8 */ s32 pad_d8[2];
    /* e0 */ struct Unk0206582cX mUnk_e0;
};

struct Unk0206582cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02065914Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk02065914Y {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 pad_04[5];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[1];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[38];
    /* d0 */ OSThread *mUnk_d0;
    /* d4 */ struct Unk02065914Z mUnk_d4;
};

struct Unk020659e4Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk020659e4Y {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 pad_04[5];
    /* 18 */ s32 mUnk_18;
    /* 1c */ void *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[1];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[38];
    /* d0 */ OSThread *mUnk_d0;
    /* d4 */ struct Unk020659e4Z mUnk_d4;
};

struct Unk0214f220 {
    /* 0 */ void (*mUnk_00)();
    /* 4 */ s32 mUnk_04;
};

s32 DC_WaitWriteBufferEmpty(void);
void MI_CpuFill8(void *a0, u32 a1, u32 a2);
extern struct Unk0214f220 gCardRomStat;

void func_02065508(void (*a0)());
void func_02065598(void);
void func_020655ec(s32 a0, s32 a1, s32 a2);
void func_0206563c(s32 a0);
s32 func_02065814(void);
s32 func_02065820(void);
s32 func_0206582c(s32 a0);
s32 func_02065914(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_020659e4(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02065ab4(void *a0);
void func_02065b94(void *a0);
void func_02065c50(struct Unk0214ec20 *a0);
void func_02065cc0(void);
void func_02065d48(void);
void func_02065d54(u32 a0, u32 a1, u8 *a2, u32 a3, void (*a4)(void *), void *a5, s32 a6);
void func_02065e7c(void *a0);
