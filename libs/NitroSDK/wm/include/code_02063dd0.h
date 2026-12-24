#pragma once

#include "types.h"
#include "code_02063de0.h"

struct Unk02063910;
struct Unk02063910D;
struct Unk0214dfd4B;

struct Unk02063910D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x44];
    /* 46 */ u16 mUnk_46;
};

struct Unk0214dfd4B {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02063910D *mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ void *mUnk_0c;
    /* 010 */ struct Unk02063910 *mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ s32 (*mUnk_18[41])();
    /* 0bc */ s32 (*mUnk_bc)();
    /* 0c0 */ s32 (*mUnk_c0[16])();
    /* 100 */ s32 (*mUnk_100[1])();
};

extern struct Unk0214dfd4B *wm9buf;

WMArm9Buf *func_02063dd0(void);
