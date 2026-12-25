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

const s32 gBreedDogAcceVariants[22] = {0, 1, 2, 0, 2, 0, 0, 2, 0, 2, 2, 0, 2, 1, 0, 2, 0, 2, 2, 0, 2, 2};

const u32 gDogAcceHeapTags[3] = {0x41434830, 0x41434831, 0x41434832};
char data_0214a220[4] = "NA0";
char data_0214a218[4] = "NA2";
char data_0214a21c[4] = "NA1";
u8 gDogAcceNkbsdPathFormat[12] = "%s:%s.nkbsd";
u8 gDogAcceNsbmdPathFormat[12] = "%s:%s.nsbmd";
char *gDogAcceArcNames[3] = {data_0214a220, data_0214a21c, data_0214a218};
u8 gDogAcceNarcPathFormat[] = "/DogAcce/%s.narc";
struct DogAcceManager *gDogAcce;

s32 func_02115060(struct DogObject *a0) {
    return gBreedDogAcceVariants[GetDogBreed(a0)];
}

struct DogAcceManager *func_02115050(void) {
    return gDogAcce;
}

void func_02114e70(s32 *a0) {
    s32 v1;

    gDogAcce = HeapAlloc(a0, 0x1b8);
    InitGroupNode(&gDogAcce->mNode);
    gDogAcce->mHeap = CreateFrmHeapFromFront(a0, 0xa000);
    for (v1 = 0; v1 < 3; v1++) {
        gDogAcce->mArcFiles[v1].mUnk_50 = CreateFrmHeapFromFront(gDogAcce->mHeap, 0x2800);
        gDogAcce->mArcFiles[v1].mUnk_44 = HeapAllocAligned(gDogAcce->mArcFiles[v1].mUnk_50, 0x27c0, 0x10);
        gDogAcce->mSlots[v1].mHeap = CreateFrmHeapFromFront(gDogAcce->mHeap, 0x800);
        NNS_FndRecordStateForFrmHeap(gDogAcce->mSlots[v1].mHeap, gDogAcceHeapTags[v1]);
    }
    gDogAcce->mSlotCallback = 0;
    for (v1 = 0; v1 < 3; v1++) {
        struct Unk02087e90 *v2;

        v2 = &gDogAcce->mArcFiles[v1];
        InitFile(&v2->mUnk_00);
        v2->mUnk_4c = 0;
        v2->mUnk_48 = 0;
    }
    for (v1 = 0; v1 < 3; v1++) {
        struct DogAcceModel *v3;

        v3 = gDogAcce->mModels;
        v3[v1].mModelName = 0;
        v3[v1].mNsbmdFile = 0;
        v3[v1].mModelRes = 0;
    }
    for (v1 = 0; v1 < 3; v1++) {
        struct DogAcceSlot *v4;

        v4 = gDogAcce->mSlots;
        v4[v1].mObjectSize = 0;
        v4[v1].mModelObject = 0;
    }
    gDogAcce->mLoadIndex = -1;
    for (v1 = 0; v1 < 3; v1++) {
        gDogAcce->mSlotRequested[v1] = 0;
    }
    gDogAcce->mIsVramAllocated = 0;
    gDogAcce->mPendingTexIndex = -1;
}

void func_02114ddc(void) {
    s16 v1;
    FSArchive *v2;
    struct Unk02087e90 *v3;
    FSArchive *v5;

    v2 = 0;
    for (v1 = 0; v1 < 3; v1++) {
        v3 = &gDogAcce->mArcFiles[v1];
        if (IsFileOpen_inline(&v3->mUnk_00)) {
            CancelFile(&v3->mUnk_00);
            FS_WaitAsync(&v3->mUnk_00);
        }
        v5 = v3->mUnk_4c;
        if (v5 != 0) {
            ArchiveUnload(v5);
            v3->mUnk_4c = v2;
        }
    }
    gDogAcce = 0;
}

void func_02114d44(void) {
    s32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        gDogAcce->mTexKeys[v1] = NNS_GfdDefaultFuncAllocTexVram(0x800, 0, 0);
        gDogAcce->mPlttKeys[v1] = NNS_GfdDefaultFuncAllocPlttVram(0x400, 0, 0);
    }
    gDogAcce->mIsVramAllocated = 1;
}

