#pragma once

#include "types.h"
#include "main/code_020c9720.h"
#include "main/code_020208f4.h"
#include "code_0207353c.h"
#include "model_set_and_texture_getters.h"
#include "frame_heap_create_allocate_and_free.h"

struct DogObject;
struct Unk0207d42cB;
struct Unk02087e90;
struct ItemObject;
struct DogAcceSlot;
struct DogAcceRequest;
struct DogAcceModel;
struct DogAcceManager;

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
    /* 8 */ struct Unk020ca3a8 *mModelRes;
};

struct DogAcceManager {
    /* 000 */ s16 mLoadStep;
    /* 002 */ s16 mPendingTexIndex;
    /* 004 */ struct GroupNode mNode;
    /* 028 */ s32 *mHeap;
    /* 02c */ void (*mSlotCallback)();
    /* 030 */ struct Unk02087e90 mArcFiles[3];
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

extern const u32 gDogAcceHeapTags[];
extern const s32 gBreedDogAcceVariants[];
extern char *gDogAcceArcNames[];
extern u8 gDogAcceNkbsdPathFormat[];
extern u8 gDogAcceNsbmdPathFormat[];
extern u8 gDogAcceNarcPathFormat[];
extern struct DogAcceManager *gDogAcce;

void EnterBallState(struct ItemObject *itemArg);
void RemoveBallItem(struct ItemObject *item);
void InitBallDItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitBallAItem(struct ItemObject *item, struct Unk0207d42cB **heap);
