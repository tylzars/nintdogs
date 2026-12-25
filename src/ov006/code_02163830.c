#include "ov006/code_02163830.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void func_ov006_02163d34(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4c;
    StopDogMotion(a0);
    SetDogWideCollisionPriority2(a0);
}

void func_ov006_02163d08(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x209;
    StopDogMotion(a0);
    SetDogWideCollisionPriority2(a0);
}

void func_ov006_02163cd4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    SetDogWalkMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163ca0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    SetDogTrotMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163c6c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    SetDogRunAMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163c34(struct DogObject *a0) {
    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mLookMode = 5;
    SetDogSpeedClassMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163c0c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x84;
    StopDogMotion(a0);
    SetDogWideCollisionPriority2(a0);
}

void func_ov006_02163be4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 6;
    StopDogMotion(a0);
    SetDogWideCollisionPriority2(a0);
}

void func_ov006_02163bbc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8b;
    SetDogTurnMotion111DecayB36(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163b94(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8d;
    StopDogMotion(a0);
    SetDogWideCollisionPriority2(a0);
}

void func_ov006_02163b60(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mIsDecayForced = TRUE;
    SetDogWalkMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163b2c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mIsDecayForced = TRUE;
    SetDogTrotMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163af8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mIsDecayForced = TRUE;
    SetDogRunAMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163ac4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14;
    a0->mIsDecayForced = TRUE;
    SetDogRunDMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163a90(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15;
    a0->mIsDecayForced = TRUE;
    SetDogRunBMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163a5c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x16;
    a0->mIsDecayForced = TRUE;
    SetDogRunCMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163a28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mIsDecayForced = TRUE;
    SetDogTrotMotion(a0);
    SetDogWideCollisionPriority1(a0);
}

void func_ov006_02163980(struct DogObject *a0) {
    struct MapToolEntry *v1;
    struct MapToolEntry *v2;
    s32 v3;
    s32 v4;

    a0->mNextAnimIds[0] = 0x13e;
    a0->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(a0);
    v1 = GetDogTargetGroup9Entry(a0);
    if (v1 != NULL && (v2 = GetMapToolEntry(v1->mKind, (s16) v1->mKindIndex)) != NULL) {
        a0->mMoveTargetPos = v2->mPos;
        v3 = a0->mMoveTargetPos.x;
        a0->mMoveTargetPos.x = v3 + (v3 - a0->mPos.x) * 0xa;
        v4 = a0->mMoveTargetPos.z;
        a0->mMoveTargetPos.z = v4 + (v4 - a0->mPos.z) * 0xa;
    }
    a0->mCollisionMask &= ~4;
}

void func_ov006_021638d8(struct DogObject *a0) {
    struct MapToolEntry *v1;
    struct MapToolEntry *v2;
    s32 v3;
    s32 v4;

    a0->mNextAnimIds[0] = PickDogJumpBOrCAnim();
    a0->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(a0);
    v1 = GetDogTargetGroup9Entry(a0);
    if (v1 != NULL && (v2 = GetMapToolEntry(v1->mKind, (s16) v1->mKindIndex)) != NULL) {
        a0->mMoveTargetPos = v2->mPos;
        v3 = a0->mMoveTargetPos.x;
        a0->mMoveTargetPos.x = v3 + (v3 - a0->mPos.x) * 0xa;
        v4 = a0->mMoveTargetPos.z;
        a0->mMoveTargetPos.z = v4 + (v4 - a0->mPos.z) * 0xa;
    }
    a0->mCollisionMask &= ~4;
}

void func_ov006_02163830(struct DogObject *a0) {
    struct MapToolEntry *v1;
    struct MapToolEntry *v2;
    s32 v3;
    s32 v4;

    a0->mNextAnimIds[0] = PickDogJumpDOrEAnim();
    a0->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(a0);
    v1 = GetDogTargetGroup9Entry(a0);
    if (v1 != NULL && (v2 = GetMapToolEntry(v1->mKind, (s16) v1->mKindIndex)) != NULL) {
        a0->mMoveTargetPos = v2->mPos;
        v3 = a0->mMoveTargetPos.x;
        a0->mMoveTargetPos.x = v3 + (v3 - a0->mPos.x) * 0xa;
        v4 = a0->mMoveTargetPos.z;
        a0->mMoveTargetPos.z = v4 + (v4 - a0->mPos.z) * 0xa;
    }
    a0->mCollisionMask &= ~4;
}
