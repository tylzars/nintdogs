#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct DogObject;
struct Unk020c7c48W;
struct DogAnmBuffer;
struct ModelLoader;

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
    /* 8 */ s32 mUnk_08;
};

extern char *gDogArcMountName;
extern char *gItemArcMountNames[];
extern struct DogAnmBuffer *gDogAnmBufferPool;
extern s32 gDogAnmFileIdsReady;
extern FSFileID gDogAnmFileIds[];

s32 FinishDogArcLoad(struct Unk020c7c48W *loader);
BOOL RequestDogModelRelease(struct Unk020c7c48W *loader);
s32 LoadDogArcAndWait(struct Unk020c7c48W *loader, s32 breed, s32 variant);
s32 AllocDogLoaderVram(struct Unk020c7c48W *loader);
void AddDogLoaderToView(void *loaderPtr, struct DogObject *view);
struct Unk020c7c48W *CreateDogLoader(void *heap, s32 *modelHeap, s32 objectSize, s32 dogIndex);
struct DogAnmBuffer **ClearDogAnmBufferPoolPointer(void);
void CreateDogAnmBufferPool(NNSFndHeapHandle heap, s32 dogCount);
void NopDogAnmBufferCallback(void);
void InitDogAnmFileIds(void);
