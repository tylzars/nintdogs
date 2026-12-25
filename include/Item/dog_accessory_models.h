#pragma once

#include "Graphics/scene_node_objects.h"
#include "Item/ball_item_setup.h"

struct DogObject;
struct View3d;

// events the dog accessory slot callback receives
#define DOG_ACCE_EVENT_LOADED 0
#define DOG_ACCE_EVENT_UNLOADED 1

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
    /* 178 */ BOOL mSlotRequested[3];
    /* 184 */ struct DogAcceRequest mRequests[3];
    /* 19c */ s32 mTexKeys[3];
    /* 1a8 */ s32 mPlttKeys[3];
    /* 1b4 */ BOOL mIsVramAllocated;
};

extern const u32 gDogAcceHeapTags[];
extern const s32 gBreedDogAcceVariants[];
extern char *gDogAcceArcNames[];
extern u8 gDogAcceNkbsdPathFormat[];
extern u8 gDogAcceNsbmdPathFormat[];
extern u8 gDogAcceNarcPathFormat[];
extern struct DogAcceManager *gDogAcce;

s32 GetBreedDogAcceVariant(struct DogObject *dog);
struct DogAcceManager *GetDogAcce(void);
void InitDogAcce(s32 *heap);
void ReleaseDogAcce(void);
void InitDogAcceVram(void);
void AddDogAcceDrawList(struct View3d *view);
void UpdateDogAcceLoad(void);
void UploadDogAcceTextures(void);
BOOL RequestDogAcce(struct DogAcceRequest *request);
BOOL UnloadDogAcceSlot(s32 slotIndex);
void *SetDogAcceSlotCallback(void (*callback)());
char *GetDogAcceArcName(s32 index);
