#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020edc34;
struct Unk020ff1b4Y;
struct Unk021018d0Y;
struct Unk02101df8;
struct Unk02101df8Z;
struct Unk02102080Y;
struct Unk02102080Z;
struct Unk02107b64;

struct Unk021018d0Y {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk02107b64 mUnk_04;
    /* 0040 */ s32 pad_40[30];
    /* 00b8 */ u8 mUnk_b8[0x20];
    /* 00d8 */ u8 mUnk_d8[0x20];
    /* 00f8 */ u8 mUnk_f8[0x1b8c];
    /* 1c84 */ s32 mUnk_1c84;
    /* 1c88 */ u16 mUnk_1c88;
};

struct Unk02102080Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk02102080Y {
    /* 0000 */ s32 pad_00[12816];
    /* c840 */ struct Unk02102080Z mUnk_c840;
};

extern u8 data_021458e4[];
extern u8 data_021458ec[];
extern u8 data_021458f4[];
extern u8 data_02145930[];
extern u8 data_02145948[];
extern u8 data_02145960[];
extern u8 data_02145978[];
extern u8 data_02145998[];
extern u8 data_021459b4[];
extern u8 data_021459d0[];
extern u8 data_021459ec[];
extern u8 data_021459f0[];
extern u8 data_02145a0c[];
extern u8 data_02145a18[];
extern u8 data_02145a24[];
extern u8 data_02145a34[];

void func_021018d0(struct Unk021018d0Y *a0);
void func_02101b7c(void);
void func_02101df8(struct Unk02101df8Z *a0);
void func_02101fd8(void);
struct Unk020edc34 *func_02101ff4(void);
void func_02102030(s32 a0, s32 a1, s32 a2);
void func_02102080(s32 a0, s32 a1, s32 a2);
void func_021020d0(struct Unk02101df8 *a0);
struct Unk020edc34 *func_02102100(struct Unk020edc34 *a0);
void func_02102298(s32 a0, s32 a1);
void func_02102340(struct Unk020ff1b4Y *a0);
void func_021024a8(void);
