#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cbb4;
struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02027b28;
struct Unk021399dc;
struct Unkov003_0218f30cZ;
struct Unkov003_0218f8c0X;
struct Unkov003_0218f8c0Y;
struct Unkov003_0218f8c0Z;
struct Unkov003_0218fd34;
struct Unkov003_0218fd34B;
struct Unkov003_0218fd34Y;
struct Unkov003_0218fd34Z;

struct Unkov003_0218f30cZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov003_0218f8c0X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218f8c0Y {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov003_0218f8c0Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[2];
};

struct Unkov003_0218fd34B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218fd34 {
    /* 000 */ u8 pad_00[0xfa];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x8e];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x4];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0xd4];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x108];
    /* 3b4 */ struct Unkov003_0218fd34B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xc8];
    /* 488 */ s32 mUnk_488;
};

struct Unkov003_0218fd34Y {
    /* 0 */ struct Unkov003_0218fd34B mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_0218fd34Z {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unkov003_0218fd34B mUnk_bc;
};

extern u16 data_ov003_02198830[];

void func_ov003_0218f30c(void *a0, s32 a1);
void func_ov003_0218f848(struct Unk0200cf88 *a0);
void func_ov003_0218f8c0(struct Unk02027b28 *a0);
void func_ov003_0218fc44(struct Unk0200cbb4 *a0);
void func_ov003_0218fd04(struct Unkov003_0218fd34 *a0);
void func_ov003_0218fd10(struct Unkov003_0218fd34 *a0);
void func_ov003_0218fd1c(struct Unkov003_0218fd34 *a0);
void func_ov003_0218fd28(struct Unkov003_0218fd34 *a0);
void func_ov003_0218fd34(struct Unkov003_0218fd34 *a0);
void func_ov003_0218ffac(struct Unk02025bfc *a0);
void func_ov003_0218ffc0(struct Unk02025bfc *a0);
