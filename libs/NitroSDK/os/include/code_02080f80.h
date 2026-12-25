#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "fixed_vector_math_4.h"

struct GgidRecord;
struct ParticleEmitter;
struct ParticleFileHeader;
struct ParticleInstance;
struct ParticleResource;
struct ParticleTexture;
struct ParticleList;
struct Unk020856a8;
struct ParticleBehaviorCollisionPlane;
struct ParticleBehaviorSpin;
struct ParticleBehaviorPoint;
struct ParticleBehaviorRandom;
struct SPLManager;

struct GgidRecord {
    /* 0 */ s32 mGgid;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x7];
    /* c */ u8 mUnk_0c[0xc];
};

struct ParticleFileHeader {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mResCount;
    /* a */ u16 mTexCount;
};

struct Unk020856a8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s16 mUnk_0c;
};

struct ParticleBehaviorCollisionPlane {
    /* 0 */ s32 mPlaneY;
    /* 4 */ s16 mBounceFactor;
    /* 6 */ u16 mMode;
};

struct ParticleBehaviorSpin {
    /* 0 */ u16 mAngle;
    /* 2 */ u16 mAxis;
};

struct ParticleBehaviorPoint {
    /* 0 */ s32 mPointX;
    /* 4 */ s32 mPointY;
    /* 8 */ s32 mPointZ;
    /* c */ s16 mFactor;
};

struct ParticleBehaviorRandom {
    /* 0 */ s16 mRangeX;
    /* 2 */ s16 mRangeY;
    /* 4 */ s16 mRangeZ;
    /* 6 */ u16 mInterval;
};

extern const u8 gScanDataSignature[];

BOOL ReadBlockForGgid(const void *packet, s32 ggid, void *out);
s32 FindScanGgid();
void EmitParticlesFromFreeList(struct SPLManager *mgr, struct ParticleEmitter *emtr);
void DeleteAllEmitters(struct SPLManager *mgr);
void SPLManager_DeleteEmitter(struct SPLManager *mgr, struct ParticleEmitter *emtr);
struct ParticleEmitter *CreateEmitterAtOrigin(struct SPLManager *mgr, s32 resourceId,
                                              void (*initCallback)(struct ParticleEmitter *));
struct ParticleEmitter *SPLManager_CreateEmitter(struct SPLManager *mgr, s32 resourceId, Vec3 *pos);
void SPLManager_Draw(struct SPLManager *mgr, MtxFx43 *viewMatrix);
void SPLManager_Update(struct SPLManager *mgr);
s32 SPLManager_UploadPalettes(struct SPLManager *mgr);
void SPLManager_UploadTextures(struct SPLManager *mgr);
s32 SPLManager_UploadPalettesEx(struct SPLManager *mgr, s32 (*vramAlloc)());
s32 SPLManager_UploadTexturesEx(struct SPLManager *mgr, s32 (*vramAlloc)());
void SPLManager_LoadResources(struct SPLManager *mgr, void *data);
struct SPLManager *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId,
                                     u16 minPolyId, u16 maxPolyId);

#include "main/code_020208f4.h"
#include "code_0208e824.h"

static inline void StartDogSurroundEffect_inline(struct DogObject *dog) {
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x3f, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x40, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x41, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x42, gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x43, gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x44, gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x45, gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x46, gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x47, gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(0x51);
}

static inline void StartDogActionCameraEffect_inline(struct DogObject *dog, s32 pose) {
    RequestDogActionCamera(dog, pose);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x73, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x72, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x74, gAboveDogEmitterCallbacks[dog->mDogIndex]);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(0x51);
}

static inline void CreateEffectEmitter_inline(s32 resourceId, Vec3 *pos) {
    struct EffectSystem *effects;

    effects = gEffects;
    SPLManager_CreateEmitter(effects ? effects->mManager : 0, resourceId, pos);
}
