#include "Graphics/model_loader_requests.h"
#include "System/game_heap_helpers.h"
#include "bounded_string_print.h"
#include "narrow_string_functions.h"
#include "model_texture_bind.h"
#include "palette_vram_key_set.h"
#include "archive_file_address.h"
#include "mounted_archive_unmount.h"
#include "archive_memory_load.h"
#include "file_read_calls.h"
#include "file_open_read_and_seek.h"
#include "frame_heap_state_record.h"
#include "Item/item_model_names.h"
#include "file_command_dispatch.h"
#include "Item/item_object_init.h"
#include "reset_texture_matrix_translate.h"
#include "Graphics/model_resource_slots.h"

char *gItemArcMountNames[4] = {"IF0", "IF1", "IF2", "IF3"};

void AllocModelLoaderVram(struct ModelLoader *loader) {
    loader->mTexVramKey = NNS_GfdDefaultFuncAllocTexVram(0x5000, 0, 0);
    loader->mPlttVramKey = NNS_GfdDefaultFuncAllocPlttVram(0xc00, 0, 0);
}

void AddModelLoaderToView(struct ModelLoader *loader, struct View3d *view) {
    AddView3dNode(view, &loader->mNode);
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
void UpdateModelLoader(struct ModelLoader *loader) {
    BOOL allRead;
    BOOL anyModel;
    s16 index;
    s16 modelIndex;
    s16 i;
    struct ModelArchiveSlot *archive;
    struct ModelSlot *modelSlot;
    struct ModelObjectSlot *object;
    struct ModelRes *modelRes;
    NNSG3dResFileHeader *resFile;
    NNSG3dResTex *tex;
    NNSG3dResMdlSet *mdlSet;
    u32 texSize;
    u32 plttSize;
    u32 plttKey;
    u32 texKey;
    NNSiFndArchiveHeader *header;
    char path[64];

    allRead = TRUE;
    switch (loader->mState) {
        case MODEL_LOADER_STATE_IDLE:
            break;
        case MODEL_LOADER_STATE_READ:
            for (index = 0; index < loader->mArchiveCount; index++) {
                archive = &loader->mArchives[index];
                if (IsFileOpen(&archive->mFile) && !IsFileBusy_inline(&archive->mFile)) {
                    header = (NNSiFndArchiveHeader *) ((u8 *) archive->mArchive + 0x60);
                    FS_CloseFile(&archive->mFile);
                    ArchiveLoadFromMemory(archive->mArchive, gItemArcMountNames[index], header);
                } else {
                    allRead = FALSE;
                }
            }
            if (!allRead) {
                return;
            }
            anyModel = FALSE;
            for (modelIndex = 0; modelIndex < loader->mModelCount; modelIndex++) {
                modelSlot = &loader->mModels[modelIndex];
                if (modelSlot->mModelName != NULL) {
                    snprintf(path, 0x40, "%s:%s.nsbmd", gItemArcMountNames[(u16) modelSlot->mArchiveIndex],
                             modelSlot->mModelName);
                    modelSlot->mResFile = ArchiveFileGetAddress(path);
                    modelSlot->mModelRes = CreateModelRes(loader->mHeap, modelSlot->mResFile);
                    AddModelRes(modelSlot->mModelRes);
                    anyModel = TRUE;
                } else {
                    modelSlot->mModelRes = NULL;
                }
            }
            loader->mState = MODEL_LOADER_STATE_CREATE;
            if (anyModel) {
                for (index = 0; index < loader->mModelCount; index++) {
                    modelRes = loader->mModels[index].mModelRes;
                    if (modelRes == NULL) {
                        continue;
                    }
                    resFile = modelRes->mResFile;
                    tex = NNS_G3dGetTex(resFile);
                    if (tex != NULL) {
                        texSize = NNS_G3dTexGetRequiredSize(tex);
                        NNS_G3dTex4x4GetRequiredSize(tex);
                        plttSize = NNS_G3dPlttGetRequiredSize(tex);
                        plttKey = PackPlttKey(loader->mPlttUsedSize + GetVramKeyAddr(loader->mPlttVramKey), plttSize);
                        texKey = PackTexKey(loader->mTexUsedSize + GetVramKeyAddr(loader->mTexVramKey), texSize);
                        NNS_G3dTexSetTexKey(tex, texKey, 0);
                        NNS_G3dPlttSetPlttKey(tex, plttKey);
                        loader->mTexUsedSize += texSize;
                        loader->mPlttUsedSize += plttSize;
                        QueueResTexTransfer(tex);
                        QueueResPlttTransfer(tex);
                    }
                    mdlSet = NNS_G3dGetMdlSet(resFile);
                    if (tex != NULL) {
                        NNS_G3dBindMdlSet(mdlSet, tex);
                    }
                }
            }
            loader->mTexUsedSize = 0;
            loader->mPlttUsedSize = 0;
            break;
        case MODEL_LOADER_STATE_CREATE:
            loader->mState = MODEL_LOADER_STATE_READY;
            for (i = 0; i < loader->mObjectCount; i++) {
                object = &loader->mObjects[i];
                object->mObject = CreateModelObject(loader->mHeap, object->mObjectSize,
                                                    loader->mModels[object->mModelIndex].mModelRes);
                if (loader->mModelCallback != NULL) {
                    loader->mModelCallback(loader, 0, i);
                }
                AddChildNode(&loader->mNode, &object->mObject->mModelObject.mNode);
            }
            if (loader->mModelCallback != NULL) {
                loader->mModelCallback(loader, 1, -1);
            }
            break;
        case MODEL_LOADER_STATE_READY:
            break;
        case MODEL_LOADER_STATE_RELEASE:
            loader->mState = MODEL_LOADER_STATE_IDLE;
            for (index = 0; index < loader->mObjectCount; index++) {
                object = &loader->mObjects[index];
                if (loader->mModelCallback != NULL) {
                    loader->mModelCallback(loader, 2, index);
                }
                RemoveChildNode(&loader->mNode, &object->mObject->mModelObject.mNode);
                object->mObject = NULL;
            }
            loader->mObjectCount = 0;
            if (loader->mModelCallback != NULL) {
                loader->mModelCallback(loader, 3, -1);
            }
            for (index = 0; index < loader->mModelCount; index++) {
                modelSlot = &loader->mModels[index];
                if (modelSlot->mModelRes != NULL) {
                    RemoveModelRes(modelSlot->mModelRes);
                }
            }
            loader->mModelCount = 0;
            for (index = 0; index < loader->mArchiveCount; index++) {
                archive = &loader->mArchives[index];
                ArchiveUnload(archive->mArchive);
                archive->mArchive = NULL;
            }
            loader->mArchiveCount = 0;
            NNS_FndFreeByStateToFrmHeap(loader->mHeap, 0x49464348);
            NNS_FndRecordStateForFrmHeap(loader->mHeap, 0x49464348);
            break;
    }
}

// Empties the model and object lists ahead of new requests
void ResetModelRequests(struct ModelLoader *loader) {
    loader->mModelCount = 0;
    loader->mObjectCount = 0;
    loader->mFlags |= 2;
}

static inline void BuildItemArcPath(char *path, s32 prefix, s32 usesPrefix, const char *arcName) {
    if (prefix != NULL && usesPrefix != 0) {
        snprintf(path, 0x40, "/Item/%s_%s.narc", prefix, arcName);
    } else {
        snprintf(path, 0x40, "/Item/%s.narc", arcName);
    }
}

// Adds an item model and its objects; TRUE when a new archive read starts
BOOL AddItemModelRequest(struct ModelLoader *loader, u16 itemId, s32 objectCount, s32 objectSize) {
    s32 count;
    BOOL opened;
    s16 archiveIndex;
    const struct ItemModelName *itemModel;
    const char *arcName;
    s32 slot;
    struct ModelArchiveSlot *archive;
    s32 fileSize;
    u8 *block;
    s16 modelIndex;
    struct ModelSlot *modelSlot;
    s16 objectIndex;
    struct ModelObjectSlot *object;
    char path[68];
    enum ItemArcPrefix { ITEM_ARC_PREFIX_NONE } noPrefix;

    count = itemId;
    itemModel = &gItemModelNames[count];
    count = loader->mArchiveCount;
    opened = FALSE;
    arcName = itemModel->mArcName;
    slot = -1;
    for (archiveIndex = 0; archiveIndex < count; archiveIndex++) {
        if (strcmp(loader->mArchives[archiveIndex].mArcName, arcName) == 0) {
            slot = archiveIndex;
            break;
        }
    }
    if (slot < 0) {
        loader->mArchiveCount++;
        archive = &loader->mArchives[(s16) count];
        slot = count;
        archive->mArcName = itemModel->mArcName;
        noPrefix = 0;
        BuildItemArcPath(path, noPrefix, itemModel->mUsesPrefix, archive->mArcName);
        if (FS_OpenFile(&archive->mFile, path)) {
            fileSize = FILE_SIZE(archive->mFile);
            block = HeapAllocAligned(loader->mHeap, ((fileSize + 0xf) & ~0xf) + 0x60, 0x10);
            FS_ReadFileAsync(&archive->mFile, block + 0x60, fileSize);
            archive->mArchive = (FSArchive *) block;
            opened = TRUE;
        }
    }
    modelIndex = loader->mModelCount;
    loader->mModelCount = modelIndex + 1;
    modelSlot = &loader->mModels[modelIndex];
    modelSlot->mArchiveIndex = slot;
    modelSlot->mModelName = itemModel->mModelName;
    for (objectIndex = loader->mObjectCount; objectIndex < loader->mObjectCount + objectCount; objectIndex++) {
        object = &loader->mObjects[objectIndex];
        object->mItemId = itemId;
        object->mModelIndex = modelIndex;
        object->mObjectSize = objectSize;
        object->mObject = NULL;
    }
    loader->mObjectCount += objectCount;
    return opened;
}

void StartModelLoad(struct ModelLoader *loader) {
    loader->mFlags &= ~2;
    loader->mState = MODEL_LOADER_STATE_READ;
}

BOOL RequestModelRelease(struct ModelLoader *loader) {
    BOOL requested;

    requested = FALSE;
    if (loader->mState == MODEL_LOADER_STATE_READY) {
        requested = TRUE;
        loader->mState = MODEL_LOADER_STATE_RELEASE;
    }
    return requested;
}

s32 GetModelMountName(struct ModelLoader *loader, s32 objectIndex) {
    return (s32) gItemArcMountNames[loader->mModels[loader->mObjects[(s16) objectIndex].mModelIndex].mArchiveIndex];
}