void func_02114d28(struct DogObject *a0) {
    AddView3dNode(a0, &gDogAcce->mNode);
}

static inline void func_0211493c_inline3(struct ItemObject *a0, struct ColorBytes *a1) {
    if (a0 != 0) {
        SetModelEmission(&a0->mModelObject, (u16) (a1->mUnk_00 | (a1->mUnk_01 << 5) | (a1->mUnk_02 << 10)));
    }
}

void func_0211493c(void) {
    s32 v1;
    s16 v2;
    struct DogAcceModel *v4;
    struct DogAcceSlot *v5;
    struct ItemObject *v6;
    struct Unk02087e90 *v9;
    const struct DogAccessory *v7;
    struct Unk02087e90 *v3;
    struct DogAcceManager *v8;
    char b8[0x40];
    char b72[0x40];
    char b136[0x40];

    v1 = gDogAcce->mLoadIndex;
    if (v1 >= 0) {
        switch (gDogAcce->mLoadStep) {
            case 0:
                v3 = &gDogAcce->mArcFiles[v1];
                if (IsFileOpen_inline(&v3->mUnk_00)) {
                    if (IsFileBusy_inline(&v3->mUnk_00)) {
                        return;
                    }
                    v3->mUnk_4c = (FSArchive *) v3->mUnk_44;
                    ArchiveLoadFromMemory(v3->mUnk_4c, gDogAcceArcNames[v1],
                                          (NNSiFndArchiveHeader *) (v3->mUnk_44 + 0x60));
                    FS_CloseFile(&v3->mUnk_00);
                    func_0208022c(v3->mUnk_4c, 0x27c0);
                    snprintf(b8, 0x40, gDogAcceNkbsdPathFormat, gDogAcceArcNames[v1], v3->mUnk_48);
                    v3 = ArchiveFileGetAddress(b8);
                    if (v3 == 0) {
                        return;
                    }
                    func_02112bac(v3);
                    return;
                }
                v4 = &gDogAcce->mModels[v1];
                v5 = &gDogAcce->mSlots[v1];
                snprintf(b72, 0x40, gDogAcceNsbmdPathFormat, gDogAcceArcNames[v1], v4->mModelName);
                v4->mNsbmdFile = ArchiveFileGetAddress(b72);
                v4->mModelRes = CreateModelRes(v5->mHeap, v4->mNsbmdFile);
                AddModelRes(v4->mModelRes);
                gDogAcce->mPendingTexIndex = v1;
                gDogAcce->mLoadStep = 1;
                return;
            case 1:
                v5 = &gDogAcce->mSlots[v1];
                v5->mModelObject = CreateModelObject(v5->mHeap, v5->mObjectSize, gDogAcce->mModels[v1].mModelRes);
                func_0211493c_inline3(v5->mModelObject, &gEmissionColor);
                SetModelDiffuse(v5->mModelObject, 0x7fff);
                SetModelLightFlags(v5->mModelObject, 3);
                v6 = v5->mModelObject;
                v6->mModelObject.mModelFlags |= 8;
                v6->mModelObject.mMatId = 0;
                v6->mModelObject.mShpId = 0;
                if (gDogAcce->mSlotCallback) {
                    gDogAcce->mSlotCallback(0, v1, gDogAcce->mRequests[v1].mKind);
                }
                AddChildNode(&gDogAcce->mNode, v5->mModelObject);
                gDogAcce->mSlotRequested[v1] = 0;
                gDogAcce->mLoadIndex = -1;
                return;
        }
        return;
    }
    for (v2 = 0; v2 < 3; v2++) {
        if (gDogAcce->mSlotRequested[v2]) {
            if (gDogAcce->mSlots[v2].mModelObject) {
                func_02114698(v2);
                gDogAcce->mSlotRequested[v2] = 1;
            }
            gDogAcce->mLoadIndex = v2;
            gDogAcce->mLoadStep = 0;
            v8 = gDogAcce;
            v9 = &v8->mArcFiles[v2];
            v7 = &data_02132514[v8->mRequests[v2].mKind];
            v9->mUnk_48 = (s32) v7->mArcNames[v8->mRequests[v2].mVariant];
            snprintf(b136, 0x40, gDogAcceNarcPathFormat, v9->mUnk_48);
            if (FS_OpenFile(&v9->mUnk_00, b136)) {
                FS_ReadFileAsync(v9, v9->mUnk_44 + 0x60, v9->mUnk_00.mProp.w.mUnk_08 - v9->mUnk_00.mProp.w.mUnk_04);
            }
            gDogAcce->mModels[v2].mModelName = v7->mModelNames[gDogAcce->mRequests[v2].mVariant];
            v5 = gDogAcce->mSlots;
            v5[v2].mObjectSize = gDogAcce->mRequests[v2].mObjectSize;
            v5[v2].mModelObject = 0;
            v2 = 3;
        }
    }
}

