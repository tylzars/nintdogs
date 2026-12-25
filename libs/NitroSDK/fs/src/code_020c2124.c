#include "code_020c2124.h"
#include "code_020c1b80.h"
#include "code_020c1ce0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020aa218.h"
#include "code_0206f6c4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

struct Unk02140bbc data_02140bbc = {-2, -2, -2, -2};

void func_020c26bc(struct ItemObject *a0) {
    struct DogObject *v1;
    Vec3 b0;

    switch (a0->mStatus.mState) {
        case 1:
            v1 = GetDogObject(gWalkRun->mUnk_02);
            a0->mMotion.mPos.x -= GetRoadScrollPerFrame();
            if (v1 != 0 && IsDogInCatchWindow(v1) != 0 && PushOutOfDogFront(v1, &a0->mMotion.mPos, 0x5ec, &b0) != 0) {
                RequestItemDogCatch(a0, gWalkRun->mUnk_02);
                MoveMusicVolumeEx(0, 0x96);
            } else if (a0->mMotion.mPos.x < -GetRoadEdgeX()) {
                ResetFieldItem(data_02159e94);
                LoseWalkRoadItem();
            }
            break;
        case 2:
            break;
        case 4:
            UpdateHeldItem(a0);
            break;
    }
}

void func_020c2648(struct ItemObject *a0) {
    CreateEffectEmitter_inline(0x3a, &a0->mMotion.mPos);
    CreateEffectEmitter_inline(0x3b, &a0->mMotion.mPos);
    CreateEffectEmitter_inline(0x3c, &a0->mMotion.mPos);
}

const struct ItemPickEntry *func_020c260c(struct ItemObject *a0) {
    const struct ItemPickEntry **v1;
    struct DogObject *v2;

    v1 = a0->mWork;
    v2 = GetDogObject(a0->mStatus.mHolderIndex);
    if (*v1 == NULL) {
        *v1 = PickRandomItem(GetDogPoints(v2), 1, 0);
    }
    return *v1;
}

void func_020c2578(struct Unk020b89fc *a0, s32 a1) {
    switch (a1) {
        default:
            return;
        case 0:
            RequestDogCameraState(a0, 0x18, -1, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(a0);
            return;
        case 1:
            RequestDogCameraState(a0, 4, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(a0);
            return;
        case 2:
            RequestDogCameraState(a0, 0x10, -1, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(a0);
            return;
    }
}

void func_020c2550(void *a0) {
    RequestDogCameraState(a0, 0x18, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(a0);
}

static inline s32 func_020c2124_inline2(struct ItemObject *a0) {
    if (a0->mStatus.mPrevUpdateState == 3 && a0->mStatus.mState == 1) {
        return 1;
    }
    return 0;
}

static inline s32 func_020c2124_inline3(struct ItemObject *a0) {
    if ((a0->mStatus.mPrevUpdateState == 3 || a0->mStatus.mPrevUpdateState == 6 || a0->mStatus.mPrevUpdateState == 8) &&
        a0->mStatus.mState == 4) {
        return 1;
    }
    if (a0->mStatus.mPrevUpdateState == 5 && a0->mStatus.mState == 7) {
        return 1;
    }
    if (a0->mStatus.mPrevUpdateState == 5 && a0->mStatus.mState == 1) {
        return 1;
    }
    return 0;
}

void func_020c2124(struct Unk020b89fc *a0) {
    s32 v1;
    s32 v3;
    struct ItemObject *v5;

    v1 = GetUpStateDogIndex();
    GetFieldControl(0);
    v5 = GetItemOrNull_inline2(data_02159e94->mUnk_7a);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (!v5) {
        return;
    }
    if (v5->mStatus.mState == 2 || v5->mStatus.mState == 3 || v5->mStatus.mState == 6) {
        RequestDogCameraState(a0, 0x10, -1, CAMERA_BLEND_DEFAULT);
        data_02140bbc.mUnk_00 = -1;
        return;
    }
    if (v1 != -1) {
        if (v1 != v5->mStatus.mHolderIndex) {
            return;
        }
        RequestDogCameraState(a0, 0x12, v5->mStatus.mHolderIndex, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (a0->mUnk_34 == 0x17) {
        if (data_02140bbc.mUnk_04 == -1) {
            data_02140bbc.mUnk_04 = 0x3c;
            return;
        }
        if (data_02140bbc.mUnk_04 != 0) {
            data_02140bbc.mUnk_04--;
            return;
        }
        data_02140bbc.mUnk_04 = -2;
        RequestDogCameraState(a0, 0x15, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(a0);
        data_02140bbc.mUnk_00 = 0x1e;
        return;
    }
    if (a0->mUnk_34 == 0x16) {
        v3 = GetDogIndexWithSignal2();
        if (v3 != -1) {
            RequestDogCameraState(a0, 0x17, v3, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(a0);
            data_02140bbc.mUnk_04 = -1;
            return;
        }
        if (data_02140bbc.mUnk_08 != -2) {
            if (data_02140bbc.mUnk_08 == -1) {
                data_02140bbc.mUnk_08 = 0xc8;
                return;
            }
            if (data_02140bbc.mUnk_08 != 0) {
                data_02140bbc.mUnk_08--;
                return;
            }
            RequestDogCameraState(a0, 2, v3, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(a0);
            return;
        }
        if ((u16) (s16) (v5->mStatus.mState - 4) <= 1) {
            data_02140bbc.mUnk_08 = -1;
        }
        if (data_02140bbc.mUnk_0c == -1) {
            data_02140bbc.mUnk_0c = 0xc8;
            return;
        }
        if (data_02140bbc.mUnk_0c == 0 && IsItemStillHigh(v5) == 0) {
            RequestDogCameraState(a0, 2, v3, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(a0);
            return;
        }
        data_02140bbc.mUnk_0c--;
        return;
    }
    v3 = GetDogIndexWithSignal2();
    if (v3 != -1) {
        RequestDogCameraState(a0, 0x17, v3, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(a0);
        data_02140bbc.mUnk_04 = -1;
        return;
    }
    if (IsItemStillHigh(v5) != 0) {
        RequestDogCameraState(a0, 0x16, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(a0);
        data_02140bbc.mUnk_08 = -2;
        data_02140bbc.mUnk_0c = -1;
        return;
    }
    if (data_02140bbc.mUnk_00 == -1) {
        if (!func_020c2124_inline2(v5) && !func_020c2124_inline3(v5)) {
            return;
        }
        RequestDogCameraState(a0, 0x15, -1, CAMERA_BLEND_MEDIUM);
        data_02140bbc.mUnk_00 = 0xc8;
        return;
    }
    if (data_02140bbc.mUnk_00 != 0) {
        data_02140bbc.mUnk_00--;
        return;
    }
    RequestDogCameraState(a0, 2, -1, CAMERA_BLEND_MEDIUM);
    data_02140bbc.mUnk_00 = -1;
}
