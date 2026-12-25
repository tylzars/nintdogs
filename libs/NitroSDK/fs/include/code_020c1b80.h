#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"
#include "code_020bd3bc.h"

struct Unk021555f4;
struct Unk020b89fc;
struct Unk020ba16cB;
struct ItemObject;
struct ItemPickEntry;
struct Unk02159ea8B;

struct Unk02140bbc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct ItemPickEntry {
    /* 0 */ u8 mKind;
    /* 1 */ u8 mId;
    /* 2 */ u8 mTiers[0x6];
};

struct Unk02159ea8B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

extern const ParentParameter data_0212c5c8;
extern UserGameInfo data_02156f0c;
extern struct Unk02140bbc data_02140bbc;
extern struct Unk02159ea8B *data_02159ea8;

void func_020c1b80(void *a0, void *a1, s32 a2);
