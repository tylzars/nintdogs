#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02061db0.h"
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_0207e670.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_0212c9dc.h"

char *gDogArcMountName = "DFC";

s32 gDogAnmFileIdsReady;
struct DogAnmBuffer *gDogAnmBufferPool;
FSFileID gDogAnmFileIds[0x267];

// Looks up once the file ids of the animations under /Dog/Anm/Load/
void InitDogAnmFileIds(void) {
    u16 animId;
    const struct DogAnimData *entry;
    FSFileID *fileId;
    char path[132];

    if (gDogAnmFileIdsReady != 0) {
        return;
    }
    for (animId = 0; animId < 0x267; animId++) {
        fileId = &gDogAnmFileIds[animId];
        entry = &gDogAnimData[animId];
        if (entry->mIsInArchive == 0) {
            snprintf(path, 0x80, "/Dog/Anm/Load/%s.nsbca", entry->mFileName);
            ConvertPathToFileID(fileId, path);
        }
    }
    gDogAnmFileIdsReady = 1;
}

void NopDogAnmBufferCallback(void) {}

// Allocates the animation buffers the dog loaders share
void CreateDogAnmBufferPool(NNSFndHeapHandle heap, s32 dogCount) {
    struct DogAnmBuffer *pool;
    s16 i;
    struct DogAnmBuffer *buffers;
    struct DogAnmBuffer *buffer;

    pool = HeapAlloc(heap, 8);
    pool->mBufferCount = (dogCount << 2) + 1;
    pool->mBuffers = HeapAlloc(heap, (pool->mBufferCount * sizeof(struct DogAnmBuffer)));
    for (i = 0; i < pool->mBufferCount; i++) {
        buffers = pool->mBuffers;
        buffer = &buffers[i];
        {
            vu32 fill = 0;
            MIi_CpuClearFast(fill, buffer, 0x5000);
        }
        InitFile(&buffer->mFile);
        buffer->mAnmId = 0xffff;
        buffer->mUseCount = 0;
    }
    gDogAnmBufferPool = pool;
    SetDebugMonitorCallback(0xc, NopDogAnmBufferCallback);
}

struct DogAnmBuffer **ClearDogAnmBufferPoolPointer(void) {
    gDogAnmBufferPool = NULL;
    return &gDogAnmBufferPool;
}

// Creates a dog loader; with modelHeap, the model object gets a heap of its own
struct DogLoader *CreateDogLoader(void *heap, s32 *modelHeap, s32 objectSize, s32 dogIndex) {
    struct DogLoader *loader;
    s16 i;
    struct DogAnmBuffer *noBuffer;
    s32 j;
    void *recordHeap;
    struct DogAnmSlot *slot;

    loader = HeapAlloc(heap, 0x108);
    loader->mState = 0;
    loader->mUploadFlags = 0;
    InitFile(&loader->mArcFile);
    InitGroupNode(&loader->mNode);
    loader->mHeap = CreateFrmHeapFromFront(heap, 0x12800);
    if (modelHeap == NULL) {
        loader->mModelHeap = loader->mHeap;
    } else {
        loader->mModelHeap = CreateFrmHeapFromFront(modelHeap, 0xa28);
    }
    loader->mModelCallback = NULL;
    loader->mDogIndex = dogIndex;
    loader->mBreed = 0xffff;
    loader->mObjectSize = objectSize;
    loader->mArchive = NULL;
    loader->mCellLayout = NULL;
    loader->mNceData = NULL;
    loader->mPalette = NULL;
    loader->mModelObject = NULL;
    InitModelRes(&loader->mModelRes);
    loader->mTexKey = 0;
    loader->mUnk_b4 = 0;
    loader->mPlttKey = 0;
    loader->mUnk_bc = 0;
    slot = loader->mAnmSlots;
    noBuffer = 0;
    for (i = 0; i < 6; i++) {
        slot->mBufferIndex = 1;
        slot->mLoadState = 0;
        for (j = 0; j < 2; j++) {
            slot->mBuffers[j] = noBuffer;
        }
        slot++;
    }
    recordHeap = loader->mModelHeap;
    if (loader->mHeap != recordHeap) {
        NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) recordHeap, 0x44464357);
    }
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) loader->mHeap, 0x4446434d);
    return loader;
}

void AddDogLoaderToView(void *loaderPtr, struct DogObject *view) {
    struct DogLoader *loader;

    loader = loaderPtr;
    AddView3dNode(view, &loader->mNode);
}

s32 AllocDogLoaderVram(struct DogLoader *loader) {
    s32 plttKey;

    loader->mTexKey = NNS_GfdDefaultFuncAllocTexVram(0x4a00, 1, 0);
    plttKey = NNS_GfdDefaultFuncAllocPlttVram(0x2c00, 0, 0);
    loader->mPlttKey = plttKey;
    return plttKey;
}

// Unless breed is 0xffff, starts the dog archive read and runs the loader until the model is up
s32 LoadDogArcAndWait(struct DogLoader *loader, s32 breed, s32 variant) {
    s32 started;

    started = 0;
    if (breed != 0xffff) {
        started = StartDogArcLoad(loader, breed, variant);
        do {
            UpdateDogLoader(loader);
            OS_WaitIrq(1, 1);
            UploadDogModelTex(loader);
        } while (loader->mState != 4);
    }
    return started;
}

BOOL RequestDogModelRelease(struct DogLoader *loader) {
    s32 requested;

    requested = 0;
    if (loader->mState == 4) {
        requested = 1;
        loader->mState = 5;
    }
    return requested;
}

// Once the read ends, loads the archive and takes the model, cells and palette; TRUE while busy, else the flags
s32 FinishDogArcLoad(struct DogLoader *loader) {
    s32 busy;
    NNSiFndArchiveHeader *header;
    s32 flags;
    u8 code[16];
    char path[64];

    busy = (loader->mArcFile.mStat & 1) != 0;
    if (busy != 0) {
        return busy;
    }
    header = (NNSiFndArchiveHeader *) ((u8 *) loader->mArchive + 0x60);
    FS_CloseFile(&loader->mArcFile);
    ArchiveLoadFromMemory(loader->mArchive, gDogArcMountName, header);
    BuildDogArcCode(code, 0x10, loader->mBreed, loader->mVariant);
    snprintf(path, 0x40, "%s:%s.nsbmd", gDogArcMountName, code);
    SetModelRes(&loader->mModelRes, ArchiveFileGetAddress(path));
    snprintf(path, 0x40, "%s:%s.bncl", gDogArcMountName, code);
    loader->mCellLayout = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:%s.nce.bncd", gDogArcMountName, code);
    loader->mNceData = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:%s.NCLR", gDogArcMountName, code);
    loader->mPalette = LoadNclrData(ArchiveFileGetAddress(path));
    ArchiveUnload(loader->mArchive);
    loader->mArchive = NULL;
    loader->mUnk_b4 = 0;
    loader->mUnk_bc = 0;
    loader->mState = 3;
    flags = loader->mUploadFlags | 1;
    loader->mUploadFlags = flags;
    return flags;
}
