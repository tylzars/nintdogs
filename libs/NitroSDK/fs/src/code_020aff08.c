#include "code_020aff08.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020b0180.h"

s32 func_020aff08(struct ItemObject *a0, s32 a1, void *a2, void *a3, s32 a4, void (*a5)(), void (*a6)(), void (*a7)(),
                  s32 (*a8)(), void (*a9)()) {
    s16 v6;
    Vec3 *v1;
    s32 v2;
    s32 v3;
    void *v8;
    s32 v9;
    Vec3 *v11;
    s32 v15;
    Vec3 *v16;
    s32 v17;
    Vec3 b12;
    Vec3 b24;
    u8 b36[48];
    Vec3 b84;

    v2 = 0;
    FillVec3_inline(&b12, 0);
    v1 = &b12;
    v3 = a0->mStatus.mState;
    if (v3 != 0 && v3 != 2 && v3 != 6 && v3 != 8) {
        for (v6 = 0; v6 < 3; v6++) {
            v8 = GetDogObject(v6);
            v9 = a0->mStatus.mHolderIndex;
            if (v8 != NULL && v6 != v9 && IsDogIkakuState(v8) == 0) {
                if (PushOutOfDogBody(v8, &a0->mMotion.mPos, a1, v1) != 0) {
                    a0->mContactFlags |= 1 << (v6 + 3);
                    v2 = 1;
                }
                if (IsDogInCatchWindow(v8) != 0 && a0->mStatus.mContactTimer == 0 && (a0->mContactFlags & 7) == 0 &&
                    PushOutOfDogFront(v8, &a0->mMotion.mPos, a1, v1) != 0) {
                    a0->mContactFlags |= (1 << v6);
                    a9(a0, v6);
                    v2 = 1;
                }
                if (a0->mStatus.mState == 4 || a0->mNextState == 4) {
                    b12.x = 0;
                    b12.y = 0;
                    b12.z = 0;
                }
            }
        }
        if (v2 != 0) {
            a5(a0, &b12);
        }
    }
    if (a0->mStatus.mState == 1 && a0->mNextState != 4) {
        v11 = (Vec3 *) &b24.x;
        v11->x = 0;
        v11->y = 0;
        v11->z = 0;
        if (a7 != NULL) {
            if (ComputeItemFloorContact(a0, a2, a3, v11, b36) != 0) {
                a7(a0, &b24, b36);
            }
        } else if (PushAboveFloor_inline(a0, a1, &b24) != 0) {
            a6(a0, &b24);
        }
    }
    v15 = a0->mStatus.mState;
    if (v15 != 1) {
        return v15;
    }
    v16 = &b84;
    FillVec3_inline(v16, 0);
    v17 = AddUnblockedWallPush(&a0->mMotion.mPos, a1, a4, v16, &b12);
    if (v17 == 0) {
        return v17;
    }
    return a8(a0, &b84);
}
