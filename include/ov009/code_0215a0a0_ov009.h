#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "graphic_resource_unpack.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;
struct NNSG2dCharacterData;
struct NinlogoAnmView;
struct NinlogoCamera;
struct NinlogoWork;
struct NinlogoCamera {
    /* 00 */ s32 mFovSin;
    /* 04 */ s32 mFovCos;
    /* 08 */ s32 mAspect;
    /* 0c */ s32 mNear;
    /* 10 */ s32 mFar;
    /* 14 */ struct Motion mLookAt;
    /* 5c */ u8 pad_5c[0xc];
    /* 68 */ s32 mDistance;
    /* 6c */ s16 mPitch;
    /* 6e */ s16 mYaw;
    /* 70 */ s16 mUpAngle;
};

struct NinlogoWork {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct NinlogoCamera mFovSin;
    /* 7c */ NNSG3dRenderObj mRenderObj;
    /* d0 */ NNSG3dAnmObj *mJointAnms[3];
    /* dc */ void *mJointAnmData[3];
    /* e8 */ NNSG3dAnmObj *mWinkAnm;
    /* ec */ void *mWinkAnmData;
    /* f0 */ u16 mUnk_f0;
    /* f2 */ u16 mUnk_f2;
    /* f4 */ struct NNSG2dCharacterData *mChars;
    /* f8 */ NNSG2dPaletteData *mPalette;
    /* fc */ void *mScreenMap;
};

struct NinlogoAnmView {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mFrameCount;
};

extern struct NinlogoWork *gNinlogoWork;

s32 RunNinlogoScreen(void);
void NopDrawNinlogoWhileFading(void);
void UpdateNinlogoScreen(void);
void UpdateNinlogoCameraKeys(struct NinlogoCamera *camera);
s32 InitNinlogoScreen(void);
void WalkModelSbcTree(NNSG3dResMdl *model, s32 node, s32 depth);
void *GetModelSbc(NNSG3dResMdl *model);
struct NinlogoWork *CreateNinlogoWork(s32 *heap);
void ComputeNinlogoCameraVectors(struct NinlogoCamera *camera);
void NopNinlogoCallback3(void);
void NopNinlogoCallback4(void);
