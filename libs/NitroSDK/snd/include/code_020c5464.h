#pragma once

#include "types.h"

struct Unk020c5d1c;
struct Unk02156fa0;
struct Unk02158a48;
struct Unk02158ac0B;

struct Unk020c5d1c {
    /* 0 */ s16 mUnk_00[18];
};

struct Unk02156fa0 {
    /* 00 */ struct Unk02156fa0 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02158ac0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02158a48 {
    /* 0 */ struct Unk02158a48 *mUnk_00;
    /* 4 */ u8 pad_04[0x14];
};

struct Unk02158ac0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ struct Unk020c5d1c mUnk_20[1];
};

extern struct Unk02158a48 sFreeList;
extern struct Unk02156fa0 *sReserveList;

s32 func_020c5464(void);
s32 func_020c54a4(void);
