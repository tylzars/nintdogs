#include "Tool/dog_viewer.h"
#include "resource_name_lookup.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "bounded_string_print.h"
#include "toon_table_clear_color.h"
#include "Graphics/model_anim_blending.h"
#include "Sound/sound_setup_and_voices.h"
#include "System/game_file_loading.h"
#include "Dog/dog_archive_streaming.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Graphics/material_animation_setup.h"
#include "Tool/dog_viewer_camera_tail.h"
#include "Dog/dog_breed_table.h"
#include "Dog/dog_animation_table.h"
#include "Item/item_update_and_draw.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"
#include "System/system_globals_setup.h"

const u8 gTail2NodeName[16] = "tail2";
const u8 gTail3NodeName[16] = "tail3";
const u8 gTail1NodeName[16] = "tail1";
const u16 gDogViewerToonTable[32] = {0x24, 0x24, 0x24, 0x24, 0x24, 0x24, 0x24,  0x24,  0x24,  0x24,  0x24,
                                     0x24, 0x24, 0x24, 0x24, 0x24, 0x24, 0x24,  0x24,  0x24,  0x24,  0x24,
                                     0x24, 0x24, 0x24, 0x24, 0x24, 0x24, 0x444, 0x865, 0xc86, 0x10a7};
char gKeepNsbcaPathFormat[32] = "/%s.nsbca";

void RotateDogViewerTail2(struct NNSG3dRS *unused, MtxFx43 *jointMtx) {
    RotateDogViewerTailJoint(unused, jointMtx, 1);
}

void RotateDogViewerTail3(struct NNSG3dRS *unused, MtxFx43 *jointMtx) {
    RotateDogViewerTailJoint(unused, jointMtx, 2);
}

void SetupDogViewerModel(struct DogLoader *loader, BOOL isUnload) {
    struct DogViewerModel *model;
    NNSFndHeapHandle heap;

    if (isUnload) {
        return;
    }
    model = loader->mModelObject;
    heap = loader->mHeap;
    model->mModelObject.mModelFlags |= MODEL_FLAG_NODE_DATA_TRANS;
    SetModelDiffuse(&model->mModelObject, 0x5294);
    SetModelEmission(&model->mModelObject, 0x4210);
    CreateModelNsbcaAnims(&model->mModelObject, heap, 1);
    SetNodeUpdateCallback(&model->mModelObject.mNode, UpdateDogViewerModel);
    model->mTail1NodeIndex =
        NNS_G3dGetResDictIdxByName(&model->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gTail1NodeName);
    model->mTail2NodeIndex =
        NNS_G3dGetResDictIdxByName(&model->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gTail2NodeName);
    model->mTail3NodeIndex =
        NNS_G3dGetResDictIdxByName(&model->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gTail3NodeName);
    SetModelNodeCallback(&model->mModelObject, (s16) model->mTail1NodeIndex, RotateDogViewerTail1);
    SetModelNodeCallback(&model->mModelObject, (s16) model->mTail2NodeIndex, RotateDogViewerTail2);
    SetModelNodeCallback(&model->mModelObject, (s16) model->mTail3NodeIndex, RotateDogViewerTail3);
    model->mUpdateFrames = 0;
    model->mTailEaseRate = 0x1000;
    model->mTailAngleY = 0;
    model->mTailAngleZ = 0;
}

struct DogViewer *CreateDogViewer(NNSFndHeapHandle heap) {
    struct DogViewer *viewer;
    u16 zero;

