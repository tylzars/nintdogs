#pragma once

#include "Graphics/scene_node_objects.h"

struct Bath {
    /* 00 */ struct GroupNode mRootNode;
    /* 24 */ s16 mDogIndex;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ BOOL mFacesLeft;
    /* 2c */ s16 mCleanTotal;
    /* 2e */ s16 mCleanMax;
    /* 30 */ s16 mWashed[6];
    /* 3c */ s16 mWashedMax[6];
    /* 48 */ s16 mRinsed[6];
    /* 54 */ s16 mRinsedMax[6];
    /* 60 */ s32 mFoam[6];
    /* 78 */ s16 mBathWaitEFrames;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ struct ModelRes *mSteamModelRes;
    /* 80 */ void *mSteamNsbta;
    /* 84 */ struct ModelObject *mSteamModel;
    /* 88 */ BOOL mIsComplete;
    /* 8c */ s16 mCompleteTimer;
};

struct Bath *GetBath(void);
struct Bath *InitBath(s32 *heap);
void ClearBathPointer(void);
void AddBathView3dNode(void *view);
void SetupBathForDog(s32 dogIndex, s32 shampooItemId);
s32 GetBathPartSphereId(s32 part, BOOL facesLeft);
BOOL AreAllBathPartsWashed(void);
BOOL IsBathCompleteTimerDone(void);
BOOL IsBathComplete(void);
s32 GetBathPartsOnLine(Vec3 *lineStart, Vec3 *lineEnd);
s32 WashBathParts(s32 partMask);
