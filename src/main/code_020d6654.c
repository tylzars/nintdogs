#include "main/code_020d6654.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206a9a4.h"
#include "code_02074a80.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "geometry_matrix_commands.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020ed8a0.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02115084.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "matrix_4x3_basic_2.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "code_02074848.h"
#include "main/code_020ca3a8.h"
#include "registers.h"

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
    data_02159e74->mUnk_04->mUpdate(data_02159e74->mUnk_04);
    ResetOamBuffer(data_02159e74->mUnk_0c);
    ResetOamBuffer(data_02159e74->mUnk_10);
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
    if (data_02159e74->mUnk_14 != 0) {
        NopUpdateAgilityObjects();
    }
    DrawView3d(data_02159e74->mUnk_08);
    camera = GetView3dCamera(data_02159e74->mUnk_08);
    UpdateEffects();
    if ((NNS_G3dGlb.mFlag & 1) == 0) {
        reg_G3_MTX_MODE = 0;
        G3_LoadMtx44(&NNS_G3dGlb.mProjMtx);
    }
    G3i_LookAt_(&camera->mPos, &camera->mUp, &camera->mTarget, 1, &viewMatrix);
    DrawEffects(&viewMatrix);
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        DrawSubScreenCaptureObjs();
    }
    keyBits = gKeyState.mPressed & 4;
    if (keyBits == 0) {
        return keyBits;
    }
    return NopSound();
}
