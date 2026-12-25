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

static inline BOOL IsFileReadBusy(const FSFile *file) {
    return (file->mStat & 1) ? TRUE : FALSE;
}

static inline BOOL IsFileOpen(FSFile *file) {
    return (file->mStat & 0x10) ? TRUE : FALSE;
}

// Closes finished animation reads, then moves the dog load on by one step.
void UpdateDogLoader(struct Unk020c7c48W *loader) {
    s16 i;
    struct Unk020c7c48 *slot;
    s32 (*loadCallback)();
    s32 state;
    void *modelHeap;
    FSFile *file;
    s32 (*releaseCallback)();
    void *heap;

    slot = loader->mUnk_c0;
    for (i = 0; i < 6; i++) {
        if (slot->mUnk_02 == 1) {
            file = &slot->mUnk_04[slot->mUnk_00 ^ 1]->mUnk_5000;
            if (IsFileReadBusy(file) == 0) {
                if (IsFileOpen(file) != 0) {
                    FS_CloseFile(file);
                }
                slot->mUnk_02 = 2;
            }
        }
        slot++;
    }
    state = loader->mUnk_00;
    switch (state) {
        case 1:
            func_020c7e18(loader);
            return;
        case 2:
            if (loader->mUnk_c0[0].mUnk_02 == 2) {
                loader->mUnk_00 = 3;
            }
            return;
        case 3:
            loader->mUnk_00 = 4;
            loader->mUnk_94 = func_020caa6c(loader->mUnk_70, loader->mUnk_80, &loader->mUnk_98);
            func_020ca4f4(&loader->mUnk_48, loader->mUnk_94);
            loadCallback = loader->mUnk_74;
            if (loadCallback == NULL) {
                return;
            }
            loadCallback(loader, 0);
            return;
        case 5:
            loader->mUnk_00 = 0;
            releaseCallback = loader->mUnk_74;
            if (releaseCallback != NULL) {
                releaseCallback(loader, 1);
            }
            func_020ca4b8(&loader->mUnk_48, loader->mUnk_94);
            loader->mUnk_94 = NULL;
            loader->mUnk_88 = NULL;
            loader->mUnk_8c = NULL;
            loader->mUnk_90 = NULL;
            loader->mUnk_7a = 0xffff;
            heap = loader->mUnk_70;
            if (loader->mUnk_6c != heap) {
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) heap, 0x44464357);
            }
            NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) loader->mUnk_6c, 0x4446434d);
            modelHeap = loader->mUnk_70;
            if (loader->mUnk_6c != modelHeap) {
                NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) modelHeap, 0x44464357);
            }
            NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) loader->mUnk_6c, 0x4446434d);
            return;
        case 0:
        case 4:
        default:
            return;
    }
}

NNSG3dResMdlSet *UploadDogModelTex(struct Unk020c7c48W *loader) {
    s32 flags;
    NNSG3dResFileHeader *resource;
    void *tex;
    NNSG3dResMdlSet *mdlSet;

    flags = loader->mUnk_02;
    if ((flags & 1) == 0) {
        return (NNSG3dResMdlSet *) flags;
    }
    loader->mUnk_02 = flags & ~1;
    resource = loader->mUnk_98.mUnk_08;
    tex = NNS_G3dGetTex(resource);
    if (tex != NULL) {
        NNS_G3dTex4x4GetRequiredSize(tex);
        NNS_G3dPlttGetRequiredSize(tex);
        NNS_G3dTexSetTexKey(tex, 0, loader->mUnk_b0);
        NNS_G3dPlttSetPlttKey(tex, loader->mUnk_b8);
        NNS_G3dTexLoad(tex, 1);
        NNS_G3dPlttLoad(tex, 1);
    }
    mdlSet = NNS_G3dGetMdlSet(resource);
    if (tex == NULL) {
        return mdlSet;
    }
    return (NNSG3dResMdlSet *) NNS_G3dBindMdlSet(mdlSet, tex);
}

BOOL StartDogArcLoad(struct Unk020c7c48W *loader, s32 breed, s32 variant) {
    BOOL started;
    s32 size;
    u8 *block;
    char path[64];

    started = FALSE;
    BuildDogArcPath(path, 0x40, breed, variant);
    if (FS_OpenFile(&loader->mUnk_04, path) != 0) {
        size = loader->mUnk_04.mProp.w.mUnk_08 - loader->mUnk_04.mProp.w.mUnk_04;
        block = func_02003850(loader->mUnk_6c, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        func_02087e80(&loader->mUnk_04, block + 0x60, size);
        loader->mUnk_84 = (FSArchive *) block;
        loader->mUnk_7a = breed;
        loader->mUnk_7c = variant;
        loader->mUnk_00 = 1;
        RequestDogAnim(loader, 0, 0);
        started = TRUE;
    }
    return started;
}

BOOL IsNextDogAnmLoaded(struct Unk020c7c48W *loader, s32 slot) {
    return loader->mUnk_c0[(s16) slot].mUnk_02 == 2;
}

void SwapDogAnimBuffer(void *loader, s32 slot) {
    struct Unk020c7c48 *entry;

    entry = &((struct Unk020c7c48W *) loader)->mUnk_c0[(s16) slot];
    if (entry->mUnk_02 == 2) {
        entry->mUnk_00 ^= 1;
        entry->mUnk_02 = 0;
    }
}

// Drops one use of the slot's buffer and forgets its animation when unused.
void ReleaseDogAnimBuffer(void *object, s32 slot) {
    struct Unk020c7c48W *loader;
    struct Unk020c7c48 *entry;
    struct Unk02158accB *buffer;

    loader = object;
    entry = &loader->mUnk_c0[(s16) slot];
    buffer = entry->mUnk_04[entry->mUnk_00];
    if (!buffer) {
        return;
    }
    buffer->mUnk_5046--;
    if (buffer->mUnk_5046 <= 0) {
        buffer->mUnk_5044 = 0xffff;
    }
}

void *GetNextDogAnm(void *object, s32 slot) {
    struct Unk020c7c48W *loader;
    struct Unk020c7c48 *entry;

    loader = object;
    entry = &loader->mUnk_c0[(s16) slot];
    return GetFileEntryByIndex((NNSG3dResFileHeader *) entry->mUnk_04[entry->mUnk_00 ^ 1], 0);
}

u32 OpenFileFastWrapper(FSFile *file, FSFileID fileId) {
    return OpenFileFast(file, fileId);
}

void *LoadFileToHeap(struct Unk0207d42cB **heap, char *path) {
    void *data;
    u32 size;
    struct Unk020c7020Z file;

    data = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, path) != 0) {
        size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
        data = func_020038a8(heap, size);
        func_02087e70(&file.mUnk_00, data, size);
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
        block = func_02003850(heap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        if (block != NULL) {
            header = (NNSiFndArchiveHeader *) (block + 0x60);
            if (size == func_02087e70(&file.mUnk_00, header, size) &&
                ArchiveLoadFromMemory(block, mountName, header) != 0) {
                archive = (FSArchive *) block;
            }
        }
        FS_CloseFile(&file.mUnk_00);
    }
    return archive;
}
