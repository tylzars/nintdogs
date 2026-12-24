#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk020138fc;
struct Unk0202a308Z;
struct Unk0202a5dc;
struct Unk0202a5dcB;
struct Unkov003_0218e144;

struct Unk0202a308Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218e144 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk0202a5dc {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x2b8];
    /* 3b4 */ struct Unkov003_0218e144 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xc8];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x55c];
    /* 9e8 */ struct Unk0202a5dcB *mUnk_9e8;
};

struct Unk0202a5dcB {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

void func_0202a0bc(void *a0);
s32 func_0202a308(s32 a0);
s32 func_0202a350(s32 a0);
s32 func_0202a3a0(struct Unk020138fc *a0, s32 a1);
s32 func_0202a520(struct Unk0200cf88 *a0);
s32 func_0202a5a8(struct Unk020138fc *a0);
s32 func_0202a5dc(struct Unk0202a5dc *a0);
