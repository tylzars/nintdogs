#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020ffcb4;
struct Unk020ffcb4C;
struct Unk02100c38;

struct Unk020ffcb4C {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mUnk_0c;
};

struct Unk020ffcb4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ u8 mUnk_2c[0x48];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ u8 pad_78[0x4];
    /* 007c */ s32 mUnk_7c;
    /* 0080 */ u8 pad_80[0x14];
    /* 0094 */ struct Unk02100c38 mUnk_94[70];
    /* 0954 */ s16 mUnk_954[3];
    /* 095a */ s16 mUnk_95a[3];
    /* 0960 */ s16 mUnk_960[2396];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0x50];
    /* 1c6c */ struct Unk020ffcb4C mUnk_1c6c;
    /* 1c7a */ u8 pad_1c7a[0x6];
    /* 1c80 */ s16 mUnk_1c80;
};

extern const u16 data_0213164c[];
extern const u16 data_02131654[];
extern const u16 data_0213165c[];

void func_020ffcb4(struct Unk020ffcb4 *a0);
