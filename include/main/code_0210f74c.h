#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_0210f100.h"

struct NNSG3dRS;
struct SoundEmitter;
struct ItemObject;
struct CarWork;
struct HeliWork;

struct CarWork {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mSpinTimer;
    /* 08 */ s32 mSpeed;
    /* 0c */ s32 mSpeedLimit;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mAccel;
    /* 18 */ s32 mReverseAccel;
    /* 1c */ s32 mTurnBoost;
    /* 20 */ s32 mTurnRate;
    /* 24 */ s32 mSpinTurn;
    /* 28 */ Vec3 mHitFrontAxis;
    /* 34 */ s32 mIsSkidding;
    /* 38 */ s32 mSoundIndex;
};

struct HeliWork {
    /* 0 */ s32 mFlightFrames;
    /* 4 */ s32 mLiftLevel;
    /* 8 */ s32 mRotorPerFrame;
    /* c */ u16 mRotorAngle;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

void BounceCarOffWall(struct ItemObject *item, Vec3 *push);
void SnapCarToFloor(struct ItemObject *item);
void BounceCarOffDog(struct ItemObject *item, Vec3 *push);
s32 TurnCar(struct ItemObject *item, s32 turn);
void EnterCarState(struct ItemObject *item);
void InitCarCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitCarBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitCarAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitCarItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 kind);
void RotateHeliPrB(struct NNSG3dRS *unused, MtxFx43 *mtx);
void RotateHeliPrA(struct NNSG3dRS *unused, MtxFx43 *mtx);
void UpdateHeliState(struct ItemObject *item);
