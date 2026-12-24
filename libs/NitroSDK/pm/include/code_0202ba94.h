#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02012dc8;
struct Unk02025bfc;
struct Unk0202ba94;
struct Unk0202ba94B;
struct Unk0202ba94C;
struct Unk0202ba94Z;
struct Unk0202bbd4;
struct Unk0202bbf0;
struct Unk0202bc0c;
struct Unk0202bc28;
struct Unk0202bc7c;
struct Unk0206ab00;

struct Unk0202ba94B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk0202ba94 {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x90];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x8c];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0x34];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x1e4];
    /* 490 */ struct Unk0202ba94B mUnk_490;
    /* 49c */ u8 pad_49c[0x54c];
    /* 9e8 */ struct Unk0202ba94C *mUnk_9e8;
};

struct Unk0202ba94C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
};

struct Unk0202ba94Z {
    /* 0 */ struct Unk0202ba94B mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0202bbd4 {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

struct Unk0202bbf0 {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

struct Unk0202bc0c {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

struct Unk0202bc28 {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

struct Unk0202bc7c {
    /* 00 */ u8 pad_00[0xfa];
    /* fa */ u16 mUnk_fa;
};

void func_0202ba94(struct Unk0202ba94 *a0);
void func_0202bbd4(struct Unk0202bbd4 *a0);
void func_0202bbf0(struct Unk0202bbf0 *a0);
void func_0202bc0c(struct Unk0202bc0c *a0);
void func_0202bc28(struct Unk0202bc28 *a0);
void func_0202bc44(struct Unk0200cf88 *a0);
void func_0202bc60(struct Unk0200cf88 *a0);
void func_0202bc7c(struct Unk0202bc7c *a0);
void func_0202bc98(struct Unk0200cf88 *a0);
void func_0202bcb4(struct Unk0200cf88 *a0);
void func_0202bcd0(struct Unk0200cf88 *a0);
void func_0202bcec(struct Unk0200cf88 *a0);
void func_0202bd08(struct Unk0200cf88 *a0);
void func_0202bd24(struct Unk0200cf88 *a0);
void func_0202bd40(struct Unk0200cf88 *a0);
void func_0202bd5c(struct Unk0200cf88 *a0);
void func_0202bd78(struct Unk0200cf88 *a0);
void func_0202bd94(struct Unk0200cf88 *a0);
void func_0202bdb0(struct Unk0200cf88 *a0);
void func_0202bdcc(struct Unk02025bfc *a0);
s32 func_0202bdf0(struct Unk02012dc8 *a0, s32 a1, s32 a2);
s32 func_0202c0c0(struct Unk0200cf88 *a0, s32 a1);
s32 func_0202c2b8(struct Unk0200cf88 *a0, s32 a1);
