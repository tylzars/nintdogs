#include "main/code_020c78f4.h"
#include "main/code_020c6858.h"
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
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "rom_archive_init_and_callbacks.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_02130fb0.h"
#include "code_02087034.h"

static inline BOOL IsFileReadBusy(const FSFile *file) {
    return (file->mStat & 1) ? TRUE : FALSE;
}

// Closes finished animation reads, then moves the dog load on by one step.
void UpdateDogLoader(struct DogLoader *loader) {
    s16 i;
    struct DogAnmSlot *slot;
    s32 (*loadCallback)();
    s32 state;
    void *modelHeap;
    FSFile *file;
    s32 (*releaseCallback)();
    void *heap;

    slot = loader->mAnmSlots;
    for (i = 0; i < 6; i++) {
        if (slot->mLoadState == 1) {
            file = &slot->mBuffers[slot->mBufferIndex ^ 1]->mFile;
            if (IsFileReadBusy(file) == 0) {
                if (IsFileOpen(file) != 0) {
                    FS_CloseFile(file);
                }
                slot->mLoadState = 2;
            }
        }
        slot++;
    }
    state = loader->mState;
    switch (state) {
        case 1:
            FinishDogArcLoad(loader);
            return;
        case 2:
            if (loader->mAnmSlots[0].mLoadState == 2) {
                loader->mState = 3;
            }
            return;
        case 3:
            loader->mState = 4;
            loader->mModelObject = CreateModelObject(loader->mModelHeap, loader->mObjectSize, &loader->mModelRes);
            AddChildNode(&loader->mNode, loader->mModelObject);
            loadCallback = loader->mUnk_74;
            if (loadCallback == NULL) {
                return;
            }
            loadCallback(loader, 0);
            return;
        case 5:
            loader->mState = 0;
            releaseCallback = loader->mUnk_74;
            if (releaseCallback != NULL) {
                releaseCallback(loader, 1);
            }
            RemoveChildNode(&loader->mNode, loader->mModelObject);
            loader->mModelObject = NULL;
            loader->mCellLayout = NULL;
            loader->mNceData = NULL;
            loader->mPalette = NULL;
            loader->mBreed = 0xffff;
            heap = loader->mModelHeap;
            if (loader->mHeap != heap) {
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) heap, 0x44464357);
            }
            NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) loader->mHeap, 0x4446434d);
            modelHeap = loader->mModelHeap;
            if (loader->mHeap != modelHeap) {
                NNS_FndRecordStateForFrmHeap(modelHeap, 0x44464357);
            }
            NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) loader->mHeap, 0x4446434d);
            return;
        case 0:
        case 4:
        default:
            return;
    }
}

NNSG3dResMdlSet *UploadDogModelTex(struct DogLoader *loader) {
    s32 flags;
    NNSG3dResFileHeader *resource;
    void *tex;
    NNSG3dResMdlSet *mdlSet;

    flags = loader->mUploadFlags;
    if ((flags & 1) == 0) {
        return (NNSG3dResMdlSet *) flags;
    }
    loader->mUploadFlags = flags & ~1;
    resource = loader->mModelRes.mResFile;
    tex = NNS_G3dGetTex(resource);
    if (tex != NULL) {
        NNS_G3dTex4x4GetRequiredSize(tex);
        NNS_G3dPlttGetRequiredSize(tex);
        NNS_G3dTexSetTexKey(tex, 0, loader->mTexKey);
        NNS_G3dPlttSetPlttKey(tex, loader->mPlttKey);
        NNS_G3dTexLoad(tex, 1);
        NNS_G3dPlttLoad(tex, 1);
    }
    mdlSet = NNS_G3dGetMdlSet(resource);
    if (tex == NULL) {
        return mdlSet;
    }
    return (NNSG3dResMdlSet *) NNS_G3dBindMdlSet(mdlSet, tex);
}

BOOL StartDogArcLoad(struct DogLoader *loader, s32 breed, s32 variant) {
    BOOL started;
    s32 size;
    u8 *block;
    char path[64];

    started = FALSE;
    BuildDogArcPath(path, 0x40, breed, variant);
    if (FS_OpenFile(&loader->mArcFile, path) != 0) {
        size = loader->mArcFile.mProp.w.mUnk_08 - loader->mArcFile.mProp.w.mUnk_04;
        block = HeapAllocAligned(loader->mHeap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        FS_ReadFileAsync(&loader->mArcFile, block + 0x60, size);
        loader->mArchive = (FSArchive *) block;
        loader->mBreed = breed;
        loader->mVariant = variant;
        loader->mState = 1;
        RequestDogAnim(loader, 0, 0);
        started = TRUE;
    }
    return started;
}

BOOL IsNextDogAnmLoaded(struct DogLoader *loader, s32 slot) {
    return loader->mAnmSlots[(s16) slot].mLoadState == 2;
}

void SwapDogAnimBuffer(struct DogLoader *loader, s32 slot) {
    struct DogAnmSlot *entry;

    entry = &loader->mAnmSlots[(s16) slot];
    if (entry->mLoadState == 2) {
        entry->mBufferIndex ^= 1;
        entry->mLoadState = 0;
    }
}

// Drops one use of the slot's buffer and forgets its animation when unused.
void ReleaseDogAnimBuffer(void *object, s32 slot) {
    struct DogLoader *loader;
    struct DogAnmSlot *entry;
    struct DogAnmBuffer *buffer;

    loader = object;
    entry = &loader->mAnmSlots[(s16) slot];
    buffer = entry->mBuffers[entry->mBufferIndex];
    if (!buffer) {
        return;
    }
    buffer->mUseCount--;
    if (buffer->mUseCount <= 0) {
        buffer->mAnmId = 0xffff;
    }
}

void *GetNextDogAnm(void *object, s32 slot) {
    struct DogLoader *loader;
    struct DogAnmSlot *entry;

    loader = object;
    entry = &loader->mAnmSlots[(s16) slot];
    return GetFileEntryByIndex((NNSG3dResFileHeader *) entry->mBuffers[entry->mBufferIndex ^ 1], 0);
}

u32 OpenFileFastWrapper(FSFile *file, FSFileID fileId) {
    return OpenFileFast(file, fileId);
}

void *LoadFileToHeap(NNSFndHeapHandle heap, char *path) {
    void *data;
    u32 size;
    struct Unk020c7020Z file;

    data = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, path) != 0) {
        size = file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04;
        data = HeapAlloc(heap, size);
        FS_ReadFile(&file.mUnk_00, data, size);
        FS_CloseFile(&file.mUnk_00);
    }
    return data;
}

FSArchive *LoadArchiveToHeap(void *heap, void *mountName, char *path) {
    NNSiFndArchiveHeader *header;
    FSArchive *archive;
    u8 *block;
    s32 size;
    struct Unk020c7020Z file;

    archive = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, path) != 0) {
        size = file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04;
        block = HeapAllocAligned(heap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        if (block != NULL) {
            header = (NNSiFndArchiveHeader *) (block + 0x60);
            if (size == FS_ReadFile(&file.mUnk_00, header, size) &&
                ArchiveLoadFromMemory(block, mountName, header) != 0) {
                archive = (FSArchive *) block;
            }
        }
        FS_CloseFile(&file.mUnk_00);
    }
    return archive;
}
