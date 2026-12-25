#pragma once

#include "code_02071e20.h"

struct DogObject;
struct DogLoader;

struct DogAnmBuffer {
    /* 0000 */ s16 mBufferCount;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ struct DogAnmBuffer *mBuffers;
    /* 0008 */ u8 pad_08[0x4ff8];
    /* 5000 */ FSFile mFile;
    /* 5044 */ u16 mAnmId;
    /* 5046 */ s16 mUseCount;
};

struct ItemModelName {
    /* 0 */ char *mArcName;
    /* 4 */ char *mModelName;
    /* 8 */ s32 mUsesPrefix;
};

extern char *gDogArcMountName;
extern struct DogAnmBuffer *gDogAnmBufferPool;
extern s32 gDogAnmFileIdsReady;
extern FSFileID gDogAnmFileIds[];

void InitDogAnmFileIds(void);
void NopDogAnmBufferCallback(void);
void CreateDogAnmBufferPool(NNSFndHeapHandle heap, s32 dogCount);
struct DogAnmBuffer **ClearDogAnmBufferPoolPointer(void);
struct DogLoader *CreateDogLoader(void *heap, s32 *modelHeap, s32 objectSize, s32 dogIndex);
void AddDogLoaderToView(void *loaderPtr, struct DogObject *view);
s32 AllocDogLoaderVram(struct DogLoader *loader);
s32 LoadDogArcAndWait(struct DogLoader *loader, s32 breed, s32 variant);
BOOL RequestDogModelRelease(struct DogLoader *loader);
s32 FinishDogArcLoad(struct DogLoader *loader);
