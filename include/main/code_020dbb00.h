#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020d9b88;
struct Unk020dc008;
struct Unk020dc008 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

extern struct Unk020dc008 *data_02159e8c;

void CreateFieldDisplay(void *heap);
void *CreateFieldModeWork(struct Unk0207d42cB **heap, s32 mode, s32 compeArgs, void *args);
void InitFieldModeWork(void *work);
void RunFieldModeWorkCallback(void);
void UpdateFieldItemLoad(struct Unk0203b934_108 *control);
void CreateFieldItems(struct Unk0203b934_108 *control);
void RequestFieldItemCreate(struct Unk0203b934_108 *control);
void func_020dc1f4(s32 itemId);
struct Unk0203b934_108 *RemoveFrontDog(struct Unk0203b934_108 *control, s32 dog);
void AddFrontDog(struct Unk0203b934_108 *control, s32 dog);
void GetFrontPos(struct Unk0203b934_108 *control, Vec3 *pos);
void GetFrontDogPos(struct Unk0203b934_108 *control, Vec3 *pos, s32 dog);
s32 GetFrontDogOrder(struct Unk0203b934_108 *control, s32 dog);
BOOL IsTouchPressedNear(struct Unk0203b934_108 *control, void *point, s32 radiusSquared);
BOOL IsTouchHeldNear(struct Unk0203b934_108 *control, void *point, s32 radiusSquared);
void GetTouchPointOnPlane(struct Unk0203b934_108 *control, void *out, void *planePoint, void *normal);
void GetTouchPointAtHeight(struct Unk0203b934_108 *control, void *out, void *planePoint);
void GetTouchPointFacingCamera(struct Unk0203b934_108 *control, void *out, void *planePoint);
BOOL GetTouchTargetPos(struct Unk0203b934_108 *control, Vec3 *out);
void func_020dc5cc(s32 number);
s32 GetFieldItemState(void);
void ScoreDiscCatch(s32 catchKind);
