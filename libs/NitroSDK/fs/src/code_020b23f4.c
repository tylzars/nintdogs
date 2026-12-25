#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b7674.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"

s32 func_020b2a08(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = GetDogObject(v1);
        if (v2 != 0 && func_02034e8c(v2) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_020b29bc(s32 a0) {
    s32 v1;
    void *v2;

    v1 = a0;
    do {
        v1 = (s16) (v1 + 1);
        v2 = GetDogObject(v1);
        if (v2 != 0 && GetDogCameraSkipBit(v2) == 0) {
            return v1;
        }
    } while (v1 < 3);
    return -1;
}

s32 func_020b2970(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = GetDogObject(v1);
        if (v2 != 0 && func_02027494(v2) == 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_020b2924(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = GetDogObject(v1);
        if (v2 != 0 && func_02027494(v2) == 2) {
            return v1;
        }
    }
    return -1;
}

s32 func_020b28d8(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = GetDogObject(v1);
        if (v2 != 0 && IsDogUpState(v2) != 0) {
            return v1;
        }
    }
    return -1;
}

s32 func_020b2874(void) {
    s16 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (GetDogObject(v1) != 0 && (gFieldSetup->mUnk_20[v1].mUnk_00 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

void func_020b27dc(struct ItemObject *a0) {
    s32 v1;
    void *v2;

    v1 = GetItemCameraDistance();
    v2 = GetFieldControl(0);
    GetPosAheadOfCamera(a0, &a0->mMotion.mPos, v1);
    GetCameraFacingMtx(a0, &a0->mMotion.mRotation);
    if (gItemManager->mUnk_24 != 0) {
        RequestItemFree(a0);
        return;
    }
    if (IsTouchPressedNear(v2, &a0->mMotion.mPos, a0->mHitRadius) == 0) {
        return;
    }
    RequestItemDrag(a0);
    PlayItemSound(&a0->mSound, 5);
}

void func_020b2748(struct ItemObject *a0, s32 a1) {
    void *v1;

    v1 = GetFieldControl(0);
    GetPosAheadOfCamera(a0, &a0->mMotion.mPos, a1);
    GetCameraFacingMtx(a0, &a0->mMotion.mRotation);
    if (gItemManager->mUnk_24 != 0) {
        RequestItemFree(a0);
        return;
    }
    if (IsTouchPressedNear(v1, &a0->mMotion.mPos, a0->mHitRadius) == 0) {
        return;
    }
    RequestItemDrag(a0);
    PlayItemSound(&a0->mSound, 5);
}

void func_020b26f0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_020b257c(a0, a1, a2, a3, a4, a5, a6, GetItemCameraDistance());
}

void func_020b257c(struct ItemObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b8;
    Vec3 b20;

    v1 = GetFieldControl(0);
    GetPosAheadOfCamera(a0, &b20, a7);
    GetTouchPointFacingCamera(v1, &a0->mMotion.mPos, &b20);
    GetCameraFacingMtx(a0, &a0->mMotion.mRotation);
    if ((data_02159e94->mUnk_82.mFlags & 1) != 0 && gItemManager->mUnk_24 == 0) {
        return;
    }
    SetDragVelocity(v1, &a0->mMotion.mPos, a1, a2, a3, &a0->mMotion);
    b8 = data_02159e94->mUnk_1c->mUnk_00.mForward;
    v2 = b8.x;
    a0->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(v2, a4);
    v3 = b8.z;
    a0->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(v3, a4);
    if (a0->mMotion.mVelocity.y > a5) {
        a0->mMotion.mVelocity.y = a5;
    }
    v4 = -a5;
    if (a0->mMotion.mVelocity.y < v4) {
        a0->mMotion.mVelocity.y = v4;
    }
    RequestItemFree(a0);
    v5 = a6;
    if (v5 >= 0) {
        v5 = PlayItemSoundValue(&a0->mSound, a6, VEC_Mag(&a0->mMotion.mVelocity));
    }
    SetAllDogOnceFlags(v5);
}

void func_020b23f4(struct ItemObject *a0, void (*a1)(struct ItemObject *), struct ItemHeldParams *a2) {
    void *v1;

    v1 = GetDogObject(a0->mStatus.mHolderIndex);
    UpdateHeldItem(a0);
    a1(a0);
    if ((a0->mContactFlags & 7) != 0) {
        SetItemBumpVelocity(a0, a2->mKnockShiftXZ, a2->mKnockShiftY, a2->mKnockAddY);
        if (a0->mMotion.mVelocity.x > 0x99a) {
            a0->mMotion.mVelocity.x = 0x99a;
        }
        if (a0->mMotion.mVelocity.y > 0x99a) {
            a0->mMotion.mVelocity.y = 0x99a;
        }
        if (a0->mMotion.mVelocity.z > 0x99a) {
            a0->mMotion.mVelocity.z = 0x99a;
        }
        if (a0->mMotion.mVelocity.x < -0x99a) {
            a0->mMotion.mVelocity.x = -0x99a;
        }
        if (a0->mMotion.mVelocity.y < -0x99a) {
            a0->mMotion.mVelocity.y = -0x99a;
        }
        if (a0->mMotion.mVelocity.z < -0x99a) {
            a0->mMotion.mVelocity.z = -0x99a;
        }
        return;
    }
    if (GetDogKeepsGripBit(v1) != 0) {
        return;
    }
    if (func_02033eb8(v1) != 0) {
        RequestItemDogHold(a0);
        return;
    }
    SetItemReleaseVelocity(a0, a2->mDropShiftXZ, a2->mDropShiftY, a2->mDropAddY);
    if (a0->mMotion.mVelocity.x > 0x99a) {
        a0->mMotion.mVelocity.x = 0x99a;
    }
    if (a0->mMotion.mVelocity.y > 0x99a) {
        a0->mMotion.mVelocity.y = 0x99a;
    }
    if (a0->mMotion.mVelocity.z > 0x99a) {
        a0->mMotion.mVelocity.z = 0x99a;
    }
    if (a0->mMotion.mVelocity.x < -0x99a) {
        a0->mMotion.mVelocity.x = -0x99a;
    }
    if (a0->mMotion.mVelocity.y < -0x99a) {
        a0->mMotion.mVelocity.y = -0x99a;
    }
    if (a0->mMotion.mVelocity.z < -0x99a) {
        a0->mMotion.mVelocity.z = -0x99a;
    }
    RequestItemFree(a0);
}
