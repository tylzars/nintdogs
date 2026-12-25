#pragma once

#include "sound_archive_setup.h"
#include "short_vector_normalize.h"
#include "texture_size_and_key.h"

struct ViewerDog;

struct FieldViewer {
    /* 00 */ void *mView3d;
    /* 04 */ struct ViewerDog *mDog;
    /* 08 */ void *mWaitAnm;
    /* 0c */ void *mWalkAnm;
    /* 10 */ void *mSitAnm;
};

struct SkyColor {
    /* 0 */ s32 mRed;
    /* 4 */ s32 mGreen;
    /* 8 */ s32 mBlue;
};

extern const u8 gSkyMaterialName[];
extern Vec3s16 gFieldViewerAxisNegY;
extern Vec3s16 gFieldViewerAxisNegX;
extern s32 gFieldViewerEffectId;
extern struct SkyColor gSkyAmbientColor;
extern Vec3 gFieldViewerFollowOffset;
extern struct ViewerDog *gFieldViewerFollowTarget;
extern void *gFieldViewerView3d;
extern struct FieldViewer *gFieldViewer;
extern struct SkyColor gSkyDiffuseColor;
extern struct SkyColor gSkySpecularColor;
extern struct SkyColor gSkyEmissionColor;

void SetFieldViewerSkyColors(NNSG3dRS *renderState);
void NopFieldViewerCallback3(void);
void UpdateFieldViewerDog(struct ViewerDog *dog);
void *CreateFieldViewerView3d(NNSFndHeapHandle heap);
void InitFieldViewer(void);
void UpdateFieldViewer(void);
void NopDrawFieldViewerWhileFading(void);
s32 RunFieldViewer(void);
