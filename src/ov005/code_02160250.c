#include "ov005/code_02160250.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02081aec.h"
#include "itcm/code_01ffab98.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_0215f638.h"
#include "ov005/code_02160ecc.h"
#include "code_020852e0.h"

void UpdateBathEmitter21(struct Unk02081174 *emitter) {
    void *dog;
    s32 size;
    Vec3 start;
    Vec3 end;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, 0, &start);
    GetBathEmitterPoint(dog, 1, &end);
    SPLUtil_SetCylinderEmitterDir(emitter, &start, &end);
    size = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size, 0xa66);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

static inline void SetBathEmitterPos(struct Unk02081174 *emitter, s32 x, s32 y, s32 z) {
    emitter->mUnk_20.x = x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = z + emitter->mUnk_18->mHeader->mPositionOffset.z;
}
void UpdateBathEmitter44(struct Unk02081174 *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    GetDogJointWorldMtx(dog, &jointMtx, 0x1b);
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(func_02028120(dog), 0x333));
    size = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size, 0x3ae);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter45(struct Unk02081174 *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    if (func_02027418(dog) == 2) {
        GetDogJointWorldMtx(dog, &jointMtx, 0x1c);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 0x1b);
    }
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(func_02028120(dog), 0x333));
    size = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size, 0x3ae);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter22(struct Unk02081174 *emitter) {
    void *dog;
    s32 z;
    s32 y;
    s32 size;
    MtxFx43 jointMtx;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft != 0) {
        GetDogJointWorldMtx(dog, &jointMtx, 2);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 6);
    }
    z = jointMtx.mRows[3].z;
    y = jointMtx.mRows[3].y;
    emitter->mUnk_20.x = jointMtx.mRows[3].x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = z + emitter->mUnk_18->mHeader->mPositionOffset.z;
    size = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size, 0x800);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter23(struct Unk02081174 *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft != 0) {
        GetDogJointWorldMtx(dog, &jointMtx, 3);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 7);
    }
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(func_02028120(dog), 0x4cd));
    size = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size, 0x5ec);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter24(struct Unk02081174 *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft != 0) {
        GetDogJointWorldMtx(dog, &jointMtx, 4);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 8);
    }
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(func_02028120(dog), 0x4cd));
    size = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size, 0x4cd);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter25(struct Unk02081174 *emitter) {
    void *dog;
    s32 size;
    s32 size2;
    Vec3 pos;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft != 0) {
        GetBathEmitterPoint(dog, 4, &pos);
    } else {
        GetBathEmitterPoint(dog, 5, &pos);
    }
    size = func_02028120(dog);
    pos.z += MUL_FIXED12_ROUNDED(size, 0x4cd);
    emitter->mUnk_20.x = pos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = pos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = pos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
    size2 = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size2, 0x59a);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter26(struct Unk02081174 *emitter) {
    void *dog;
    s32 size;
    s32 size2;
    Vec3 pos;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft != 0) {
        func_020275a4(dog, &pos);
    } else {
        func_02027590(dog, &pos);
    }
    size = func_02028120(dog);
    pos.z += MUL_FIXED12_ROUNDED(size, 0x4cd);
    emitter->mUnk_20.x = pos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = pos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = pos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
    size2 = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size2, 0x4cd);
    emitter->mUnk_54 = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter36(struct Unk02081174 *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 level;
    s32 size;
    Vec3 pos;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    func_020275e0(dog, &pos);
    emitter->mUnk_20.x = pos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = pos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = pos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
    level = bathEmitters->mEmitter36Level;
    if (level == 0) {
        emitter->mUnk_1c |= 2;
    } else {
        emitter->mUnk_1c &= ~2;
        emitter->mUnk_5c = (MUL_FIXED12_ROUNDED(level, -0x62000) >> 0xc) + 0x64;
    }
    emitter->mUnk_54 = (s16) func_02028120(dog);
    size = func_02028120(dog);
    emitter->mUnk_44 = (s16) MUL_FIXED12_ROUNDED(size, 0xb85);
}

void UpdateBathEmitter37(struct Unk02081174 *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 level;
    s32 size;
    Vec3 pos;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    func_0202761c(dog, &pos);
    emitter->mUnk_20.x = pos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = pos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = pos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
    level = bathEmitters->mEmitter37Level;
    if (level == 0) {
        emitter->mUnk_1c |= 2;
    } else {
        emitter->mUnk_1c &= ~2;
        emitter->mUnk_5c = (MUL_FIXED12_ROUNDED(level, -0x5f000) >> 0xc) + 0x64;
    }
    emitter->mUnk_54 = (s16) func_02028120(dog);
    size = func_02028120(dog);
    emitter->mUnk_44 = (s16) MUL_FIXED12_ROUNDED(size, 0xa66);
}

void UpdateBathEmitter38(struct Unk02081174 *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 *levelPtr;
    s32 level;
    s32 size;
    Vec3 pos;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    levelPtr = &bathEmitters->mEmitter38Level;
    if (bathEmitters->mFacesLeft != 0) {
        GetBathEmitterPoint(dog, 2, &pos);
    } else {
        GetBathEmitterPoint(dog, 3, &pos);
    }
    emitter->mUnk_20.x = pos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = pos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = pos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
    level = *levelPtr;
    if (level == 0) {
        emitter->mUnk_1c |= 2;
    } else {
        emitter->mUnk_1c &= ~2;
        emitter->mUnk_5c = (MUL_FIXED12_ROUNDED(level, -0x5f000) >> 0xc) + 0x64;
    }
    emitter->mUnk_54 = (s16) func_02028120(dog);
    size = func_02028120(dog);
    emitter->mUnk_44 = (s16) MUL_FIXED12_ROUNDED(size, 0xa8f);
}
