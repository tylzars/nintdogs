#pragma once

#include "sound_archive_setup.h"
#include "matrix_4x3_axis_inverse.h"

struct ItemObject;
struct NNSG3dRS;

#define CAR_SOUND_WALL 1
#define CAR_SOUND_ACCEL 4
#define CAR_SOUND_REVERSE 5
#define CAR_SOUND_HIT_HARD 8
#define CAR_SOUND_HIT_MEDIUM 9
#define CAR_SOUND_HIT_SOFT 0xa
#define CAR_SOUND_SKID 0xb
#define CAR_SOUND_NONE (-1)

struct CarWork {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mSpinTimer;
    /* 08 */ s32 mSpeed;
    /* 0c */ s32 mSpeedLimit;
    /* 10 */ s32 mReverseSpeedLimit;
    /* 14 */ s32 mAccel;
    /* 18 */ s32 mReverseAccel;
    /* 1c */ s32 mTurnBoost;
    /* 20 */ s32 mTurnRate;
    /* 24 */ s32 mSpinTurn;
    /* 28 */ Vec3 mHitFrontAxis;
    /* 34 */ BOOL mIsSkidding;
    /* 38 */ s32 mSoundIndex;
};

void UpdateHeliState(struct ItemObject *item);
void RotateHeliPrA(struct NNSG3dRS *unused, MtxFx43 *mtx);
void RotateHeliPrB(struct NNSG3dRS *unused, MtxFx43 *mtx);
void InitCarItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 kind);
void InitCarAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitCarBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitCarCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void EnterCarState(struct ItemObject *item);
s32 TurnCar(struct ItemObject *item, s32 turn);
void BounceCarOffDog(struct ItemObject *item, Vec3 *push);
void SnapCarToFloor(struct ItemObject *item);
void BounceCarOffWall(struct ItemObject *item, Vec3 *push);
