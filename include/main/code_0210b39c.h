#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;
struct ItemObject;
struct Quaternion;
struct WindGainTable;
struct WindUpToyWork;
struct AnimFrameState;

struct WindGainTable {
    /* 0 */ s32 mGains[11];
};

struct AnimFrameState {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mFrameCount;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mFrameIndex;
};

struct WindUpToyWork {
    /* 00 */ struct Unk0214a3d0 *mUnk_00;
    /* 04 */ s32 mWindAmount;
    /* 08 */ s32 mWindTurnLength;
    /* 0c */ BOOL mIsFullyWound;
    /* 10 */ BOOL mIsNearFloor;
    /* 14 */ BOOL mIsUpright;
    /* 18 */ u16 mPrevTouchAngle;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ Vec3 mUnk_1c;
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

void func_0210b39c(struct Quaternion *a0, struct Quaternion *a1, struct Quaternion *a2, s32 a3);
void func_0210b580(struct Quaternion *a0, MtxFx43 *a1);
void func_0210b7f8(struct Quaternion *a0, MtxFx33 *a1);
s32 func_0210b9e0(void);
void func_0210b9e8(struct ItemObject *a0);
void func_0210bcb8(struct ItemObject *a0);
void func_0210bd2c(struct ItemObject *a0);

struct Unk020b114cB;
struct Unk0210c360;

extern const u8 gWindUpToyNejiName[];

void func_0210c014(struct ItemObject *a0);
void func_0210c360(struct ItemObject *a0);
void func_0210c4b4(struct ItemObject *a0, s32 a1);
void func_0210c4d4(struct ItemObject *a0, Vec3 *a1);
void func_0210c4f0(struct ItemObject *a0, Vec3 *a1, struct Unk020b114cB *a2);
void func_0210c558(struct ItemObject *a0, Vec3 *a1);
void func_0210c568(struct ItemObject *a0);
void func_0210c620(struct ItemObject *a0);
void func_0210c6fc(struct ItemObject *a0);
void func_0210c790(struct ItemObject *a0);
void func_0210c79c(struct ItemObject *a0, s32 *a1);
void func_0210c8ec(struct ItemObject *a0);
void func_0210c938(struct ItemObject *a0);
