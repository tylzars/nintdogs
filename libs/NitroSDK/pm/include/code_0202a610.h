#pragma once

#include "types.h"

struct Unk0202a610;
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"

struct Unk02009f28;
struct Unk02012dc8;
struct Unk02027f7c;
struct Unk0202a688;
struct Unk0202a838Z;
struct Unk0202a9ccU;
struct Unk0202a9ccV;
struct Unk0202a9ccW;
struct Unk0202a9ccZ;
struct Unk0206ab00;
struct Unk021399dc;
struct Unk0213b3e7;
struct Unk02154330;
struct Unkov003_0218d07c;
struct Unkov004_0216ae44;

struct Unkov003_0218d07c {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0202a688 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0xf];
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x7];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x49];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x90];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x84];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ struct Unk02009f28 mUnk_260;
    /* 26c */ struct Unkov003_0218d07c mUnk_26c;
    /* 278 */ struct Unk021399dc mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ struct Unk0206ab00 mUnk_2a0;
    /* 2e8 */ u8 pad_2e8[0xcc];
    /* 3b4 */ struct Unk021399dc mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xa4];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x20];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x4];
    /* 490 */ struct Unk02009f28 mUnk_490;
    /* 49c */ u8 pad_49c[0x4b4];
    /* 950 */ u8 mUnk_950[0x4];
};

struct Unk0202a838Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0202a9ccU {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0202a9ccV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0202a9ccW {
    /* 0 */ struct Unk0202a9ccZ mUnk_00;
};

struct Unk0213b3e7 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x7];
};

struct Unk02154330 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern struct Unk0213b3e7 data_0213b3e7[];
extern struct Unk02154330 data_02154330;

s32 func_0202a610(struct Unk02027f7c *a0, void *a1);
s32 func_0202a688(struct Unk0202a688 *a0);
s32 func_0202a7c4(struct Unk0202a688 *a0);
s32 func_0202a838(struct Unk0202a688 *a0);
void func_0202a9cc(struct Unkov004_0216ae44 *a0);
void func_0202afa0(struct Unk02012dc8 *a0, struct Unk0206ab00 *a1);
s32 func_0202afd4(struct Unkov004_0216ae44 *a0);
