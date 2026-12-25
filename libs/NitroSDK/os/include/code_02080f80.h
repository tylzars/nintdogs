#pragma once

#include "fixed_vector_math_4.h"
#include "matrix_4x3_basic_2.h"
#include "code_02085a98.h"

#define EFFECT_BUBBLE_BURST 0x14
#define EFFECT_BATH_DROP 0x34
#define EFFECT_FOOD 0x65
#define EFFECT_BOWL_WATER 0x66
#define EFFECT_BOWL_FOOD_C 0x67
#define EFFECT_BOWL_FOOD_B 0x68
#define EFFECT_BOWL_MILK 0x69

struct GgidRecord {
    /* 0 */ s32 mGgid;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x7];
    /* c */ u8 mData[0xc];
};

struct ParticleFileHeader {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mResCount;
    /* a */ u16 mTexCount;
};

struct ParticleEmitter {
    /* 00 */ struct ParticleEmitter *mNext;
    /* 04 */ struct ParticleEmitter *mPrev;
    /* 08 */ struct ParticleList mParticles;
    /* 10 */ struct ParticleList mChildParticles;
    /* 18 */ struct ParticleResource *mResource;
    union {
        /* 1c */ s32 mFlags;
        struct {
            /* 1c */ u32 mEnding : 1;
            /* 1c */ u32 mEmissionStopped : 1;
            /* 1c */ u32 mPaused : 1;
            /* 1c */ u32 mHidden : 1;
            /* 1c */ u32 mStarted : 1;
        };
    };
    /* 20 */ Vec3 mPosition;
    /* 2c */ Vec3 mParticleShift;
    /* 38 */ u16 mAge;
    /* 3a */ s16 mEmitFraction;
    /* 3c */ Vec3s16 mDirection;
    /* 42 */ u16 mUnk_42;
    /* 44 */ s32 mRadius;
    /* 48 */ s32 mHalfLength;
    /* 4c */ s32 mDirectionSpeed;
    /* 50 */ s32 mAxisSpeed;
    /* 54 */ s32 mSizeScale;
    /* 58 */ u16 mLife;
    /* 5a */ u16 mColor;
    /* 5c */ u8 mEmitInterval;
    /* 5d */ u8 mAlpha;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ Vec3s16 mAxisX;
    /* 66 */ Vec3s16 mAxisY;
    /* 6c */ void (*mUpdateCallback)(struct ParticleEmitter *);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct ParticleAllocAndEmitters {
    /* 0 */ void *(*mAlloc)(u32);
    /* 4 */ struct ParticleList mActiveEmitters;
};

struct SPLManager {
    /* 00 */ struct ParticleAllocAndEmitters mAllocAndEmitters;
    /* 0c */ struct ParticleList mFreeEmitters;
    /* 14 */ struct ParticleList mFreeParticles;
    /* 1c */ struct ParticleResource *mResources;
    /* 20 */ struct ParticleTexture *mTextures;
    /* 24 */ u16 mResCount;
    /* 26 */ u16 mTexCount;
    /* 28 */ u16 mMaxEmitters;
    /* 2a */ u16 mMaxParticles;
    /* 2c */ u32 mPolygonIDMin : 6;
    /* 2c */ u32 mPolygonIDMax : 6;
    /* 2d */ u32 mPolygonIDCurrent : 6;
    /* 2e */ u32 mPolygonIDFix : 6;
    /* 2f */ u32 mUnk_2f_0 : 8;
    /* 30 */ s32 mMiscPolygonAttr;
    /* 34 */ struct ParticleEmitter *mRenderStateEmitter;
    /* 38 */ MtxFx43 *mRenderStateViewMatrix;
};

extern const u8 gScanDataSignature[];

struct SPLManager *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId,
                                     u16 minPolyId, u16 maxPolyId);
void SPLManager_LoadResources(struct SPLManager *mgr, void *data);
s32 SPLManager_UploadTexturesEx(struct SPLManager *mgr, s32 (*vramAlloc)());
s32 SPLManager_UploadPalettesEx(struct SPLManager *mgr, s32 (*vramAlloc)());
void SPLManager_UploadTextures(struct SPLManager *mgr);
s32 SPLManager_UploadPalettes(struct SPLManager *mgr);
void SPLManager_Update(struct SPLManager *mgr);
void SPLManager_Draw(struct SPLManager *mgr, MtxFx43 *viewMatrix);
struct ParticleEmitter *SPLManager_CreateEmitter(struct SPLManager *mgr, s32 resourceId, Vec3 *pos);
struct ParticleEmitter *CreateEmitterAtOrigin(struct SPLManager *mgr, s32 resourceId,
                                              void (*initCallback)(struct ParticleEmitter *));
void SPLManager_DeleteEmitter(struct SPLManager *mgr, struct ParticleEmitter *emtr);
void DeleteAllEmitters(struct SPLManager *mgr);
void EmitParticlesFromFreeList(struct SPLManager *mgr, struct ParticleEmitter *emtr);
s32 FindScanGgid();
BOOL ReadBlockForGgid(const void *packet, s32 ggid, void *out);
