#include "ov005/code_02160250.h"
#include "main/code_020208f4.h"
#include "code_02081aec.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_02160ecc.h"
#include "code_020852e0.h"
#include "code_02080f80.h"

void UpdateBathEmitter21(struct ParticleEmitter *emitter) {
    void *dog;
    s32 size;
    Vec3 start;
    Vec3 end;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_CYLINDER_START, &start);
    GetBathEmitterPoint(dog, BATH_POINT_CYLINDER_END, &end);
    SPLUtil_SetCylinderEmitterDir(emitter, &start, &end);
    size = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size, 0xa66);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

static inline void SetBathEmitterPos(struct ParticleEmitter *emitter, s32 x, s32 y, s32 z) {
    emitter->mPosition.x = x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = z + emitter->mResource->mHeader->mPositionOffset.z;
}
void UpdateBathEmitter44(struct ParticleEmitter *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetDogJointWorldMtx(dog, &jointMtx, 0x1b);
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x333));
    size = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size, 0x3ae);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter45(struct ParticleEmitter *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    if (GetDogBreedTailKind(dog) == 2) {
        GetDogJointWorldMtx(dog, &jointMtx, 0x1c);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 0x1b);
    }
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x333));
    size = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size, 0x3ae);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter22(struct ParticleEmitter *emitter) {
    void *dog;
    s32 z;
    s32 y;
    s32 size;
    MtxFx43 jointMtx;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft) {
        GetDogJointWorldMtx(dog, &jointMtx, 2);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 6);
    }
    z = jointMtx.mRows[3].z;
    y = jointMtx.mRows[3].y;
    emitter->mPosition.x = jointMtx.mRows[3].x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = z + emitter->mResource->mHeader->mPositionOffset.z;
    size = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size, 0x800);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter23(struct ParticleEmitter *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft) {
        GetDogJointWorldMtx(dog, &jointMtx, 3);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 7);
    }
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x4cd));
    size = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size, 0x5ec);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter24(struct ParticleEmitter *emitter) {
    void *dog;
    s32 x;
    s32 y;
    s32 z;
    s32 size;
    MtxFx43 jointMtx;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft) {
        GetDogJointWorldMtx(dog, &jointMtx, 4);
    } else {
        GetDogJointWorldMtx(dog, &jointMtx, 8);
    }
    y = jointMtx.mRows[3].y;
    x = jointMtx.mRows[3].x;
    z = jointMtx.mRows[3].z;
    SetBathEmitterPos(emitter, x, y, z + MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x4cd));
    size = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size, 0x4cd);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter25(struct ParticleEmitter *emitter) {
    void *dog;
    s32 size;
    s32 size2;
    Vec3 pos;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft) {
        GetBathEmitterPoint(dog, BATH_POINT_UPPER_FACES_LEFT, &pos);
    } else {
        GetBathEmitterPoint(dog, BATH_POINT_UPPER_FACES_RIGHT, &pos);
    }
    size = GetDogScale(dog);
    pos.z += MUL_FIXED12_ROUNDED(size, 0x4cd);
    emitter->mPosition.x = pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = pos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = pos.z + emitter->mResource->mHeader->mPositionOffset.z;
    size2 = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size2, 0x59a);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter26(struct ParticleEmitter *emitter) {
    void *dog;
    s32 size;
    s32 size2;
    Vec3 pos;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    if (gBathEmitters->mFacesLeft) {
        GetDogLeftFootPos(dog, &pos);
    } else {
        GetDogRightFootPos(dog, &pos);
    }
    size = GetDogScale(dog);
    pos.z += MUL_FIXED12_ROUNDED(size, 0x4cd);
    emitter->mPosition.x = pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = pos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = pos.z + emitter->mResource->mHeader->mPositionOffset.z;
    size2 = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(size2, 0x4cd);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter36(struct ParticleEmitter *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 level;
    s32 size;
    Vec3 pos;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    GetDogWaistPos(dog, &pos);
    emitter->mPosition.x = pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = pos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = pos.z + emitter->mResource->mHeader->mPositionOffset.z;
    level = bathEmitters->mEmitter36Level;
    if (level == 0) {
        emitter->mFlags |= 2;
    } else {
        emitter->mFlags &= ~2;
        emitter->mEmitInterval = FROM_FIXED12(MUL_FIXED12_ROUNDED(level, -0x62000)) + 0x64;
    }
    emitter->mSizeScale = (s16) GetDogScale(dog);
    size = GetDogScale(dog);
    emitter->mRadius = (s16) MUL_FIXED12_ROUNDED(size, 0xb85);
}

void UpdateBathEmitter37(struct ParticleEmitter *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 level;
    s32 size;
    Vec3 pos;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    GetDogNeckPos(dog, &pos);
    emitter->mPosition.x = pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = pos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = pos.z + emitter->mResource->mHeader->mPositionOffset.z;
    level = bathEmitters->mEmitter37Level;
    if (level == 0) {
        emitter->mFlags |= 2;
    } else {
        emitter->mFlags &= ~2;
        emitter->mEmitInterval = FROM_FIXED12(MUL_FIXED12_ROUNDED(level, -0x5f000)) + 0x64;
    }
    emitter->mSizeScale = (s16) GetDogScale(dog);
    size = GetDogScale(dog);
    emitter->mRadius = (s16) MUL_FIXED12_ROUNDED(size, 0xa66);
}

void UpdateBathEmitter38(struct ParticleEmitter *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 *levelPtr;
    s32 level;
    s32 size;
    Vec3 pos;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    levelPtr = &bathEmitters->mEmitter38Level;
    if (bathEmitters->mFacesLeft) {
        GetBathEmitterPoint(dog, BATH_POINT_SIDE_FACES_LEFT, &pos);
    } else {
        GetBathEmitterPoint(dog, BATH_POINT_SIDE_FACES_RIGHT, &pos);
    }
    emitter->mPosition.x = pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = pos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = pos.z + emitter->mResource->mHeader->mPositionOffset.z;
    level = *levelPtr;
    if (level == 0) {
        emitter->mFlags |= 2;
    } else {
        emitter->mFlags &= ~2;
        emitter->mEmitInterval = FROM_FIXED12(MUL_FIXED12_ROUNDED(level, -0x5f000)) + 0x64;
    }
    emitter->mSizeScale = (s16) GetDogScale(dog);
    size = GetDogScale(dog);
    emitter->mRadius = (s16) MUL_FIXED12_ROUNDED(size, 0xa8f);
}
