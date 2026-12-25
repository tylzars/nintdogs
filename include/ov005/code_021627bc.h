#pragma once

#include "main/code_020c9720.h"

struct DogObject;

struct Bath {
    /* 00 */ struct GroupNode mRootNode;
    /* 24 */ s16 mDogIndex;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ BOOL mFacesLeft;
    /* 2c */ s16 mCleanTotal;
    /* 2e */ s16 mCleanMax;
    /* 30 */ s16 mWashed[6];
    /* 3c */ s16 mWashedMax[6];
    // Entries 0..5 are the rinsed value of each part, 6..11 their maxima.
    /* 48 */ s16 mRinsed[12];
    /* 60 */ s32 mFoam[6];
    /* 78 */ s16 mState1088Frames;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ struct ModelRes *mSteamModelRes;
    /* 80 */ void *mSteamNsbta;
    /* 84 */ struct ModelObject *mSteamModel;
    /* 88 */ BOOL mIsComplete;
    /* 8c */ s16 mCompleteTimer;
};

void EnterDogState1129(struct DogObject *dog);
void EnterDogState1085(struct DogObject *dog);
void EnterDogState1086(struct DogObject *dog);
void EnterDogState1087(struct DogObject *dog);
void EnterDogState1088(struct DogObject *dog);
void EnterDogState1089(struct DogObject *dog);
void EnterDogState1090(struct DogObject *dog);
void EnterDogState1091(struct DogObject *dog);
void EnterDogState1092(struct DogObject *dog);
void EnterDogState1093(struct DogObject *dog);
void EnterDogState1094(struct DogObject *dog);
void EnterDogState1095(struct DogObject *dog);
void EnterDogState1096(struct DogObject *dog);
void EnterDogState1097(struct DogObject *dog);
void EnterDogState1098(struct DogObject *dog);
void EnterDogState1099(struct DogObject *dog);
void EnterDogState1100(struct DogObject *dog);
void EnterDogState1101(struct DogObject *dog);
void EnterDogState1102(struct DogObject *dog);
void EnterDogState1103(struct DogObject *dog);
void EnterDogState1104(struct DogObject *dog);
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
