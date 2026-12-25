#pragma once

#include "main/code_020c9720.h"
#include "code_0207353c.h"

struct DogAcceSlot {
    /* 0 */ s32 mObjectSize;
    /* 4 */ void *mModelObject;
    /* 8 */ NNSFndHeapHandle mHeap;
};

struct DogAcceRequest {
    /* 0 */ s16 mKind;
    /* 2 */ u8 mDogIndex;
    /* 3 */ u8 mVariant;
    /* 4 */ s32 mObjectSize;
};

struct DogAcceModel {
    /* 0 */ char *mModelName;
    /* 4 */ NNSG3dResFileHeader *mNsbmdFile;
    /* 8 */ struct ModelRes *mModelRes;
};

struct DogAcceManager {
    /* 000 */ s16 mLoadStep;
    /* 002 */ s16 mPendingTexIndex;
    /* 004 */ struct GroupNode mNode;
    /* 028 */ s32 *mHeap;
    /* 02c */ void (*mSlotCallback)();
    /* 030 */ struct DogAcceArcFile mArcFiles[3];
    /* 12c */ struct DogAcceModel mModels[3];
    /* 150 */ struct DogAcceSlot mSlots[3];
    /* 174 */ s16 mLoadIndex;
    /* 176 */ u8 pad_176[0x2];
    /* 178 */ s32 mSlotRequested[3];
    /* 184 */ struct DogAcceRequest mRequests[3];
    /* 19c */ s32 mTexKeys[3];
    /* 1a8 */ s32 mPlttKeys[3];
    /* 1b4 */ s32 mIsVramAllocated;
};

void InitBallAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBallDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveBallItem(struct ItemObject *item);
void EnterBallState(struct ItemObject *itemArg);
