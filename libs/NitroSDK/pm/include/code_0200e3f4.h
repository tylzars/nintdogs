#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk0200e790;
struct Unk0200e890;
struct Unk0200eb88;
struct Unk0200ec10;
struct Unk02025bfc;
struct Unk02026504B;
struct Unk02027644X;
struct Unk02027644Y;
struct Unk02027644Z;
struct Unk02035104;
struct Unk020351a0;
struct Unk02035780;
struct Unk0206ab00;
struct Unkov003_0218a5a4;
struct Unkov004_021638e0B;

struct Unkov004_021638e0B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};

struct Unk0200e890 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x4];
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x7];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x3];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x6];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0xa];
    /* 0b7 */ s8 mUnk_b7;
    /* 0b8 */ u8 pad_b8[0x38];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x4a];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x8];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x6c];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0x10];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ struct Unkov004_021638e0B mUnk_26c;
    /* 278 */ struct Unkov004_021638e0B mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x110];
    /* 3b4 */ struct Unkov004_021638e0B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x64];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ u8 pad_470[0x14];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x55c];
    /* 9e8 */ struct Unk02026504B *mUnk_9e8;
};

struct Unk0200eb88 {
    /* 000 */ u8 pad_00[0xa0];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x67];
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x162];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
};

struct Unk0200ec10 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x17];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x65];
    /* 106 */ u16 mUnk_106;
    /* 108 */ u8 pad_108[0x164];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
};

struct Unk02026504B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk02027644Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02027644X {
    /* 0 */ struct Unk02027644Z mUnk_00;
};

struct Unk02027644Y {
    /* 000 */ s32 pad_00[183];
    /* 2dc */ struct Unk02027644Z mUnk_2dc;
};

struct Unk02035104 {
    /* 00 */ u8 pad_00[0x8b];
    /* 8b */ s8 mUnk_8b;
    /* 8c */ u8 pad_8c[0x5e];
    /* ea */ s16 mUnk_ea;
    /* ec */ u8 pad_ec[0x2];
    /* ee */ s16 mUnk_ee;
};

struct Unk020351a0 {
    /* 00 */ u8 pad_00[0x8b];
    /* 8b */ s8 mUnk_8b;
    /* 8c */ u8 pad_8c[0x5e];
    /* ea */ s16 mUnk_ea;
    /* ec */ u8 pad_ec[0x2];
    /* ee */ s16 mUnk_ee;
};

struct Unkov003_0218a5a4 {
    /* 000 */ u8 pad_00[0x8d];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x1b];
    /* 0a9 */ u8 mUnk_a9;
    /* 0aa */ u8 pad_aa[0xe2];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0xfc];
    /* 2a0 */ u8 mUnk_2a0[0x4];
};

void func_0200e3f4(struct Unk0200cf88 *a0);
void func_0200e500(struct Unk0200cf88 *a0);
void func_0200e608(struct Unk0200e790 *a0);
void func_0200e68c(struct Unk0200e790 *a0);
void func_0200e70c(struct Unk0200e790 *a0);
void func_0200e790(struct Unk0200e790 *a0);
void func_0200e810(struct Unk0200e890 *a0);
void func_0200e890(struct Unk0200e890 *a0);
void func_0200e90c(struct Unk02025bfc *a0);
void func_0200e994(struct Unk02025bfc *a0);
void func_0200ea0c(struct Unk02035780 *a0);
void func_0200eb88(struct Unk0200eb88 *a0);
void func_0200ec10(struct Unk0200ec10 *a0);
void func_0200ed1c(struct Unk0200cf88 *a0);
void func_0200ef08(struct Unk0200cf88 *a0);
