#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0202b904;
struct Unk0202b904Z;
struct Unk0202b9ec;
struct Unk0202b9ecB;
struct Unk0202ba40;
struct Unk0202ba40B;
struct Unk0206ab00;
struct Unk021399dc;

struct Unk0202b904 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x56];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0xcc];
    /* 2a0 */ u8 mUnk_2a0[0x1f0];
    /* 490 */ struct Unk021399dc mUnk_490;
};

struct Unk0202b904Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0202b9ec {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x8ec];
    /* 9e8 */ struct Unk0202b9ecB *mUnk_9e8;
};

struct Unk0202b9ecB {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
};

struct Unk0202ba40 {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x8ec];
    /* 9e8 */ struct Unk0202ba40B *mUnk_9e8;
};

struct Unk0202ba40B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
};

void func_0202b904(struct Unk0202b904 *a0);
void func_0202b9ec(struct Unk0202b9ec *a0);
void func_0202ba40(struct Unk0202ba40 *a0);
