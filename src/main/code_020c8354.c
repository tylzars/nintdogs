#include "main/code_020c8354.h"
#include "main/code_020c7e18.h"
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
#include "main/data_021304b0.h"
#include "code_02087034.h"

char *gItemArcMountNames[4] = {"IF0", "IF1", "IF2", "IF3"};

void AllocModelLoaderVram(struct Unk02159e0c *loader) {
    loader->mUnk_268 = NNS_GfdDefaultFuncAllocTexVram(0x5000, 0, 0);
    loader->mUnk_270 = NNS_GfdDefaultFuncAllocPlttVram(0xc00, 0, 0);
}

void AddModelLoaderToView(struct Unk02159e0c *loader, struct DogObject *view) {
    AddView3dNode(view, &loader->mUnk_04);
}

static inline u32 PackTexKey(u32 addr, u32 size) {
    return ((size >> 4) << 16) | ((addr >> 3) & 0xffff);
}

static inline u32 PackPlttKey(u32 addr, u32 size) {
    return ((size >> 3) << 16) | ((addr >> 3) & 0xffff);
}

static inline u32 GetVramKeyAddr(u32 key) {
    return (key & 0xffff) << 3;
}

// Runs one step of the loader: read archives, bind textures, create objects, release
void UpdateModelLoader(struct Unk02159e0c *loader) {
    s32 allRead;
    s32 anyModel;
    s16 index;
    s16 modelIndex;
    s16 i;
    struct Unk020c8b58 *archive;
    struct Unk020c8b58B *modelSlot;
    struct Unk020c8b58C *object;
    struct Unk020ca3a8 *modelRes;
    NNSG3dResFileHeader *resFile;
    NNSG3dResTex *tex;
    NNSG3dResMdlSet *mdlSet;
    u32 texSize;
    u32 plttSize;
    u32 plttKey;
    u32 texKey;
    NNSiFndArchiveHeader *header;
    char path[64];

    allRead = 1;
    switch (loader->mUnk_00) {
        case 0:
            break;
        case 1:
            for (index = 0; index < loader->mUnk_32; index++) {
                archive = &loader->mUnk_38[index];
                if (IsFileOpen_inline(&archive->mUnk_00) && !IsFileBusy_inline(&archive->mUnk_00)) {
                    header = (NNSiFndArchiveHeader *) ((u8 *) archive->mUnk_48 + 0x60);
                    FS_CloseFile(&archive->mUnk_00);
                    ArchiveLoadFromMemory(archive->mUnk_48, gItemArcMountNames[index], header);
                } else {
                    allRead = 0;
                }
            }
            if (allRead == 0) {
                return;
            }
            anyModel = 0;
            for (modelIndex = 0; modelIndex < loader->mUnk_34; modelIndex++) {
                modelSlot = &loader->mUnk_168[modelIndex];
                if (modelSlot->mUnk_04 != NULL) {
                    snprintf(path, 0x40, "%s:%s.nsbmd", gItemArcMountNames[(u16) modelSlot->mUnk_00],
                             modelSlot->mUnk_04);
                    modelSlot->mUnk_08 = ArchiveFileGetAddress(path);
                    modelSlot->mUnk_0c = CreateModelRes(loader->mUnk_28, modelSlot->mUnk_08);
                    AddModelRes(modelSlot->mUnk_0c);
                    anyModel = 1;
                } else {
                    modelSlot->mUnk_0c = NULL;
                }
            }
            loader->mUnk_00 = 2;
            if (anyModel != 0) {
                for (index = 0; index < loader->mUnk_34; index++) {
                    modelRes = loader->mUnk_168[index].mUnk_0c;
                    if (modelRes == NULL) {
                        continue;
                    }
                    resFile = modelRes->mUnk_08;
                    tex = NNS_G3dGetTex(resFile);
                    if (tex != NULL) {
                        texSize = NNS_G3dTexGetRequiredSize(tex);
                        NNS_G3dTex4x4GetRequiredSize(tex);
                        plttSize = NNS_G3dPlttGetRequiredSize(tex);
                        plttKey = PackPlttKey(loader->mUnk_274 + GetVramKeyAddr(loader->mUnk_270), plttSize);
                        texKey = PackTexKey(loader->mUnk_26c + GetVramKeyAddr(loader->mUnk_268), texSize);
                        NNS_G3dTexSetTexKey(tex, texKey, 0);
                        NNS_G3dPlttSetPlttKey(tex, plttKey);
                        loader->mUnk_26c += texSize;
                        loader->mUnk_274 += plttSize;
                        QueueResTexTransfer(tex);
                        QueueResPlttTransfer(tex);
                    }
                    mdlSet = NNS_G3dGetMdlSet(resFile);
                    if (tex != NULL) {
                        NNS_G3dBindMdlSet(mdlSet, tex);
                    }
                }
            }
            loader->mUnk_26c = 0;
            loader->mUnk_274 = 0;
            break;
        case 2:
            loader->mUnk_00 = 3;
            for (i = 0; i < loader->mUnk_36; i++) {
                object = &loader->mUnk_1a8[i];
                object->mUnk_08 =
                    CreateModelObject(loader->mUnk_28, object->mUnk_04, loader->mUnk_168[object->mUnk_02].mUnk_0c);
                if (loader->mUnk_2c != NULL) {
                    loader->mUnk_2c(loader, 0, i);
                }
                AddChildNode(&loader->mUnk_04, &object->mUnk_08->mModelObject.mNode);
            }
            if (loader->mUnk_2c != NULL) {
                loader->mUnk_2c(loader, 1, -1);
            }
            break;
        case 3:
            break;
        case 4:
            loader->mUnk_00 = 0;
            for (index = 0; index < loader->mUnk_36; index++) {
                object = &loader->mUnk_1a8[index];
                if (loader->mUnk_2c != NULL) {
                    loader->mUnk_2c(loader, 2, index);
                }
                RemoveChildNode(&loader->mUnk_04, &object->mUnk_08->mModelObject.mNode);
                object->mUnk_08 = NULL;
            }
            loader->mUnk_36 = 0;
            if (loader->mUnk_2c != NULL) {
                loader->mUnk_2c(loader, 3, -1);
            }
            for (index = 0; index < loader->mUnk_34; index++) {
                modelSlot = &loader->mUnk_168[index];
                if (modelSlot->mUnk_0c != NULL) {
                    RemoveModelRes(modelSlot->mUnk_0c);
                }
            }
            loader->mUnk_34 = 0;
            for (index = 0; index < loader->mUnk_32; index++) {
                archive = &loader->mUnk_38[index];
                ArchiveUnload(archive->mUnk_48);
                archive->mUnk_48 = NULL;
            }
            loader->mUnk_32 = 0;
            NNS_FndFreeByStateToFrmHeap(loader->mUnk_28, 0x49464348);
            NNS_FndRecordStateForFrmHeap(loader->mUnk_28, 0x49464348);
            break;
    }
}