    viewer = HeapAlloc(heap, sizeof(struct DogViewer));
    viewer->mView3d = NULL;
    viewer->mDogLoader = CreateDogLoader(heap, NULL, sizeof(struct DogViewerModel), 0);
    viewer->mDogLoader->mModelCallback = (s32(*)()) SetupDogViewerModel;
    zero = 0;
    MIi_CpuClear16(*(u16 *) &zero, &viewer->mDog, sizeof(viewer->mDog));
    viewer->mDog.mBreed = 0;
    viewer->mDog.mScale = 0x1000;
    viewer->mDog.mBodySize = 0x1000;
    viewer->mAnimIndex = 0;
    viewer->mSoundSlot = DOG_VIEWER_ALL_SOUND_SLOTS;
    viewer->mPrevSoundSlot = viewer->mSoundSlot;
    viewer->mSoundSetId = 0;
    viewer->mPrevSoundSetId = viewer->mSoundSetId;
    viewer->mVolumeIndex = 0;
    viewer->mPaused = FALSE;
    viewer->mViewInputEnabled = TRUE;
    viewer->mTailAngleRow = 0;
    viewer->mTailJointIndex = 0;
    InitDogSound(&viewer->mSound, 0, &viewer->mDog);
    LoadAreaSound(viewer->mSoundSetId);
    return viewer;
}

struct LightNode *CreateDogViewerLight(NNSFndHeapHandle heap, s32 lightIndex) {
    struct LightNode *light;

    light = HeapAlloc(heap, sizeof(struct LightNode));
    InitLight(light, lightIndex);
    if (lightIndex == 0) {
        light->mColor = COLOR15_WHITE;
        light->mDirX = 0;
        light->mDirY = -0x1000;
        light->mDirZ = 0;
    } else if (lightIndex == 1) {
        light->mColor = 0x1ce7;
        light->mDirX = -0x1000;
        light->mDirY = 0;
        light->mDirZ = 0;
    } else {
        light->mColor = 0x1ce7;
        light->mDirX = 0;
        light->mDirY = 0x1000;
        light->mDirZ = 0;
    }
    return light;
}

static inline void SetDogViewerSoundAnim(s32 isReversed) {
    struct DogSoundEmitter *sound;
    s32 animIndex;
    s32 slot;
    s32 slotAnim;

    animIndex = gDogViewer->mAnimIndex;
    sound = &gDogViewer->mSound;
    for (slot = 0; slot < DOG_VIEWER_SOUND_SLOT_COUNT; slot++) {
        slotAnim = animIndex;
        if (gDogViewer->mSoundSlot < DOG_VIEWER_ALL_SOUND_SLOTS && slot != gDogViewer->mSoundSlot) {
            slotAnim = 0;
        }
        SetDogSoundAnim(sound, slot, slotAnim, isReversed);
    }
}

struct View3d *CreateDogViewerView3d(NNSFndHeapHandle heap) {
    struct ModelObject *shadow;
    struct ModelRes *fieldRes;
    struct DogViewer *viewer;
    struct ModelRes *shadowRes;
    struct DogViewer *dogViewer;
    struct GroupNode *group;
    void *view3d;
    struct View3dParams params;

    InitG3dManager(heap);
    AddModelRes(&gDogViewer->mDogLoader->mModelRes);
    fieldRes = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    shadowRes = FindOrAddModelRes(heap, LoadDogShadowModel(heap));
    AllocDogLoaderVram(gDogViewer->mDogLoader);
    SetupModelResList();
    InitView3dParams(&params);
    params.mCameraCallback = (struct ObjectNode * (*) ()) CreateDogViewerCamera;
    params.mLightCount = 3;
    params.mLightCallback = (struct ObjectNode * (*) ()) CreateDogViewerLight;
    view3d = CreateView3d(heap, &params);
    group = GetView3dNode(view3d, 0);
    AddChildNode(group, CreateModelObject(heap, 0x88, fieldRes));
    shadow = CreateModelObject(heap, 0x88, shadowRes);
    shadow->mScale.x = 0xaaa;
    shadow->mScale.y = 0xaaa;
    shadow->mScale.z = 0xaaa;
    AddChildNode(group, &shadow->mNode);
    AddDogLoaderToView(gDogViewer->mDogLoader, view3d);
    viewer = gDogViewer;
    LoadDogArcAndWait(viewer->mDogLoader, viewer->mDog.mBreed, 0);
    SetDogViewerSoundAnim(0);
    ReleaseDogSound(&gDogViewer->mSound);
    dogViewer = gDogViewer;
    InitDogSound(&dogViewer->mSound, 0, &dogViewer->mDog);
    return view3d;
}

