#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk02081174;
struct DogObject;
struct Unk0200cfc8Z;
struct Unkov003_02198844;
struct Unkov003_02198844B;
struct Unkov003_0218c9d4X;

struct Unkov003_02198844B {
    /* 00 */ s32 mUnk_00[5];
};

struct Unkov003_0218c9d4X {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_02198844 {
    /* 0 */ struct Unkov003_02198844B mUnk_00;
};

extern struct Unkov003_02198844 data_ov003_02198844;

void func_ov003_0218c834(struct DogObject *a0);
void func_ov003_0218c9d4(struct DogObject *a0);
void func_ov003_0218cb50(struct DogObject *a0);
void func_ov003_0218cbd4(struct DogObject *a0);
void func_ov003_0218cfd8(struct DogObject *a0);
void func_ov003_0218d07c(struct DogObject *a0);
void func_ov003_0218d268(struct DogObject *a0);
void func_ov003_0218d280(struct DogObject *a0);
void func_ov003_0218d298(struct DogObject *a0);
void func_ov003_0218d2dc(struct DogObject *a0);
void func_ov003_0218d378(struct DogObject *a0);
void func_ov003_0218d414(struct DogObject *a0);
void func_ov003_0218d428(struct DogObject *a0);
void func_ov003_0218d43c(struct DogObject *a0);
void func_ov003_0218d450(struct DogObject *a0);
void func_ov003_0218d4b4(struct DogObject *a0);

void func_ov003_0218d518(struct DogObject *a0);
void func_ov003_0218d530(struct DogObject *a0);
void func_ov003_0218d548(struct DogObject *a0, s32 a1, s32 a2);
void func_ov003_0218d81c(struct DogObject *a0);
void func_ov003_0218d95c(struct DogObject *a0);
void func_ov003_0218db30(struct DogObject *a0);
void func_ov003_0218dbb0(struct DogObject *a0);
void func_ov003_0218dc30(struct DogObject *a0);
void func_ov003_0218dcb8(struct DogObject *a0);
void func_ov003_0218dd40(struct DogObject *a0);
void func_ov003_0218ddb0(struct DogObject *a0);
void func_ov003_0218deb8(struct DogObject *a0);
void func_ov003_0218dec4(struct DogObject *a0);
void func_ov003_0218ded0(struct DogObject *a0);

void func_ov003_0218e144(struct DogObject *a0);
void func_ov003_0218e244(struct DogObject *a0);
void func_ov003_0218e25c(struct DogObject *a0);

extern void (*gDogFloorEmitterCallbacks[])(struct Unk02081174 *);

void func_ov003_0218e274(struct DogObject *a0, const s16 *a1, s32 a2);

void func_ov003_0218ebbc(struct DogObject *a0);
void func_ov003_0218ec30(struct DogObject *a0);
void func_ov003_0218eca4(struct DogObject *a0);
void func_ov003_0218ecd8(struct DogObject *a0);
void func_ov003_0218ed04(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov003_0218f2dc(struct DogObject *a0);
void func_ov003_0218f2ec(struct DogObject *a0);
void func_ov003_0218f2fc(struct DogObject *a0);

struct Unkov003_0218fd34Y;

struct Unkov003_0218fd34Y {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

extern u16 data_ov003_02198830[];

void func_ov003_0218f30c(struct DogObject *a0, s32 a1);
void func_ov003_0218f848(struct DogObject *a0);
void func_ov003_0218f8c0(struct DogObject *a0);
void func_ov003_0218fc44(struct DogObject *a0);
void func_ov003_0218fd04(struct DogObject *a0);
void func_ov003_0218fd10(struct DogObject *a0);
void func_ov003_0218fd1c(struct DogObject *a0);
void func_ov003_0218fd28(struct DogObject *a0);
void func_ov003_0218fd34(struct DogObject *a0);
void func_ov003_0218ffac(struct DogObject *a0);
void func_ov003_0218ffc0(struct DogObject *a0);

void func_ov003_0218ffd0(struct DogObject *a0, s32 a1);
void func_ov003_021902c8(struct DogObject *a0);
void func_ov003_02190550(struct DogObject *a0);
void func_ov003_02190834(struct DogObject *a0);
void func_ov003_0219084c(struct DogObject *a0);
void func_ov003_02190884(struct DogObject *a0);
void func_ov003_021908bc(struct DogObject *a0);
void func_ov003_021908d0(struct DogObject *a0, s32 a1, s32 a2);

void func_ov003_02190ba0(struct DogObject *a0);
void func_ov003_02190d98(struct DogObject *a0);
void func_ov003_02190f8c(struct DogObject *a0);
void func_ov003_02191184(struct DogObject *a0);
void func_ov003_021913c4(struct DogObject *a0);
void func_ov003_021915ac(struct DogObject *a0);
void func_ov003_0219178c(struct DogObject *a0);

void func_ov003_02191844(struct DogObject *a0);
void func_ov003_021918f4(struct DogObject *a0);
void func_ov003_02191b1c(struct DogObject *a0);
void func_ov003_02191bcc(struct DogObject *a0);
void func_ov003_02191cf4(struct DogObject *a0);
void func_ov003_0219219c(struct DogObject *a0);

void func_ov003_02192468(struct DogObject *a0);
void UpdateDogState1007(struct DogObject *dog);
void UpdateDogState1006(struct DogObject *dog);
void UpdateDogState1005(struct DogObject *dog);
void UpdateDogState1004(struct DogObject *dog);
void UpdateDogState1003(struct DogObject *dog);
void UpdateDogState1002(struct DogObject *dog);
void UpdateDogState1001(struct DogObject *dog);
void UpdateDogState1000(struct DogObject *dog);
void UpdateDogState998(struct DogObject *dog);
void UpdateDogState996(struct DogObject *dog);
void UpdateDogState999(struct DogObject *dog);

void UpdateDogState997(struct DogObject *dog);
void UpdateDogState995(struct DogObject *dog);
void UpdateDogState994(struct DogObject *dog);
void UpdateDogState993(struct DogObject *dog);
void UpdateDogState992(struct DogObject *dog);
void UpdateDogState991And992(struct DogObject *dog);
void UpdateDogState990(struct DogObject *dog);

void UpdateDogState989(struct DogObject *dog);
void UpdateDogState988(struct DogObject *dog);
void UpdateDogState987(struct DogObject *dog);
void UpdateDogState986(struct DogObject *dog);
void UpdateDogState985(struct DogObject *dog);
void UpdateDogState984(struct DogObject *dog);
void UpdateDogState983(struct DogObject *dog);
void UpdateDogState982(struct DogObject *dog);
void UpdateDogState982To985(struct DogObject *dog, s32 pose, BOOL canRepick);
void UpdateDogState981(struct DogObject *dog);
void UpdateDogState980(struct DogObject *dog);
void UpdateDogState979(struct DogObject *dog);
void UpdateDogState978(struct DogObject *dog);
void UpdateDogState977(struct DogObject *dog);

struct ItemObject;

void UpdateDogState977To980(struct DogObject *dog);
void UpdateDogState976(struct DogObject *dog);
void UpdateDogState975(struct DogObject *dog);
void UpdateDogState974(struct DogObject *dog);
void UpdateDogState973(struct DogObject *dog);
void UpdateDogState973To976(struct DogObject *dog);
void UpdateDogState972(struct DogObject *dog);
void UpdateDogState971(struct DogObject *dog);
void UpdateDogState970(struct DogObject *dog);
void UpdateDogState969(struct DogObject *dog);
void UpdateDogState968(struct DogObject *dog);
void UpdateDogState967(struct DogObject *dog);
void UpdateDogState967To972(struct DogObject *dog);
void UpdateDogState966(struct DogObject *dog);
void UpdateDogState965(struct DogObject *dog);
void UpdateDogState964(struct DogObject *dog);
void UpdateDogState963(struct DogObject *dog);
void UpdateDogState962(struct DogObject *dog);
void UpdateDogState961(struct DogObject *dog);
void UpdateDogState960(struct DogObject *dog);

extern const s32 gDogNearItemRange[];
extern const s32 gDogRandomItemRange[];

void UpdateDogState960To965(struct DogObject *dog);
void UpdateDogPushPriority(struct DogObject *dog, struct ItemObject *item);
void UpdateDogState959(struct DogObject *dog);
void UpdateDogState958(struct DogObject *dog);
void UpdateDogState957(struct DogObject *dog);
void UpdateDogState956(struct DogObject *dog);
void UpdateDogState955(struct DogObject *dog);
void UpdateDogState954(struct DogObject *dog);
void UpdateDogState953(struct DogObject *dog);
void UpdateDogState952(struct DogObject *dog);

BOOL TryEndDogItemHold(struct DogObject *dog);
BOOL TryEndDogCatchState(struct DogObject *dog, BOOL canEnd);
BOOL TryProcessDogPendingEvent(struct DogObject *dog);
BOOL TryPickDogHeldItemState(struct DogObject *dog, struct ItemObject *item, s32 subPose);
BOOL TryPickDogState982To984(struct DogObject *dog, struct ItemObject *item);

BOOL TryPickDogState982To985(struct DogObject *dog, struct ItemObject *item);
BOOL TryStartDogRandomItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item);

struct Unkov003_02196f4cX;

struct Unkov003_02196f4cX {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

BOOL TryStartDogNearItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item);

s32 GetDogFallingItemHeightLevel(struct DogObject *dog, s32 height, s32 velocityY, struct ItemObject *item);
s32 GetDogItemHeightLevel(struct DogObject *dog, s32 height);
BOOL TryPickDogTargetItemState(struct DogObject *dog);

extern u16 gDogItemWaitDelayFrames[];

BOOL ShouldDogWaitForDraggedItem(struct DogObject *dog, struct ItemObject *item, s32 stateTime);
BOOL SetDogKeepAwayState(struct DogObject *dog);
BOOL SetDogBringItemState(struct DogObject *dog, struct ItemObject *item);

#include "main/code_020208f4.h"
#include "ov003/code_02182a64.h"

static inline s32 TryDogHeldItemEvent_inline(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    s32 condition;
    s32 condition2;

    item = GetDogHeldItem(dog);
    if (item) {
        SetDogNextAnim(dog, 2, 1);
        itemState = item->mStatus.mState;
        switch (itemState) {
            case 4:
                condition = dog->mConditionKind;
                if (condition != 5 && condition != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                condition2 = dog->mConditionKind;
                if (condition2 != 5 && condition2 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        return TryProcessDogPendingEvent(dog);
    }
    return 0;
}

static inline void UpdateDogTimedPoseWaitState_inline(struct DogObject *dog, s32 pose, s32 touchMask) {
    s32 timedOut;

    if (dog->mStateFrames == 0x50) {
        SetDogNextAnim(dog, 1, 0);
    }
    timedOut = dog->mStateFrames > 0x64;
    UpdateDogPoseWaitState(dog, pose, touchMask, 0, timedOut);
}
