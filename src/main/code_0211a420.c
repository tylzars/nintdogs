#include "main/code_0211a420.h"
#include "main/code_0211a140.h"
#include "main/code_0211ae24.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02118a30.h"
#include "tick_counter_and_alarm_init.h"
#include "sin_cos_table.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

// no item is waiting to be loaded
#define ITEM_VIEW_ITEM_NONE 0xffff
struct ItemView3d *gItemView3d = NULL;

void SetupOptionTopSceneEnter(void) {
    if (gConsole->mPrevScene != 5) {
        return;
    }
    StartSubFadeToClear(0x14);
}

void UpdateOptionTopSceneEnter(void) {
    if (gConsole->mPrevScene == 5) {
        if (IsSubBrightnessFadeClear() != 0) {
            return;
        }
        FinishConsoleSceneEnter();
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOptionTopSceneLeave(void) {}

void UpdateOptionTopSceneLeave(struct OptionTopScene *scene) {
    if (scene->mSavedChoice == -1) {
        if (!IsSubBrightnessFadeFaded()) {
            return;
        }
        gConsole->mLeaveDone = 1;
        return;
    }
    gConsole->mLeaveDone = 1;
}

BOOL IsItemView3dCreated(void) {
    s32 created;

    if (gItemView3d) {
        created = TRUE;
    } else {
        created = FALSE;
    }
    return created;
}

struct ItemView3d *CreateItemView3d(NNSFndHeapHandle heap, struct View3d *view) {
    struct ItemView3d *itemView;

    gItemView3d = HeapAlloc(heap, 0x28);
    gItemView3d->mLoader = CreateModelLoader(heap);
    gItemView3d->mLoader->mModelCallback = SetItemView3dModel;
    gItemView3d->mModel = NULL;
    gItemView3d->mVisible = 1;
    gItemView3d->mModelId = ITEM_VIEW_ITEM_NONE;
    gItemView3d->mLoadRequested = 0;
    gItemView3d->mLoading = 0;
    itemView = gItemView3d;
    itemView->mView3d = view;
    return itemView;
}

struct ItemView3d **ReleaseItemView3d(void) {
    ReleaseModelLoader(gItemView3d->mLoader);
    gItemView3d = NULL;
    return &gItemView3d;
}

void InitItemView3dVram(void) {
    AllocModelLoaderVram(gItemView3d->mLoader);
}

void AddItemView3dDrawList(void) {
    struct ItemView3d *itemView;

    itemView = gItemView3d;
    AddModelLoaderToView(itemView->mLoader, itemView->mView3d);
}

void UpdateItemView3d(void) {
    struct ItemView3d *checkView;
    struct ItemView3d *loadView;
    struct ItemView3d *sizeView;
    s32 sizeValue;
    struct ItemView3d *distanceView;
    s32 distanceValue;

    UpdateModelLoader(gItemView3d->mLoader);
    checkView = gItemView3d;
    if (checkView->mLoadRequested != 0) {
        ResetModelRequests(checkView->mLoader);
        loadView = gItemView3d;
        AddItemModelRequest(loadView->mLoader, loadView->mModelId, 1, 0x88);
        StartModelLoad(gItemView3d->mLoader);
        sizeView = gItemView3d;
        sizeValue = sizeView->mItem->mViewModelY << 0xc;
        sizeView->mModelY = sizeValue / 10;
        distanceView = gItemView3d;
        distanceValue = distanceView->mItem->mViewDistance << 0xc;
        distanceView->mCameraDistance = distanceValue / 10;
        gItemView3d->mLoadRequested = 0;
        gItemView3d->mModelId = ITEM_VIEW_ITEM_NONE;
        gItemView3d->mLoading = 1;
    }
    if (gItemView3d->mModel == NULL) {
        return;
    }
    RotateItemView3dModel();
}

// Turns the item model by the held keys, and slowly spins it unless a key turns it sideways.
void RotateItemView3dModel(void) {
    s32 pitch;
    s32 heldKeys;
    MtxFx43 *matrix;
    s32 yaw;
    const s16 *pitchTable;
    const s16 *yawTable;
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 *rowXPtr;
    Vec3 *rowZPtr;
    struct ItemView3d *itemView;
    struct ModelObject *shownModel;
    struct ModelObject *hiddenModel;
    MtxFx43 matrixCopy;
    MtxFx43 pitchMtx;
    MtxFx43 yawMtx;
    Vec3 rowX;
    Vec3 rowY;
    Vec3 rowZ;

    heldKeys = gKeyState.mDown;
    pitch = 0;
    matrix = &gItemView3d->mModel->mModelMtx;
    yaw = 0x80;
    if ((u16) (heldKeys & 0x40) != 0 || (u16) (heldKeys & 0x400) != 0) {
        pitch = 0x200;
    } else if ((u16) (heldKeys & 0x80) != 0 || (u16) (heldKeys & 2) != 0) {
        pitch = -0x200;
    }
    if ((u16) (heldKeys & 0x20) != 0 || (u16) (heldKeys & 0x800) != 0) {
        yaw = -0x200;
    } else if ((u16) (heldKeys & 0x10) != 0 || (u16) (heldKeys & 1) != 0) {
        yaw = 0x200;
    }
    pitchTable = FX_SinCosTable_;
    MTX_RotX43_(&pitchMtx, pitchTable[(u16) pitch >> 4 << 1], pitchTable[((u16) pitch >> 4 << 1) + 1]);
    yawTable = FX_SinCosTable_;
    MTX_RotY43_(&yawMtx, yawTable[(u16) yaw >> 4 << 1], yawTable[((u16) yaw >> 4 << 1) + 1]);
    ConcatMtx43(&yawMtx, matrix, matrix);
    matrixCopy = *matrix;
    ConcatMtx43(matrix, &pitchMtx, matrix);
    if (matrix->mRows[1].y < 0xc00) {
        *matrix = matrixCopy;
    }
    matrix->mRows[1].x = 0;
    rowXz = matrix->mRows[0].z;
    rowXy = matrix->mRows[0].y;
    rowX.x = matrix->mRows[0].x;
    rowX.y = rowXy;
    rowX.z = rowXz;
    rowYz = matrix->mRows[1].z;
    rowYy = matrix->mRows[1].y;
    rowY.x = matrix->mRows[1].x;
    rowY.y = rowYy;
    rowY.z = rowYz;
    VEC_CrossProduct(&rowX, &rowY, &rowZ);
    rowXPtr = &rowX;
    NormalizeAndGetLength(rowXPtr, rowXPtr);
    rowZPtr = &rowZ;
    NormalizeAndGetLength(rowZPtr, rowZPtr);
    VEC_CrossProduct(&rowZ, &rowX, &rowY);
    matrix->mRows[0].x = rowX.x;
    matrix->mRows[0].y = rowX.y;
    matrix->mRows[0].z = rowX.z;
    matrix->mRows[1].x = rowY.x;
    matrix->mRows[1].y = rowY.y;
    matrix->mRows[1].z = rowY.z;
    matrix->mRows[2].x = rowZ.x;
    matrix->mRows[2].y = rowZ.y;
    matrix->mRows[2].z = rowZ.z;
    itemView = gItemView3d;
    if (itemView->mVisible != 0) {
        shownModel = itemView->mModel;
        shownModel->mModelFlags &= ~1;
    } else {
        hiddenModel = itemView->mModel;
        hiddenModel->mModelFlags |= 1;
    }
}

// Item loader callback: poses a loaded model and drops it when unloaded.
void SetItemView3dModel(struct ModelLoader *loader, s32 event, s32 slot) {
    struct ItemView3d *itemView;
    struct ItemEntry *entry;
    s32 itemId;
    struct ModelObject *model;
    MtxFx43 *modelMtx;
    struct Camera *camera;
    s32 distance;
    struct ItemView3d *scaleView;
    struct ItemView3d *loadedView;

    if (event == 0) {
        gItemView3d->mModel = &loader->mObjects[(s16) slot].mObject->mModelObject;
        {
            struct ItemViewAxisX axisX = {{0xc36, -1543, 0x865}};
            struct ItemViewAxisY axisY = {{0, 0xcff, 0x954}};
            struct ItemViewAxisZ axisZ = {{-2646, -1823, 0x9ec}};

            itemView = gItemView3d;
            entry = itemView->mItem;
            if (entry) {
                itemId = entry->mModelId;
                switch (itemId) {
                    case 2:
                    case 0xe:
                    case 0x14:
                    case 0x1c:
                    case 0x34:
                    case 0x35:
                    case 0x36:
                    case 0x47:
                    case 0x54:
                    case 0x55:
                    case 0x56:
                    case 0x5f:
                    case 0x60:
                    case 0x61:
                    case 0x63:
                    case 0x64:
                    case 0x66:
                    case 0x67:
                    case 0x6b:
                    case 0x6d:
                    case 0x6e:
                    case 0x77:
                    case 0x78:
                    case 0x79:
                    case 0x7a:
                    case 0x7b:
                    case 0x7c:
                    case 0x7d:
                    case 0x7e:
                    case 0xa5:
                    case 0xaa:
                    case 0xb1:
                    case 0xb2:
                    case 0xbe:
                        axisX.mVec.mX = 0xea8;
                        axisX.mVec.mY = -0x115;
                        axisX.mVec.mZ = 0x652;
                        axisY.mVec.mX = 2;
                        axisY.mVec.mY = 0xfc5;
                        axisY.mVec.mZ = 0x2af;
                        axisZ.mVec.mX = 0xfffff996;
                        axisZ.mVec.mY = -0x275;
                        axisZ.mVec.mZ = 0xe73;
                        break;
                }
            }
            model = itemView->mModel;
            modelMtx = &model->mModelMtx;
            model->mModelMtx.mRows[0].x = axisX.mVec.mX;
            modelMtx->mRows[0].y = axisX.mVec.mY;
            modelMtx->mRows[0].z = axisX.mVec.mZ;
            modelMtx->mRows[1].x = axisY.mVec.mX;
            modelMtx->mRows[1].y = axisY.mVec.mY;
            modelMtx->mRows[1].z = axisY.mVec.mZ;
            modelMtx->mRows[2].x = axisZ.mVec.mX;
            modelMtx->mRows[2].y = axisZ.mVec.mY;
            modelMtx->mRows[2].z = axisZ.mVec.mZ;
            camera = GetView3dCamera(gItemView3d->mView3d);
            distance = gItemView3d->mCameraDistance;
            camera->mPos.x = 0;
            camera->mPos.y = 0;
            camera->mPos.z = distance;
            scaleView = gItemView3d;
            scaleView->mModel->mPos.y = scaleView->mModelY;
            SetModelEmission(gItemView3d->mModel, 0x39ce);
            SetModelDiffuse(gItemView3d->mModel, 0x7fff);
            SetModelLightFlags(gItemView3d->mModel, 3);
            loadedView = gItemView3d;
            if (loadedView->mModelId == ITEM_VIEW_ITEM_NONE) {
                loadedView->mLoading = 0;
            } else {
                RequestModelRelease(loadedView->mLoader);
            }
        }
    }
    if (event != 2) {
        return;
    }
    gItemView3d->mLoadRequested = 1;
    gItemView3d->mModel = NULL;
}

void RequestItemView3dItem(s32 kind, s32 number) {
    struct ItemView3d *found;
    struct ItemView3d *pending;
    struct ItemView3d *shown;

    gItemView3d->mItem = FindItem(kind, (s16) number);
    found = gItemView3d;
    found->mModelId = found->mItem->mModelId;
    pending = gItemView3d;
    if (pending->mLoading != 0) {
        return;
    }
    pending->mLoadRequested = 1;
    shown = gItemView3d;
    if (!shown->mModel) {
        return;
    }
    RequestModelRelease(shown->mLoader);
}

void ShowItemView3dModel(void) {
    gItemView3d->mVisible = 1;
}

struct ItemView3d *HideItemView3dModel(void) {
    struct ItemView3d *itemView;

    itemView = gItemView3d;
    itemView->mVisible = 0;
    return itemView;
}
