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
        entry = &data_0212c9dc[animId];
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
struct Unk020c7c48W *CreateDogLoader(void *heap, s32 *modelHeap, s32 objectSize, s32 dogIndex) {
    struct Unk020c7c48W *loader;
    s16 i;
    struct DogAnmBuffer *noBuffer;
    s32 j;
    void *recordHeap;
    struct Unk020c7c48 *slot;

    loader = HeapAlloc(heap, 0x108);
    loader->mUnk_00 = 0;
    loader->mUnk_02 = 0;
    InitFile(&loader->mUnk_04);
    InitGroupNode(&loader->mUnk_48);
    loader->mUnk_6c = CreateFrmHeapFromFront(heap, 0x12800);
    if (modelHeap == NULL) {
        loader->mUnk_70 = loader->mUnk_6c;
    } else {
        loader->mUnk_70 = CreateFrmHeapFromFront(modelHeap, 0xa28);
    }
    loader->mUnk_74 = NULL;
    loader->mUnk_78 = dogIndex;
    loader->mUnk_7a = 0xffff;
    loader->mUnk_80 = objectSize;
    loader->mUnk_84 = NULL;
    loader->mUnk_88 = NULL;
    loader->mUnk_8c = NULL;
    loader->mUnk_90 = NULL;
    loader->mUnk_94 = NULL;
    InitModelRes(&loader->mUnk_98);
    loader->mUnk_b0 = 0;
    loader->mUnk_b4 = 0;
    loader->mUnk_b8 = 0;
    loader->mUnk_bc = 0;
    slot = loader->mUnk_c0;
    noBuffer = 0;
    for (i = 0; i < 6; i++) {
        slot->mUnk_00 = 1;
        slot->mUnk_02 = 0;
        for (j = 0; j < 2; j++) {
            slot->mUnk_04[j] = noBuffer;
        }
        slot++;
    }
    recordHeap = loader->mUnk_70;
    if (loader->mUnk_6c != recordHeap) {
        NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) recordHeap, 0x44464357);
    }
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) loader->mUnk_6c, 0x4446434d);
    return loader;
}

void AddDogLoaderToView(void *loaderPtr, struct DogObject *view) {
    struct Unk020c7c48W *loader;

    loader = loaderPtr;
    AddView3dNode(view, &loader->mUnk_48);
}

s32 AllocDogLoaderVram(struct Unk020c7c48W *loader) {
    s32 plttKey;

    loader->mUnk_b0 = NNS_GfdDefaultFuncAllocTexVram(0x4a00, 1, 0);
    plttKey = NNS_GfdDefaultFuncAllocPlttVram(0x2c00, 0, 0);
    loader->mUnk_b8 = plttKey;
    return plttKey;
}

// Unless breed is 0xffff, starts the dog archive read and runs the loader until the model is up
s32 LoadDogArcAndWait(struct Unk020c7c48W *loader, s32 breed, s32 variant) {
    s32 started;

    started = 0;
    if (breed != 0xffff) {
        started = StartDogArcLoad(loader, breed, variant);
        do {
            UpdateDogLoader(loader);
            OS_WaitIrq(1, 1);
            UploadDogModelTex(loader);
        } while (loader->mUnk_00 != 4);
    }
    return started;
}

BOOL RequestDogModelRelease(struct Unk020c7c48W *loader) {
    s32 requested;

    requested = 0;
    if (loader->mUnk_00 == 4) {
        requested = 1;
        loader->mUnk_00 = 5;
    }
    return requested;
}

// Once the read ends, loads the archive and takes the model, cells and palette; TRUE while busy, else the flags
s32 FinishDogArcLoad(struct Unk020c7c48W *loader) {
    s32 busy;
    NNSiFndArchiveHeader *header;
    s32 flags;
    u8 code[16];
    char path[64];

    busy = (loader->mUnk_04.mStat & 1) != 0;
    if (busy != 0) {
        return busy;
    }
    header = (NNSiFndArchiveHeader *) ((u8 *) loader->mUnk_84 + 0x60);
    FS_CloseFile(&loader->mUnk_04);
    ArchiveLoadFromMemory(loader->mUnk_84, gDogArcMountName, header);
    BuildDogArcCode(code, 0x10, loader->mUnk_7a, loader->mUnk_7c);
    snprintf(path, 0x40, "%s:%s.nsbmd", gDogArcMountName, code);
    SetModelRes(&loader->mUnk_98, ArchiveFileGetAddress(path));
    snprintf(path, 0x40, "%s:%s.bncl", gDogArcMountName, code);
    loader->mUnk_88 = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:%s.nce.bncd", gDogArcMountName, code);
    loader->mUnk_8c = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:%s.NCLR", gDogArcMountName, code);
    loader->mUnk_90 = LoadNclrData(ArchiveFileGetAddress(path));
    ArchiveUnload(loader->mUnk_84);
    loader->mUnk_84 = NULL;
    loader->mUnk_b4 = 0;
    loader->mUnk_bc = 0;
    loader->mUnk_00 = 3;
    flags = loader->mUnk_02 | 1;
    loader->mUnk_02 = flags;
    return flags;
}
