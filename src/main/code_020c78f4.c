#include "main/code_020c78f4.h"
#include "main/code_020c6858.h"
#include "code_020033f8.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020786f4.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c7e18.h"
#include "main/code_020ca670.h"
#include "render_object_resources.h"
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
        if (slot->mLoadState == ANIM_SLOT_READING) {
            file = &slot->mBuffers[slot->mBufferIndex ^ 1]->mFile;
            if (!IsFileReadBusy(file)) {
                if (IsFileOpen(file)) {
                    FS_CloseFile(file);
                }
                slot->mLoadState = ANIM_SLOT_READY;
            }
        }
        slot++;
    }
    state = loader->mState;
    switch (state) {
        case DOG_LOADER_STATE_READ:
            FinishDogArcLoad(loader);
            return;
        case 2:
            if (loader->mAnmSlots[0].mLoadState == ANIM_SLOT_READY) {
                loader->mState = DOG_LOADER_STATE_CREATE;
            }
            return;
        case DOG_LOADER_STATE_CREATE:
            loader->mState = DOG_LOADER_STATE_READY;
            loader->mModelObject = CreateModelObject(loader->mModelHeap, loader->mObjectSize, &loader->mModelRes);
            AddChildNode(&loader->mNode, loader->mModelObject);
            loadCallback = loader->mModelCallback;
            if (loadCallback == NULL) {
                return;
            }
            loadCallback(loader, 0);
            return;
        case DOG_LOADER_STATE_RELEASE:
            loader->mState = DOG_LOADER_STATE_IDLE;
            releaseCallback = loader->mModelCallback;
            if (releaseCallback != NULL) {
                releaseCallback(loader, 1);
            }
            RemoveChildNode(&loader->mNode, loader->mModelObject);
            loader->mModelObject = NULL;
            loader->mCellLayout = NULL;
            loader->mNceData = NULL;
            loader->mPalette = NULL;
            loader->mBreed = DOG_BREED_NONE;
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
        case DOG_LOADER_STATE_IDLE:
        case DOG_LOADER_STATE_READY:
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
        NNS_G3dTexLoad(tex, TRUE);
        NNS_G3dPlttLoad(tex, TRUE);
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
    if (FS_OpenFile(&loader->mArcFile, path)) {
        size = loader->mArcFile.mProp.w.mUnk_08 - loader->mArcFile.mProp.w.mUnk_04;
        block = HeapAllocAligned(loader->mHeap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        FS_ReadFileAsync(&loader->mArcFile, block + 0x60, size);
        loader->mArchive = (FSArchive *) block;
        loader->mBreed = breed;
        loader->mVariant = variant;
        loader->mState = DOG_LOADER_STATE_READ;
        RequestDogAnim(loader, 0, 0);
        started = TRUE;
    }
    return started;
}

BOOL IsNextDogAnmLoaded(struct DogLoader *loader, s32 slot) {
    return loader->mAnmSlots[(s16) slot].mLoadState == ANIM_SLOT_READY;
}

void SwapDogAnimBuffer(struct DogLoader *loader, s32 slot) {
    struct DogAnmSlot *entry;

    entry = &loader->mAnmSlots[(s16) slot];
    if (entry->mLoadState == ANIM_SLOT_READY) {
        entry->mBufferIndex ^= 1;
        entry->mLoadState = ANIM_SLOT_IDLE;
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
    struct PaddedFile file;

    data = NULL;
    InitFile(&file.mFile);
    if (FS_OpenFile(&file.mFile, path)) {
        size = file.mFile.mProp.w.mUnk_08 - file.mFile.mProp.w.mUnk_04;
        data = HeapAlloc(heap, size);
        FS_ReadFile(&file.mFile, data, size);
        FS_CloseFile(&file.mFile);
    }
    return data;
}

FSArchive *LoadArchiveToHeap(void *heap, void *mountName, char *path) {
    NNSiFndArchiveHeader *header;
    FSArchive *archive;
    u8 *block;
    s32 size;
    struct PaddedFile file;

    archive = NULL;
    InitFile(&file.mFile);
    if (FS_OpenFile(&file.mFile, path)) {
        size = file.mFile.mProp.w.mUnk_08 - file.mFile.mProp.w.mUnk_04;
        block = HeapAllocAligned(heap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        if (block != NULL) {
            header = (NNSiFndArchiveHeader *) (block + 0x60);
            if (size == FS_ReadFile(&file.mFile, header, size) &&
                ArchiveLoadFromMemory(block, mountName, header) != 0) {
                archive = (FSArchive *) block;
            }
        }
        FS_CloseFile(&file.mFile);
    }
    return archive;
}
