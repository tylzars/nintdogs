#pragma once

#include "types.h"

struct Unk0208ad24;
struct Unk0208c250Y;
struct Unk0208c250Z;
struct Unk0208c298Y;
struct Unk0208c298Z;
struct Unk02154300;

struct Unk0208c250Z {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ s8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk0208c250Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0208c250Z mUnk_08[1];
};

struct Unk0208c298Z {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
};

struct Unk0208c298Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0208c298Z mUnk_08[1];
};

extern s32 data_02154358;

struct Unk02154300 *func_0208c130(void);
void func_0208c198(struct Unk0208ad24 *a0);
s32 func_0208c250(s32 a0, s32 a1, s32 a2);
s32 func_0208c298(s32 a0, s32 a1, s32 a2);
void func_0208c2e4(s32 a0);
void func_0208c3e0(s32 a0, s32 a1);
void func_0208c4fc(void);
void func_0208c550(s32 a0);
s32 func_0208c660(s32 a0);
void func_0208c67c(s32 a0);
void func_0208c6f8(void);
s32 func_0208c9ac(s32 a0);
void func_0208ca3c(void);
void func_0208ca4c(s32 a0);
s32 func_0208cab8(s32 a0, s32 a1, s32 a2);
