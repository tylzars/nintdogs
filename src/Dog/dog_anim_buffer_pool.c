#include "Dog/dog_anim_buffer_pool.h"
#include "System/game_heap_helpers.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "bounded_string_print.h"
#include "archive_file_address.h"
#include "mounted_archive_unmount.h"
#include "archive_memory_load.h"
#include "interrupt_wait_handlers.h"
#include "file_open_read_and_seek.h"
#include "frame_heap_state_record.h"
#include "System/game_file_loading.h"
#include "Dog/dog_archive_streaming.h"
#include "Dog/dog_animation_table.h"
#include "reset_texture_matrix_translate.h"
#include "Graphics/model_resource_slots.h"
#include "Graphics/model_object_setup.h"

char *gDogArcMountName = "DFC";

BOOL gDogAnmFileIdsReady;
struct DogAnmBuffer *gDogAnmBufferPool;
FSFileID gDogAnmFileIds[0x267];

// Looks up once the file ids of the animations under /Dog/Anm/Load/
void InitDogAnmFileIds(void) {
    u16 animId;
    const struct DogAnimData *entry;
    FSFileID *fileId;
    char path[132];

    if (gDogAnmFileIdsReady) {
        return;
    }
    for (animId = 0; animId < 0x267; animId++) {
        fileId = &gDogAnmFileIds[animId];
        entry = &gDogAnimData[animId];
        if (!entry->mIsInArchive) {
            snprintf(path, 0x80, "/Dog/Anm/Load/%s.nsbca", entry->mFileName);
            ConvertPathToFileID(fileId, path);
        }
    }
    gDogAnmFileIdsReady = TRUE;
}

void NopDogAnmBufferCallback(void) {}

// Allocates the animation buffers the dog loaders share
void CreateDogAnmBufferPool(NNSFndHeapHandle heap, s32 dogCount) {
    struct DogAnmBuffer *pool;
    s16 i;
    struct DogAnmBuffer *buffer;

    pool = HeapAlloc(heap, 8);
    pool->mBufferCount = (dogCount << 2) + 1;
    pool->mBuffers = HeapAlloc(heap, (pool->mBufferCount * sizeof(struct DogAnmBuffer)));
    for (i = 0; i < pool->mBufferCount; i++) {
        buffer = &pool->mBuffers[i];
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

    loader = HeapAlloc(heap, sizeof(*loader));
    loader->mState = DOG_LOADER_STATE_IDLE;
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
    loader->mBreed = DOG_BREED_NONE;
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
    noBuffer = NULL;
    for (i = 0; i < 6; i++) {
        slot->mBufferIndex = 1;
        slot->mLoadState = ANIM_SLOT_IDLE;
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

void AddDogLoaderToView(struct DogLoader *loader, struct View3d *view) {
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
BOOL LoadDogArcAndWait(struct DogLoader *loader, s32 breed, s32 variant) {
    BOOL started;

    started = FALSE;
    if (breed != 0xffff) {
        started = StartDogArcLoad(loader, breed, variant);
        do {
            UpdateDogLoader(loader);
            OS_WaitIrq(1, 1);
            UploadDogModelTex(loader);
        } while (loader->mState != DOG_LOADER_STATE_READY);
    }
    return started;
}

BOOL RequestDogModelRelease(struct DogLoader *loader) {
    BOOL requested;

    requested = FALSE;
    if (loader->mState == DOG_LOADER_STATE_READY) {
        requested = TRUE;
        loader->mState = DOG_LOADER_STATE_RELEASE;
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
    loader->mState = DOG_LOADER_STATE_CREATE;
    flags = loader->mUploadFlags | 1;
    loader->mUploadFlags = flags;
    return flags;
}