void func_02114820(void) {
    struct DogAcceManager *v1;
    s32 v2;
    struct Unk020ca3a8 *v3;
    NNSG3dResFileHeader *v4;
    NNSG3dResTex *v5;
    u32 v6;
    u32 v7;
    u32 v8;

    v1 = gDogAcce;
    v2 = v1->mPendingTexIndex;
    if (v2 < 0) {
        return;
    }
    v3 = v1->mModels[v2].mModelRes;
    if (v3) {
        v4 = v3->mUnk_08;
        v5 = NNS_G3dGetTex(v4);
        if (v5) {
            v6 = NNS_G3dTexGetRequiredSize(v5);
            v7 = NNS_G3dPlttGetRequiredSize(v5);
            v8 = (gDogAcce->mPlttKeys[v2] & 0xffff) << 3;
            gDogAcce->mTexKeys[v2] = (0xffff & (u32) ((gDogAcce->mTexKeys[v2] & 0xffff) << 3) >> 3) | (v6 >> 4 << 0x10);
            gDogAcce->mPlttKeys[v2] = (v7 >> 3 << 0x10) | (0xffff & (v8 >> 3));
            NNS_G3dTexSetTexKey(v5, gDogAcce->mTexKeys[v2], 0);
            NNS_G3dPlttSetPlttKey(v5, gDogAcce->mPlttKeys[v2]);
            NNS_G3dTexLoad(v5, 1);
            NNS_G3dPlttLoad(v5, 1);
            NNS_G3dBindMdlSet(NNS_G3dGetMdlSet(v4), v5);
        }
    }
    gDogAcce->mPendingTexIndex = -1;
}

s32 func_021147b8(struct DogAcceRequest *a0) {
    if (gDogAcce->mSlotRequested[a0->mDogIndex] == 0) {
        gDogAcce->mSlotRequested[a0->mDogIndex] = 1;
        gDogAcce->mRequests[a0->mDogIndex] = *a0;
        return 1;
    }
    return 0;
}

s32 func_02114698(s32 a0) {
    struct DogAcceSlot *v1;
    struct Unk02087e90 *v2;
    u32 v3;

    if (gDogAcce->mLoadIndex != a0) {
        gDogAcce->mSlotRequested[a0] = 0;
        v1 = &gDogAcce->mSlots[a0];
        if (gDogAcce->mSlotCallback) {
            gDogAcce->mSlotCallback(1, a0, gDogAcce->mRequests[a0].mKind);
        }
        RemoveChildNode(&gDogAcce->mNode, v1->mModelObject);
        v1->mModelObject = 0;
        if (gDogAcce->mModels[a0].mModelRes) {
            RemoveModelRes(gDogAcce->mModels[a0].mModelRes);
        }
        v2 = &gDogAcce->mArcFiles[a0];
        ArchiveUnload(v2->mUnk_4c);
        v2->mUnk_4c = 0;
        v3 = gDogAcceHeapTags[a0];
        NNS_FndFreeByStateToFrmHeap(gDogAcce->mSlots[a0].mHeap, v3);
        NNS_FndRecordStateForFrmHeap(gDogAcce->mSlots[a0].mHeap, v3);
        return 1;
    }
    return 0;
}

void *func_02114684(void (*a0)()) {
    gDogAcce->mSlotCallback = a0;
    return a0;
}

s32 func_02114674(s32 a0) {
    return (s32) gDogAcceArcNames[a0];
}
