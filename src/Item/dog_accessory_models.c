#include "Item/dog_accessory_models.h"
#include "System/game_heap_helpers.h"
#include "model_texture_bind.h"
#include "palette_vram_key_set.h"
#include "mounted_archive_unmount.h"
#include "file_wait_async.h"
#include "Item/item_object_init.h"
#include "file_cancel.h"
#include "Item/trophy_items.h"
#include "bounded_string_print.h"
#include "archive_file_address.h"
#include "archive_memory_load.h"
#include "file_read_calls.h"
#include "file_open_read_and_seek.h"
#include "card_common_init.h"
#include "frame_heap_state_record.h"
#include "texture_vram_load.h"
#include "Item/dog_accessory_table.h"
#include "file_command_dispatch.h"
#include "Field/time_of_day_light.h"
#include "reset_texture_matrix_translate.h"
#include "Item/item_update_and_draw.h"
#define DOG_ACCE_LOAD_ARCHIVE 0
#define DOG_ACCE_LOAD_MODEL 1

const s32 gBreedDogAcceVariants[22] = {0, 1, 2, 0, 2, 0, 0, 2, 0, 2, 2, 0, 2, 1, 0, 2, 0, 2, 2, 0, 2, 2};

const u32 gDogAcceHeapTags[3] = {0x41434830, 0x41434831, 0x41434832};
char gDogAcceArcNameNA0[4] = "NA0";
char gDogAcceArcNameNA2[4] = "NA2";
char gDogAcceArcNameNA1[4] = "NA1";
u8 gDogAcceNkbsdPathFormat[12] = "%s:%s.nkbsd";
u8 gDogAcceNsbmdPathFormat[12] = "%s:%s.nsbmd";
char *gDogAcceArcNames[3] = {gDogAcceArcNameNA0, gDogAcceArcNameNA1, gDogAcceArcNameNA2};
u8 gDogAcceNarcPathFormat[] = "/DogAcce/%s.narc";
struct DogAcceManager *gDogAcce;

s32 GetBreedDogAcceVariant(struct DogObject *dog) {
    return gBreedDogAcceVariants[GetDogBreed(dog)];
}

struct DogAcceManager *GetDogAcce(void) {
    return gDogAcce;
}

void InitDogAcce(s32 *heap) {
    s32 i;

    gDogAcce = HeapAlloc(heap, 0x1b8);
    InitGroupNode(&gDogAcce->mNode);
    gDogAcce->mHeap = CreateFrmHeapFromFront(heap, 0xa000);
    for (i = 0; i < 3; i++) {
        gDogAcce->mArcFiles[i].mHeap = CreateFrmHeapFromFront(gDogAcce->mHeap, 0x2800);
        gDogAcce->mArcFiles[i].mBuffer = HeapAllocAligned(gDogAcce->mArcFiles[i].mHeap, 0x27c0, 0x10);
        gDogAcce->mSlots[i].mHeap = CreateFrmHeapFromFront(gDogAcce->mHeap, 0x800);
        NNS_FndRecordStateForFrmHeap(gDogAcce->mSlots[i].mHeap, gDogAcceHeapTags[i]);
    }
    gDogAcce->mSlotCallback = NULL;
    for (i = 0; i < 3; i++) {
        struct DogAcceArcFile *arcFile;

        arcFile = &gDogAcce->mArcFiles[i];
        InitFile(&arcFile->mFile);
        arcFile->mArchive = NULL;
        arcFile->mArcName = 0;
    }
    for (i = 0; i < 3; i++) {
        struct DogAcceModel *model;

        model = gDogAcce->mModels;
        model[i].mModelName = NULL;
        model[i].mNsbmdFile = NULL;
        model[i].mModelRes = NULL;
    }
    for (i = 0; i < 3; i++) {
        struct DogAcceSlot *slot;

        slot = gDogAcce->mSlots;
        slot[i].mObjectSize = 0;
        slot[i].mModelObject = NULL;
    }
    gDogAcce->mLoadIndex = -1;
    for (i = 0; i < 3; i++) {
        gDogAcce->mSlotRequested[i] = FALSE;
    }
    gDogAcce->mIsVramAllocated = FALSE;
    gDogAcce->mPendingTexIndex = -1;
}

void ReleaseDogAcce(void) {
    s16 i;
    struct DogAcceArcFile *arcFile;
    FSArchive *archive;

    for (i = 0; i < 3; i++) {
        arcFile = &gDogAcce->mArcFiles[i];
        if (IsFileOpen(&arcFile->mFile)) {
            CancelFile(&arcFile->mFile);
            FS_WaitAsync(&arcFile->mFile);
        }
        archive = arcFile->mArchive;
        if (archive != NULL) {
            ArchiveUnload(archive);
            arcFile->mArchive = NULL;
        }
    }
    gDogAcce = NULL;
}

