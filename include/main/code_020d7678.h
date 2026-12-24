#pragma once

#include "types.h"

struct Unk021249c8;
struct Unk02159e80B;
struct Unk02159ea0B;
struct Unkov005_02162d60V;
struct Unkov005_02162d60Z;

struct Unk02159e80B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04[2];
    /* 8 */ s32 mUnk_08[1];
    /* c */ s32 mUnk_0c;
};

struct Unkov005_02162d60Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov005_02162d60V {
    /* 00 */ struct Unkov005_02162d60Z mUnk_00[9];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 pad_26[0x56];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ void *mUnk_80;
    /* 84 */ struct Unk021249c8 *mUnk_84;
};

extern struct Unk02159e80B *data_02159e80;
extern struct Unk02159ea0B *data_02159ea0;

void *func_020d7678(void *a0);
