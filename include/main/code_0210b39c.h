#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct AnimFrameState;
struct Motion;
struct ItemObject;
struct Quaternion;
struct WindGainTable;
struct WindUpToyWork;
struct WindGainTable {
    /* 0 */ s32 mGains[11];
};

struct WindUpToyWork {
    /* 00 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 04 */ s32 mWindAmount;
    /* 08 */ s32 mWindTurnLength;
    /* 0c */ BOOL mIsFullyWound;
    /* 10 */ BOOL mIsNearFloor;
    /* 14 */ BOOL mIsUpright;
    /* 18 */ u16 mPrevTouchAngle;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ Vec3 mWalkVelocity;
    /* 28 */ Vec3 mEaseStartPos;
    /* 34 */ BOOL mEaseFromStartPos;
    /* 38 */ s32 mEaseFrames;
    /* 3c */ s32 mEaseFrameCount;
    /* 40 */ MtxFx43 mEaseStartMtx;
    /* 70 */ MtxFx43 mTargetMtx;
    /* a0 */ struct AnimFrameState *mWalkAnim;
    /* a4 */ struct AnimFrameState *mNejiAnim;
    /* a8 */ void *mWalkAnimRes;
    /* ac */ void *mNejiAnimRes;
};

void BlendQuaternions(struct Quaternion *start, struct Quaternion *end, struct Quaternion *dest, s32 ratio);
void QuaternionToMtx(struct Quaternion *quat, MtxFx43 *mtx);
void MtxToQuaternion(struct Quaternion *quat, MtxFx33 *mtx);
BOOL IsAltWalkMarkRangeUsed(void);
void UpdateWindUpToyState(struct ItemObject *item);
void CollideWindUpToy(struct ItemObject *item);
void UpdateFreeWindUpToy(struct ItemObject *item);

struct Unk020b114cB;
struct Unk0210c360;

extern const u8 gWindUpToyNejiName[];

void UpdateDraggedWindUpToy(struct ItemObject *item);
void TurnWindUpToyByTouch(struct ItemObject *item);
void CatchWindUpToyOnDogTouch(struct ItemObject *item, s32 dogIndex);
void BounceWindUpToyOffWall(struct ItemObject *item, Vec3 *push);
void BounceWindUpToyOnFloor(struct ItemObject *item, Vec3 *push, struct Unk020b114cB *restRotation);
void BounceWindUpToyOffDog(struct ItemObject *item, Vec3 *push);
void EnterWindUpToyState(struct ItemObject *object);
void StartWindUpToyFree(struct ItemObject *item);
void StartWindUpToyDrag(struct ItemObject *item);
void RemoveWindUpToy(struct ItemObject *item);
void InitWindUpToyItem(struct ItemObject *item, s32 *heap);
void UpdateBalloonMoveLevel(struct ItemObject *item);
void UpdateBalloonState(struct ItemObject *item);