void InitDogAcceVram(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        gDogAcce->mTexKeys[i] = NNS_GfdDefaultFuncAllocTexVram(0x800, 0, 0);
        gDogAcce->mPlttKeys[i] = NNS_GfdDefaultFuncAllocPlttVram(0x400, 0, 0);
    }
    gDogAcce->mIsVramAllocated = TRUE;
}

void AddDogAcceDrawList(struct View3d *view) {
    AddView3dNode(view, &gDogAcce->mNode);
}

static inline void SetDogAcceEmission(struct ItemObject *object, struct ColorBytes *color) {
    if (object != NULL) {
        SetModelEmission(&object->mModelObject, (u16) (color->mRed | (color->mGreen << 5) | (color->mBlue << 10)));
    }
}

void UpdateDogAcceLoad(void) {
    s32 loadIndex;
    s16 i;
    struct DogAcceModel *model;
    struct DogAcceSlot *slot;
    struct ItemObject *object;
    struct DogAcceArcFile *nextFile;
    const struct DogAccessory *accessory;
    struct DogAcceArcFile *arcFile;
    void *toonTable;
    struct DogAcceManager *manager;
    char toonPath[0x40];
    char modelPath[0x40];
    char narcPath[0x40];

    loadIndex = gDogAcce->mLoadIndex;
    if (loadIndex >= 0) {
        switch (gDogAcce->mLoadStep) {
            case DOG_ACCE_LOAD_ARCHIVE:
                arcFile = &gDogAcce->mArcFiles[loadIndex];
                if (IsFileOpen(&arcFile->mFile)) {
                    if (IsFileBusy_inline(&arcFile->mFile)) {
                        return;
                    }
                    arcFile->mArchive = (FSArchive *) arcFile->mBuffer;
                    ArchiveLoadFromMemory(arcFile->mArchive, gDogAcceArcNames[loadIndex],
                                          (NNSiFndArchiveHeader *) (arcFile->mBuffer + 0x60));
                    FS_CloseFile(&arcFile->mFile);
                    DC_FlushRange(arcFile->mArchive, 0x27c0);
                    snprintf(toonPath, 0x40, gDogAcceNkbsdPathFormat, gDogAcceArcNames[loadIndex], arcFile->mArcName);
                    toonTable = ArchiveFileGetAddress(toonPath);
                    if (toonTable == NULL) {
                        return;
                    }
                    SetToonTableWrapper(toonTable);
                    return;
                }
                model = &gDogAcce->mModels[loadIndex];
                slot = &gDogAcce->mSlots[loadIndex];
                snprintf(modelPath, 0x40, gDogAcceNsbmdPathFormat, gDogAcceArcNames[loadIndex], model->mModelName);
                model->mNsbmdFile = ArchiveFileGetAddress(modelPath);
                model->mModelRes = CreateModelRes(slot->mHeap, model->mNsbmdFile);
                AddModelRes(model->mModelRes);
                gDogAcce->mPendingTexIndex = loadIndex;
                gDogAcce->mLoadStep = DOG_ACCE_LOAD_MODEL;
                return;
            case DOG_ACCE_LOAD_MODEL:
                slot = &gDogAcce->mSlots[loadIndex];
                slot->mModelObject =
                    CreateModelObject(slot->mHeap, slot->mObjectSize, gDogAcce->mModels[loadIndex].mModelRes);
                SetDogAcceEmission(slot->mModelObject, &gEmissionColor);
                SetModelDiffuse(slot->mModelObject, 0x7fff);
                SetModelLightFlags(slot->mModelObject, 3);
                object = slot->mModelObject;
                object->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
                object->mModelObject.mMatId = 0;
                object->mModelObject.mShpId = 0;
                if (gDogAcce->mSlotCallback) {
                    gDogAcce->mSlotCallback(DOG_ACCE_EVENT_LOADED, loadIndex, gDogAcce->mRequests[loadIndex].mKind);
                }
                AddChildNode(&gDogAcce->mNode, slot->mModelObject);
                gDogAcce->mSlotRequested[loadIndex] = FALSE;
                gDogAcce->mLoadIndex = -1;
                return;
        }
        return;
    }
    for (i = 0; i < 3; i++) {
        if (gDogAcce->mSlotRequested[i]) {
            if (gDogAcce->mSlots[i].mModelObject) {
                UnloadDogAcceSlot(i);
                gDogAcce->mSlotRequested[i] = TRUE;
            }
            gDogAcce->mLoadIndex = i;
            gDogAcce->mLoadStep = DOG_ACCE_LOAD_ARCHIVE;
            manager = gDogAcce;
            nextFile = &manager->mArcFiles[i];
            accessory = &gDogAccessories[manager->mRequests[i].mKind];
            nextFile->mArcName = accessory->mArcNames[manager->mRequests[i].mVariant];
            snprintf(narcPath, 0x40, gDogAcceNarcPathFormat, nextFile->mArcName);
            if (FS_OpenFile(&nextFile->mFile, narcPath)) {
                FS_ReadFileAsync(nextFile, nextFile->mBuffer + 0x60, FILE_SIZE(nextFile->mFile));
            }
            gDogAcce->mModels[i].mModelName = accessory->mModelNames[gDogAcce->mRequests[i].mVariant];
            slot = gDogAcce->mSlots;
            slot[i].mObjectSize = gDogAcce->mRequests[i].mObjectSize;
            slot[i].mModelObject = NULL;
            i = 3;
        }
    }
}

