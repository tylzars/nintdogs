#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "fixed_vector_math_4.h"
#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"

struct ModelObject;
struct FieldViewer;
struct Unkov015_0215ab50;

struct FieldViewer {
    /* 00 */ void *mView3d;
    /* 04 */ struct Unkov008_0215a444 *mDog;
    /* 08 */ void *mWaitAnm;
    /* 0c */ void *mWalkAnm;
    /* 10 */ void *mSitAnm;
};

struct Unkov015_0215ab50 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern const u8 gSkyMaterialName[];
extern Vec3s16 gFieldViewerAxisNegY;
extern Vec3s16 gFieldViewerAxisNegX;
extern s32 gFieldViewerEffectId;
extern struct Unkov015_0215ab50 gSkyAmbientColor;
extern Vec3 gFieldViewerFollowOffset;
extern struct Unkov008_0215a444 *gFieldViewerFollowTarget;
extern void *gFieldViewerView3d;
extern struct FieldViewer *gFieldViewer;
extern struct Unkov015_0215ab50 gSkyDiffuseColor;
extern struct Unkov015_0215ab50 gSkySpecularColor;
extern struct Unkov015_0215ab50 gSkyEmissionColor;

s32 RunFieldViewer(void);
void NopDrawFieldViewerWhileFading(void);
void UpdateFieldViewer(void);
void InitFieldViewer(void);
void *CreateFieldViewerView3d(NNSFndHeapHandle heap);
void UpdateFieldViewerDog(struct Unkov008_0215a444 *dog);
void NopFieldViewerCallback3(void);
void SetFieldViewerSkyColors(NNSG3dRS *renderState);
