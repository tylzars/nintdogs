#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020a7924;
struct Unk021247cc;
struct Unk021247ccB;
struct Unk021249c8;
struct Unk02124a00;
struct Unk02124a64Y;
struct Unk02124a64Z;
struct Unk02131aa0;
struct Unk02131acc;

struct Unk021247ccB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk021247cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ struct Unk021247ccB mUnk_10[15];
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s32 mUnk_8c[1];
};

struct Unk02124a00 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2a];
    /* bc */ s32 mUnk_bc;
};

struct Unk02124a64Y {
    /* 000 */ s32 pad_00[36];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x26];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 pad_c8[49];
    /* 18c */ struct Unk02124a64Z *mUnk_18c;
};

struct Unk02124a64Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u16 mUnk_20;
};

struct Unk02131aa0 {
    /* 0 */ u8 mUnk_00[3];
};

struct Unk02131acc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern struct Unk02131aa0 data_02131aa0;
extern struct Unk02131acc data_02131acc;

void func_021247cc(void *a0);
void func_021248fc(struct Unk021247cc *a0);
void func_021249c8(struct Unk021249c8 *a0);
void func_02124a00(struct Unk02124a00 *a0);
void func_02124a64(struct Unk02124a64Y *a0);
void func_02124b5c(void);
void func_02124b60(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_02124bf0(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_02124c80(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
