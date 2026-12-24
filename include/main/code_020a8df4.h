#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"

struct Unk0208ad24;
struct Unk020a7fdc;
struct Unk020a8df4Y;
struct Unk020a8df4Z;
struct Unk020ad4c8;
struct Unk020ad578;

struct Unk020a8df4Y {
    /* 0 */ s32 mUnk_00[12];
};

struct Unk020a8df4Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020ad4c8 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0xe];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x1c];
    /* 0c8 */ struct Unk020a7fdc mUnk_c8;
    /* 0f8 */ u8 pad_f8[0x3c];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ u8 pad_150[0x10];
    /* 160 */ u8 mUnk_160;
    /* 161 */ u8 pad_161;
    /* 162 */ u16 mUnk_162;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x28];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk020ad578 *mUnk_214;
};

struct Unk020ad578 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ s32 mUnk_0c;
};

void func_020a8df4(struct Unk020ad4c8 *a0);
