#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "matrix_4x3_basic_2.h"

struct DogObject;
struct ModelLoader;
struct ItemObject;
struct Motion;
struct SoundEmitter;
struct ItemPhysicsParams;
struct Unk0210d178B;
struct ItemScaleLimits;
struct Unk0215a070;
struct ColorBytes;

struct Unk0210d178B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0215a070 *mUnk_18;
};

struct ItemScaleLimits {
    /* 0 */ s16 mLimits[4];
};

struct ColorBytes {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

extern struct ColorBytes gEmissionColor;

s32 GetItemSpawnType(s32 kind);
void InitLoadedItems(s16 unused);
