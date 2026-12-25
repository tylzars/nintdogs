#include "Field/field_frame_update.h"
#include "Input/key_state_and_streams.h"
#include "geometry_init_and_lookat.h"
#include "Item/item_object_manager.h"
#include "geometry_mtx44_load.h"
#include "Contest/contest_logo_and_end.h"
#include "Graphics/day_color_cycle.h"
#include "Menu/console_frame_update.h"
#include "Field/time_of_day_light.h"
#include "Item/worn_accessories.h"
#include "main/code_0211c830.h"
#include "Menu/owner_info_fades.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "Contest/agility_tunnel_obstacle.h"
#include "registers.h"
#include "Field/field_loading.h"
#include "Menu/console_resource_loading.h"
#include "System/debug_monitor.h"

static inline void HideOamEntries(void *entries, u32 size) {
    vu32 fill;

    fill = 0xc0;
    MIi_CpuClear32(fill, entries, size);
}

static inline void ResetOamBuffer(struct OamBuffer *oamBuffer) {
    oamBuffer->mEntryCount = 0;
    HideOamEntries(oamBuffer->mEntries, oamBuffer->mMaxEntries << 3);
}

s32 UpdateField(void) {
    BOOL isRoadLoaded;
    struct Camera *camera;
    u16 keyBits;
    MtxFx43 viewMatrix;

    UpdateDayColors();
    gFieldWork->mModeWork->mUpdate(gFieldWork->mModeWork);
    ResetOamBuffer(gFieldWork->mMainOam);
    ResetOamBuffer(gFieldWork->mSubOam);
    if (gConsole) {
        UpdateConsole();
    }
    UpdateCompeLogo();
    if (IsTakeWalkActive()) {
        UpdateWalkMap();
        DrawWalkMap();
    }
    isRoadLoaded = IsRoadLoaded();
    if (isRoadLoaded) {
        UpdateRoad();
    }
    UpdateDogManager();
    UpdateItemLoader();
    UpdateWornAccessories();
    if (gFieldWork->mAgilityObjects) {
        NopUpdateAgilityObjects();
    }
    DrawView3d(gFieldWork->mView3d);
    camera = GetView3dCamera(gFieldWork->mView3d);
    UpdateEffects();
    if ((NNS_G3dGlb.mFlag & 1) == 0) {
        reg_G3_MTX_MODE = 0;
        G3_LoadMtx44(&NNS_G3dGlb.mProjMtx);
    }
    G3i_LookAt_(&camera->mPos, &camera->mUp, &camera->mTarget, 1, &viewMatrix);
    DrawEffects(&viewMatrix);
    if ((gScreenSwap->mFlags & 1) != 0) {
        DrawSubScreenCaptureObjs();
    }
    keyBits = gKeyState.mPressed & KEY_SELECT;
    if (keyBits == 0) {
        return keyBits;
    }
    return NopSound();
}