void InitDogViewer(void) {
    NNSFndHeapHandle heap;
    struct DisplaySettings *display;
    struct DebugMonitorParams monitorParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopDogViewerCallback3);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForTex = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C;
    displayParams.mBankForTexPltt = VRAM_BANK_E | VRAM_BANK_F;
    displayParams.mBankForBG = VRAM_BANK_D;
    displayParams.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayParams);
    SetG3xClearColor(display, 0xfc00);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    LoadDogKeepArchive(heap);
    CreateDogAnmBufferPool(heap, 1);
    gDogViewer = CreateDogViewer(heap);
    InitDisplayFromSettings(display);
    gDogViewer->mView3d = CreateDogViewerView3d(heap);
    WaitIrqAndTurnOnDisplays();
    SetKeyRepeat(0xf03, 0x1e, 2);
}

void UpdateDogViewer(void) {
    struct DogLoader *loader;
    u16 prevAnim;
    u16 breed;
    s16 *angle;
    const struct DogAnimData *animInfo;
    struct DogViewerModel *model;
    struct NsbcaAnim *modelAnim;
    s32 i;
    const struct DogBreedInfo *breedInfo;
    struct NsbcaAnim *anims;
    s16 breedIndex;
    char path[0x40];
    s32 frames[3];

    loader = gDogViewer->mDogLoader;
    prevAnim = gDogViewer->mAnimIndex;
    if (gDogViewer->mViewInputEnabled && (u16) (gKeyState.mPressed & KEY_A) != 0) {
        if (loader->mModelObject != NULL) {
            RequestDogModelRelease(loader);
        } else {
            breed = gDogViewer->mDog.mBreed;
            breedInfo = &gDogBreedInfo[breed];
            if (gDogViewer->mDog.mVariant < breedInfo->mVariantCount - 1) {
                gDogViewer->mDog.mVariant++;
            } else {
                gDogViewer->mDog.mBreed = breed + 1;
                if (gDogViewer->mDog.mBreed > DOG_VIEWER_LAST_BREED) {
                    gDogViewer->mDog.mBreed = 0;
                }
                gDogViewer->mDog.mVariant = 0;
            }
            StartDogArcLoad(loader, gDogViewer->mDog.mBreed, gDogViewer->mDog.mVariant);
            ReleaseDogSound(&gDogViewer->mSound);
            InitDogSound(&gDogViewer->mSound, 0, &gDogViewer->mDog);
            SetDogViewerSoundAnim(0);
        }
    }
    if ((u16) (gKeyState.mPressed & 0x2000) != 0) {
        gDogViewer->mViewInputEnabled ^= 1;
    }
    if ((u16) (gKeyState.mPressed & KEY_SELECT) != 0 && gDogViewer->mViewInputEnabled) {
        gDogViewer->mPaused ^= 1;
    }
    if (gDogViewer->mPrevSoundSetId != gDogViewer->mSoundSetId) {
        LoadAreaSound(gDogViewer->mSoundSetId);
        gDogViewer->mPrevSoundSetId = gDogViewer->mSoundSetId;
    }
    if (!gDogViewer->mViewInputEnabled) {
        if ((u16) (gKeyState.mPressed & KEY_UP) != 0) {
            gDogViewer->mTailAngleRow++;
            if (gDogViewer->mTailAngleRow >= DOG_VIEWER_TAIL_ROW_COUNT) {
                gDogViewer->mTailAngleRow = 0;
            }
        }
        if ((u16) (gKeyState.mPressed & KEY_DOWN) != 0) {
            gDogViewer->mTailAngleRow--;
            if (gDogViewer->mTailAngleRow < 0) {
                gDogViewer->mTailAngleRow = DOG_VIEWER_LAST_TAIL_ROW;
            }
        }
        if ((u16) (gKeyState.mPressed & KEY_RIGHT) != 0) {
            gDogViewer->mTailJointIndex++;
            if (gDogViewer->mTailJointIndex > DOG_VIEWER_LAST_TAIL_JOINT) {
                gDogViewer->mTailJointIndex = 0;
            }
        }
        if ((u16) (gKeyState.mPressed & KEY_LEFT) != 0) {
            gDogViewer->mTailJointIndex--;
            if (gDogViewer->mTailJointIndex < 0) {
                gDogViewer->mTailJointIndex = DOG_VIEWER_LAST_TAIL_JOINT;
            }
        }
        breedIndex = gDogViewer->mDogLoader->mBreed;
        angle = &gDogBreedParams[breedIndex].mTailAngles[gDogViewer->mTailAngleRow][gDogViewer->mTailJointIndex];
        if ((u16) (gKeyState.mRepeat & KEY_A) != 0) {
            (*angle)++;
        } else if ((u16) (gKeyState.mRepeat & KEY_B) != 0) {
            (*angle)--;
        }
        if ((u16) (gKeyState.mRepeat & KEY_X) != 0) {
            *angle += 0x100;
        } else if ((u16) (gKeyState.mRepeat & KEY_Y) != 0) {
            *angle -= 0x100;
        }
    }
    if ((u16) (gKeyState.mRepeat & KEY_R) != 0) {
        gDogViewer->mAnimIndex++;
        if (gDogViewer->mAnimIndex >= DOG_VIEWER_ANIM_COUNT) {
            gDogViewer->mAnimIndex = 0;
        }
    }
    if ((u16) (gKeyState.mRepeat & KEY_L) != 0) {
        if (gDogViewer->mAnimIndex != 0) {
            gDogViewer->mAnimIndex--;
        } else {
            gDogViewer->mAnimIndex = DOG_VIEWER_LAST_ANIM;
        }
    }
    if (loader->mModelObject != NULL && prevAnim != gDogViewer->mAnimIndex) {
        animInfo = &gDogAnimData[gDogViewer->mAnimIndex];
        if (!animInfo->mIsInArchive) {
            RequestDogAnim(gDogViewer->mDogLoader, 0, gDogViewer->mAnimIndex);
        } else {
            model = gDogViewer->mDogLoader->mModelObject;
            modelAnim = model->mModelObject.mNsbcaAnims;
            snprintf(path, sizeof(path), gKeepNsbcaPathFormat, animInfo->mFileName);
            SetModelNsbcaAnim(&model->mModelObject, FindDogKeepEntry(path));
            SetDogViewerSoundAnim(0);
            modelAnim->mFrameState.mPlayMode = 0;
        }
    }
    UpdateDogLoader(loader);
    G3X_SetToonTable(gDogViewerToonTable);
    DrawView3d(gDogViewer->mView3d);
    if (loader->mModelObject != NULL) {
        model = loader->mModelObject;
        anims = model->mModelObject.mNsbcaAnims;
        for (i = 0; i < DOG_VIEWER_SOUND_SLOT_COUNT; i++) {
            frames[i] = anims->mFrameState.mFrameIndex;
        }
        UpdateDogAnimSound(&gDogViewer->mSound, NULL, frames, gDogViewer->mVolumeIndex);
    }
}

void UploadDogViewerTex(void) {
    UploadDogModelTex(gDogViewer->mDogLoader);
}

s32 RunDogViewer(void) {
    BOOL isRunning;

    isRunning = TRUE;
    InitDogViewer();
    StartFadeToClear(0x1e);
    while (isRunning) {
        PrepareDisplayFrame();
        UpdateDogViewer();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            isRunning = FALSE;
        }
        FinishDisplayFrame();
        UploadDogModelTex(gDogViewer->mDogLoader);
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateDogViewer, UploadDogViewerTex);
    ReleaseG3dManager();
    ReleaseDogKeepArchive();
    ClearDogAnmBufferPoolPointer();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gDogViewer = NULL;
    SetKeyRepeat(0, 0, 0);
    return 0;
}
