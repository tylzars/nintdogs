#include "main/code_02114674.h"
#include "main/code_021143e8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_0207353c.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0207e124.h"
#include "code_02087edc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "file_open_read_and_seek.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "main/code_02114048.h"
#include "main/code_02115084.h"
#include "main/code_02112af0.h"
#include "main/code_020c9720.h"
#include "code_020a6d78.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020652a4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_02132260.h"
#include "code_02087034.h"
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
        gDogAcce->mArcFiles[i].mUnk_50 = CreateFrmHeapFromFront(gDogAcce->mHeap, 0x2800);
        gDogAcce->mArcFiles[i].mUnk_44 = HeapAllocAligned(gDogAcce->mArcFiles[i].mUnk_50, 0x27c0, 0x10);
        gDogAcce->mSlots[i].mHeap = CreateFrmHeapFromFront(gDogAcce->mHeap, 0x800);
        NNS_FndRecordStateForFrmHeap(gDogAcce->mSlots[i].mHeap, gDogAcceHeapTags[i]);
    }
    gDogAcce->mSlotCallback = NULL;
    for (i = 0; i < 3; i++) {
        struct Unk02087e90 *arcFile;

        arcFile = &gDogAcce->mArcFiles[i];
        InitFile(&arcFile->mUnk_00);
        arcFile->mUnk_4c = NULL;
        arcFile->mUnk_48 = 0;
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
    FSArchive *noArchive;
    struct Unk02087e90 *arcFile;
    FSArchive *archive;

    noArchive = NULL;
    for (i = 0; i < 3; i++) {
        arcFile = &gDogAcce->mArcFiles[i];
        if (IsFileOpen_inline(&arcFile->mUnk_00)) {
            CancelFile(&arcFile->mUnk_00);
            FS_WaitAsync(&arcFile->mUnk_00);
        }
        archive = arcFile->mUnk_4c;
        if (archive != NULL) {
            ArchiveUnload(archive);
            arcFile->mUnk_4c = noArchive;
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

void AddDogAcceDrawList(struct DogObject *view) {
    AddView3dNode(view, &gDogAcce->mNode);
}

static inline void SetDogAcceEmission(struct ItemObject *object, struct ColorBytes *color) {
    if (object != NULL) {
        SetModelEmission(&object->mModelObject,
                         (u16) (color->mUnk_00 | (color->mUnk_01 << 5) | (color->mUnk_02 << 10)));
    }
}

void UpdateDogAcceLoad(void) {
    s32 loadIndex;
    s16 i;
    struct DogAcceModel *model;
    struct DogAcceSlot *slot;
    struct ItemObject *object;
    struct Unk02087e90 *nextFile;
    const struct DogAccessory *accessory;
    struct Unk02087e90 *arcFile;
    struct DogAcceManager *manager;
    char toonPath[0x40];
    char modelPath[0x40];
    char narcPath[0x40];

    loadIndex = gDogAcce->mLoadIndex;
    if (loadIndex >= 0) {
        switch (gDogAcce->mLoadStep) {
            case DOG_ACCE_LOAD_ARCHIVE:
                arcFile = &gDogAcce->mArcFiles[loadIndex];
                if (IsFileOpen_inline(&arcFile->mUnk_00)) {
                    if (IsFileBusy_inline(&arcFile->mUnk_00)) {
                        return;
                    }
                    arcFile->mUnk_4c = (FSArchive *) arcFile->mUnk_44;
                    ArchiveLoadFromMemory(arcFile->mUnk_4c, gDogAcceArcNames[loadIndex],
                                          (NNSiFndArchiveHeader *) (arcFile->mUnk_44 + 0x60));
                    FS_CloseFile(&arcFile->mUnk_00);
                    func_0208022c(arcFile->mUnk_4c, 0x27c0);
                    snprintf(toonPath, 0x40, gDogAcceNkbsdPathFormat, gDogAcceArcNames[loadIndex], arcFile->mUnk_48);
                    arcFile = ArchiveFileGetAddress(toonPath);
                    if (arcFile == NULL) {
                        return;
                    }
                    SetToonTableWrapper(arcFile);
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
                object->mModelObject.mModelFlags |= 8;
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
            accessory = &data_02132514[manager->mRequests[i].mKind];
            nextFile->mUnk_48 = (s32) accessory->mArcNames[manager->mRequests[i].mVariant];
            snprintf(narcPath, 0x40, gDogAcceNarcPathFormat, nextFile->mUnk_48);
            if (FS_OpenFile(&nextFile->mUnk_00, narcPath)) {
                FS_ReadFileAsync(nextFile, nextFile->mUnk_44 + 0x60,
                                 nextFile->mUnk_00.mProp.w.mUnk_08 - nextFile->mUnk_00.mProp.w.mUnk_04);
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
    struct Unk020ca3a8 *modelRes;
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
        file = modelRes->mUnk_08;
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
            NNS_G3dTexLoad(tex, 1);
            NNS_G3dPlttLoad(tex, 1);
            NNS_G3dBindMdlSet(NNS_G3dGetMdlSet(file), tex);
        }
    }
    gDogAcce->mPendingTexIndex = -1;
}

BOOL RequestDogAcce(struct DogAcceRequest *request) {
    if (gDogAcce->mSlotRequested[request->mDogIndex] == FALSE) {
        gDogAcce->mSlotRequested[request->mDogIndex] = TRUE;
        gDogAcce->mRequests[request->mDogIndex] = *request;
        return TRUE;
    }
    return FALSE;
}

BOOL UnloadDogAcceSlot(s32 slotIndex) {
    struct DogAcceSlot *slot;
    struct Unk02087e90 *arcFile;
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
        ArchiveUnload(arcFile->mUnk_4c);
        arcFile->mUnk_4c = NULL;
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

s32 GetDogAcceArcName(s32 index) {
    return (s32) gDogAcceArcNames[index];
}
