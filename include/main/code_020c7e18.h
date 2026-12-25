#pragma once

#include "main/code_020c9720.h"
#include "graphic_resource_unpack.h"
#include "screen_data_unpack.h"
#include "code_02085d14.h"

struct View3d;

#define ANIM_SLOT_IDLE 0
#define ANIM_SLOT_READING 1
#define ANIM_SLOT_READY 2

#define DOG_BREED_NONE 0xffff

#define DOG_LOADER_STATE_IDLE 0
#define DOG_LOADER_STATE_READ 1
#define DOG_LOADER_STATE_CREATE 3
#define DOG_LOADER_STATE_READY 4
#define DOG_LOADER_STATE_RELEASE 5

struct DogObject;

struct DogAnmBuffer {
    /* 0000 */ s16 mBufferCount;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ struct DogAnmBuffer *mBuffers;
    /* 0008 */ u8 pad_08[0x4ff8];
    /* 5000 */ FSFile mFile;
    /* 5044 */ u16 mAnmId;
    /* 5046 */ s16 mUseCount;
};

struct DogAnmSlot {
    /* 0 */ u16 mBufferIndex;
    /* 2 */ s16 mLoadState;
    /* 4 */ struct DogAnmBuffer *mBuffers[2];
};

struct DogLoader {
    /* 00 */ s16 mState;
    /* 02 */ u16 mUploadFlags;
    /* 04 */ FSFile mArcFile;
    /* 48 */ struct GroupNode mNode;
    /* 6c */ NNSFndHeapHandle mHeap;
    /* 70 */ NNSFndHeapHandle mModelHeap;
    /* 74 */ s32 (*mModelCallback)();
    /* 78 */ s16 mDogIndex;
    /* 7a */ u16 mBreed;
    /* 7c */ u16 mVariant;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ u32 mObjectSize;
    /* 84 */ FSArchive *mArchive;
    /* 88 */ NNSG2dBinaryFileHeader *mCellLayout;
    /* 8c */ NceData *mNceData;
    /* 90 */ NNSG2dPaletteData *mPalette;
    /* 94 */ void *mModelObject;
    /* 98 */ struct ModelRes mModelRes;
    /* b0 */ s32 mTexKey;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mPlttKey;
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct DogAnmSlot mAnmSlots[6];
};

extern char *gDogArcMountName;
extern struct DogAnmBuffer *gDogAnmBufferPool;
extern BOOL gDogAnmFileIdsReady;
extern FSFileID gDogAnmFileIds[];

void InitDogAnmFileIds(void);
void NopDogAnmBufferCallback(void);
void CreateDogAnmBufferPool(NNSFndHeapHandle heap, s32 dogCount);
struct DogAnmBuffer **ClearDogAnmBufferPoolPointer(void);
struct DogLoader *CreateDogLoader(void *heap, s32 *modelHeap, s32 objectSize, s32 dogIndex);
void AddDogLoaderToView(struct DogLoader *loader, struct View3d *view);
s32 AllocDogLoaderVram(struct DogLoader *loader);
BOOL LoadDogArcAndWait(struct DogLoader *loader, s32 breed, s32 variant);
BOOL RequestDogModelRelease(struct DogLoader *loader);
s32 FinishDogArcLoad(struct DogLoader *loader);
