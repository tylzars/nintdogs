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
struct BalloonWork;
struct ItemScaleLimits;
struct SPLManager;
struct ColorBytes;

struct BalloonWork {
    /* 00 */ s32 mKind;
    /* 04 */ s32 mShrinking;
    /* 08 */ u8 mBurstProgress;
    /* 09 */ u8 pad_09[0x3];
    /* 0c */ s32 mNoBlowFrames;
    /* 10 */ u16 mFlightFrames;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mBurst;
    /* 18 */ struct SPLManager *mParticles;
};

struct ItemScaleLimits {
    /* 0 */ s16 mLimits[4];
};

struct ColorBytes {
    /* 0 */ u8 mRed;
    /* 1 */ u8 mGreen;
    /* 2 */ u8 mBlue;
};

extern struct ColorBytes gEmissionColor;

s32 GetItemSpawnType(s32 kind);
void InitLoadedItems(s16 unused);