// Empties the model and object lists ahead of new requests
void ResetModelRequests(struct Unk02159e0c *loader) {
    loader->mUnk_34 = 0;
    loader->mUnk_36 = 0;
    loader->mUnk_02 |= 2;
}

static inline void BuildItemArcPath(char *path, s32 prefix, s32 usesPrefix, const char *arcName) {
    if (prefix != NULL && usesPrefix != 0) {
        snprintf(path, 0x40, "/Item/%s_%s.narc", prefix, arcName);
    } else {
        snprintf(path, 0x40, "/Item/%s.narc", arcName);
    }
}

// Adds an item model and its objects; TRUE when a new archive read starts
BOOL AddItemModelRequest(struct Unk02159e0c *loader, u16 itemId, s32 objectCount, s32 objectSize) {
    s32 count;
    s32 opened;
    s16 archiveIndex;
    const struct ItemModelName *itemModel;
    const char *arcName;
    s32 slot;
    struct Unk020c8b58 *archive;
    s32 fileSize;
    u8 *block;
    s16 modelIndex;
    struct Unk020c8b58B *modelSlot;
    s16 objectIndex;
    struct Unk020c8b58C *object;
    char path[68];
    enum func_020c83b8_enum { func_020c83b8_enum_0 } noPrefix;

    count = itemId;
    itemModel = &data_021304b0[count];
    count = loader->mUnk_32;
    opened = 0;
    arcName = itemModel->mArcName;
    slot = -1;
    for (archiveIndex = 0; archiveIndex < count; archiveIndex++) {
        if (strcmp(loader->mUnk_38[archiveIndex].mUnk_44, arcName) == 0) {
            slot = archiveIndex;
            break;
        }
    }
    if (slot < 0) {
        loader->mUnk_32++;
        archive = &loader->mUnk_38[(s16) count];
        slot = count;
        archive->mUnk_44 = itemModel->mArcName;
        noPrefix = 0;
        BuildItemArcPath(path, noPrefix, itemModel->mUnk_08, archive->mUnk_44);
        if (FS_OpenFile(&archive->mUnk_00, path) != 0) {
            fileSize = archive->mUnk_00.mProp.w.mUnk_08 - archive->mUnk_00.mProp.w.mUnk_04;
            block = HeapAllocAligned(loader->mUnk_28, ((fileSize + 0xf) & ~0xf) + 0x60, 0x10);
            FS_ReadFileAsync(&archive->mUnk_00, block + 0x60, fileSize);
            archive->mUnk_48 = (FSArchive *) block;
            opened = 1;
        }
    }
    modelIndex = loader->mUnk_34;
    loader->mUnk_34 = modelIndex + 1;
    modelSlot = &loader->mUnk_168[modelIndex];
    modelSlot->mUnk_00 = slot;
    modelSlot->mUnk_04 = itemModel->mModelName;
    for (objectIndex = loader->mUnk_36; objectIndex < loader->mUnk_36 + objectCount; objectIndex++) {
        object = &loader->mUnk_1a8[objectIndex];
        object->mUnk_00 = itemId;
        object->mUnk_02 = modelIndex;
        object->mUnk_04 = objectSize;
        object->mUnk_08 = NULL;
    }
    loader->mUnk_36 += objectCount;
    return opened;
}

void StartModelLoad(struct Unk02159e0c *loader) {
    loader->mUnk_02 &= ~2;
    loader->mUnk_00 = 1;
}

BOOL RequestModelRelease(struct Unk02159e0c *loader) {
    s32 requested;

    requested = 0;
    if (loader->mUnk_00 == 3) {
        requested = 1;
        loader->mUnk_00 = 4;
    }
    return requested;
}

s32 GetModelMountName(struct Unk02159e0c *loader, s32 objectIndex) {
    return (s32) gItemArcMountNames[loader->mUnk_168[loader->mUnk_1a8[(s16) objectIndex].mUnk_02].mUnk_00];
}
