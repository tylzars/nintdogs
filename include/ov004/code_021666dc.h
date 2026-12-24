#pragma once

#include "types.h"

struct Unk02027f7c;
struct Unk02037ed0;
struct Unk021249c8;
struct Unkov004_021666dcY;
struct Unkov004_021666dcZ;
struct Unkov004_02166d78;
struct Unkov004_02166d78B;
struct Unkov004_02166eb0;
struct Unkov004_02166eb0B;
struct Unkov004_02166fe8;
struct Unkov004_02166fe8B;
struct Unkov004_02167120;
struct Unkov004_02167120B;

struct Unkov004_021666dcY {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x6];
};

struct Unkov004_021666dcZ {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unkov004_02166d78B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov004_02166d78 {
    /* 000 */ u8 pad_00[0x25c];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov004_02166d78B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ struct Unkov004_02166d78B mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x144];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

struct Unkov004_02166eb0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov004_02166eb0 {
    /* 000 */ u8 pad_00[0x25c];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov004_02166eb0B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ struct Unkov004_02166eb0B mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x144];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

struct Unkov004_02166fe8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov004_02166fe8 {
    /* 000 */ u8 pad_00[0x25c];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov004_02166fe8B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ struct Unkov004_02166fe8B mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x144];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

struct Unkov004_02167120B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov004_02167120 {
    /* 000 */ u8 pad_00[0x25c];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov004_02167120B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ struct Unkov004_02167120B mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x144];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

void func_ov004_021666dc(struct Unk02027f7c *a0);
s32 func_ov004_02166cac(void *a0, struct Unk021249c8 *a1, s32 a2, s32 a3);
void func_ov004_02166d78(struct Unkov004_02166d78 *a0);
void func_ov004_02166eb0(struct Unkov004_02166eb0 *a0);
void func_ov004_02166fe8(struct Unkov004_02166fe8 *a0);
void func_ov004_02167120(struct Unkov004_02167120 *a0);
void func_ov004_02167258(struct Unk02037ed0 *a0);
void func_ov004_021672d8(struct Unk02037ed0 *a0);
void func_ov004_021672f8(struct Unk02037ed0 *a0);
void func_ov004_02167318(struct Unk02037ed0 *a0);
void func_ov004_02167338(struct Unk02037ed0 *a0);
