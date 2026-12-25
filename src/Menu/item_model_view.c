#include "Menu/item_model_view.h"
#include "Menu/option_top_scene.h"
#include "System/game_heap_helpers.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/vector_matrix_math.h"
#include "Graphics/model_loader_requests.h"
#include "Menu/console_frame_update.h"
#include "sin_cos_table.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_table.h"
#include "Item/item_object_init.h"
#include "Item/item_update_and_draw.h"
#include "Item/jerky_treat_item.h"
#include "Item/item_icons_and_counts.h"

// no item is waiting to be loaded
#define ITEM_VIEW_ITEM_NONE 0xffff
struct ItemView3d *gItemView3d = NULL;

void SetupOptionTopSceneEnter(void) {
    if (gConsole->mPrevScene != SCENE_MAIN_MENU) {
        return;
    }
    StartSubFadeToClear(0x14);
}

void UpdateOptionTopSceneEnter(void) {
    if (gConsole->mPrevScene == SCENE_MAIN_MENU) {
        if (IsSubBrightnessFadeClear()) {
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
        gConsole->mLeaveDone = TRUE;
        return;
    }
    gConsole->mLeaveDone = TRUE;
}

BOOL IsItemView3dCreated(void) {
    return gItemView3d != NULL;
}

struct ItemView3d *CreateItemView3d(NNSFndHeapHandle heap, struct View3d *view) {
    struct ItemView3d *itemView;

    gItemView3d = HeapAlloc(heap, 0x28);
    gItemView3d->mLoader = CreateModelLoader(heap);
    gItemView3d->mLoader->mModelCallback = SetItemView3dModel;
    gItemView3d->mModel = NULL;
    gItemView3d->mVisible = TRUE;
    gItemView3d->mModelId = ITEM_VIEW_ITEM_NONE;
    gItemView3d->mLoadRequested = FALSE;
    gItemView3d->mLoading = FALSE;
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
    AddModelLoaderToView(gItemView3d->mLoader, gItemView3d->mView3d);
}

void UpdateItemView3d(void) {
    UpdateModelLoader(gItemView3d->mLoader);
    if (gItemView3d->mLoadRequested) {
        ResetModelRequests(gItemView3d->mLoader);
        AddItemModelRequest(gItemView3d->mLoader, gItemView3d->mModelId, 1, 0x88);
        StartModelLoad(gItemView3d->mLoader);
        gItemView3d->mModelY = TO_FIXED12(gItemView3d->mItem->mViewModelY) / 10;
        gItemView3d->mCameraDistance = TO_FIXED12(gItemView3d->mItem->mViewDistance) / 10;
        gItemView3d->mLoadRequested = FALSE;
        gItemView3d->mModelId = ITEM_VIEW_ITEM_NONE;
        gItemView3d->mLoading = TRUE;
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
    MtxFx43 matrixCopy;
    MtxFx43 pitchMtx;
    MtxFx43 yawMtx;

    heldKeys = gKeyState.mDown;
    pitch = 0;
    matrix = &gItemView3d->mModel->mModelMtx;
    yaw = 0x80;
    if ((u16) (heldKeys & KEY_UP) != 0 || (u16) (heldKeys & KEY_X) != 0) {
        pitch = 0x200;
    } else if ((u16) (heldKeys & KEY_DOWN) != 0 || (u16) (heldKeys & KEY_B) != 0) {
        pitch = -0x200;
    }
    if ((u16) (heldKeys & KEY_LEFT) != 0 || (u16) (heldKeys & KEY_Y) != 0) {
        yaw = -0x200;
    } else if ((u16) (heldKeys & KEY_RIGHT) != 0 || (u16) (heldKeys & KEY_A) != 0) {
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
    OrthonormalizeRotation_inline(matrix);
    if (gItemView3d->mVisible) {
        gItemView3d->mModel->mModelFlags &= ~MODEL_FLAG_HIDDEN;
    } else {
        gItemView3d->mModel->mModelFlags |= MODEL_FLAG_HIDDEN;
    }
}

// Item loader callback: poses a loaded model and drops it when unloaded.
void SetItemView3dModel(struct ModelLoader *loader, s32 event, s32 slot) {
    struct ItemView3d *itemView;
    struct ItemEntry *entry;
    struct ModelObject *model;
    MtxFx43 *modelMtx;
    struct Camera *camera;
    s32 distance;
    struct ItemView3d *scaleView;
    struct ItemView3d *loadedView;

    if (event == 0) {
        gItemView3d->mModel = &loader->mObjects[(s16) slot].mObject->mModelObject;
        {
            struct ItemViewAxisX axisX = {{0xc36, -0x607, 0x865}};
            struct ItemViewAxisY axisY = {{0, 0xcff, 0x954}};
            struct ItemViewAxisZ axisZ = {{-0xa56, -0x71f, 0x9ec}};

            itemView = gItemView3d;
            entry = itemView->mItem;
            if (entry) {
                switch (entry->mModelId) {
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
                        axisZ.mVec.mX = -0x66a;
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
                loadedView->mLoading = FALSE;
            } else {
                RequestModelRelease(loadedView->mLoader);
            }
        }
    }
    if (event != 2) {
        return;
    }
    gItemView3d->mLoadRequested = TRUE;
    gItemView3d->mModel = NULL;
}

void RequestItemView3dItem(s32 kind, s32 number) {
    gItemView3d->mItem = FindItem(kind, (s16) number);
    gItemView3d->mModelId = gItemView3d->mItem->mModelId;
    if (gItemView3d->mLoading) {
        return;
    }
    gItemView3d->mLoadRequested = TRUE;
    if (!gItemView3d->mModel) {
        return;
    }
    RequestModelRelease(gItemView3d->mLoader);
}

void ShowItemView3dModel(void) {
    gItemView3d->mVisible = TRUE;
}

struct ItemView3d *HideItemView3dModel(void) {
    struct ItemView3d *itemView;

    itemView = gItemView3d;
    itemView->mVisible = FALSE;
    return itemView;
}