void UploadDogAcceTextures(void) {
    struct DogAcceManager *manager;
    s32 index;
    struct ModelRes *modelRes;
    NNSG3dResFileHeader *file;
    NNSG3dResTex *tex;
    u32 texSize;
    u32 plttSize;
    u32 plttAddr;

    manager = gDogAcce;
    index = manager->mPendingTexIndex;
    if (index < 0) {
        return;
    }
    modelRes = manager->mModels[index].mModelRes;
    if (modelRes) {
        file = modelRes->mResFile;
        tex = NNS_G3dGetTex(file);
        if (tex) {
            texSize = NNS_G3dTexGetRequiredSize(tex);
            plttSize = NNS_G3dPlttGetRequiredSize(tex);
            plttAddr = (gDogAcce->mPlttKeys[index] & 0xffff) << 3;
            gDogAcce->mTexKeys[index] =
                (0xffff & (u32) ((gDogAcce->mTexKeys[index] & 0xffff) << 3) >> 3) | (texSize >> 4 << 0x10);
            gDogAcce->mPlttKeys[index] = (plttSize >> 3 << 0x10) | (0xffff & (plttAddr >> 3));
            NNS_G3dTexSetTexKey(tex, gDogAcce->mTexKeys[index], 0);
            NNS_G3dPlttSetPlttKey(tex, gDogAcce->mPlttKeys[index]);
            NNS_G3dTexLoad(tex, TRUE);
            NNS_G3dPlttLoad(tex, TRUE);
            NNS_G3dBindMdlSet(NNS_G3dGetMdlSet(file), tex);
        }
    }
    gDogAcce->mPendingTexIndex = -1;
}

BOOL RequestDogAcce(struct DogAcceRequest *request) {
    if (!gDogAcce->mSlotRequested[request->mDogIndex]) {
        gDogAcce->mSlotRequested[request->mDogIndex] = TRUE;
        gDogAcce->mRequests[request->mDogIndex] = *request;
        return TRUE;
    }
    return FALSE;
}

BOOL UnloadDogAcceSlot(s32 slotIndex) {
    struct DogAcceSlot *slot;
    struct DogAcceArcFile *arcFile;
    u32 heapTag;

    if (gDogAcce->mLoadIndex != slotIndex) {
        gDogAcce->mSlotRequested[slotIndex] = FALSE;
        slot = &gDogAcce->mSlots[slotIndex];
        if (gDogAcce->mSlotCallback) {
            gDogAcce->mSlotCallback(DOG_ACCE_EVENT_UNLOADED, slotIndex, gDogAcce->mRequests[slotIndex].mKind);
        }
        RemoveChildNode(&gDogAcce->mNode, slot->mModelObject);
        slot->mModelObject = NULL;
        if (gDogAcce->mModels[slotIndex].mModelRes) {
            RemoveModelRes(gDogAcce->mModels[slotIndex].mModelRes);
        }
        arcFile = &gDogAcce->mArcFiles[slotIndex];
        ArchiveUnload(arcFile->mArchive);
        arcFile->mArchive = NULL;
        heapTag = gDogAcceHeapTags[slotIndex];
        NNS_FndFreeByStateToFrmHeap(gDogAcce->mSlots[slotIndex].mHeap, heapTag);
        NNS_FndRecordStateForFrmHeap(gDogAcce->mSlots[slotIndex].mHeap, heapTag);
        return TRUE;
    }
    return FALSE;
}

void *SetDogAcceSlotCallback(void (*callback)()) {
    gDogAcce->mSlotCallback = callback;
    return callback;
}

char *GetDogAcceArcName(s32 index) {
    return gDogAcceArcNames[index];
}
