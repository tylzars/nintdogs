#include "main/code_020d6654.h"
#include "code_0200615c.h"
#include "code_0206a9a4.h"
#include "code_020a60fc.h"
#include "geometry_matrix_commands.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020ed8a0.h"
#include "main/code_02111ea4.h"
#include "main/code_02115084.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov006/code_021625d0.h"
#include "registers.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020ed274.h"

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
    s32 isRoadLoaded;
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
    if (IsTakeWalkActive() != 0) {
        UpdateWalkMap();
        DrawWalkMap();
    }
    isRoadLoaded = IsRoadLoaded();
    if (isRoadLoaded != 0) {
        UpdateRoad();
    }
    UpdateDogManager();
    UpdateItemLoader();
    UpdateWornAccessories();
    if (gFieldWork->mAgilityObjects != 0) {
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
    keyBits = gKeyState.mPressed & 4;
    if (keyBits == 0) {
        return keyBits;
    }
    return NopSound();
}
