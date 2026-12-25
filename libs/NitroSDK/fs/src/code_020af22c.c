#include "code_020af22c.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dc7dc.h"
#include "code_020af390.h"
#include "code_020748c0.h"

void NopRemoveRopeItem(struct ItemObject *item) {}

void LayOutRopeItem(struct ItemObject *item) {
    struct RopeItemWork *rope;
    s16 point;
    Vec3 frontPos;
    Vec3 sidePos;
    Vec3 span;

    rope = item->mWork;
    ShowItem(item);
    item->mModelObject.mModelFlags |= MODEL_FLAG_CAMERA_WITH_BASE;
    GetFieldControl(item->mStatus.mControlIndex);
    GetPosAheadOfCamera(item, &frontPos, 0x1a000);
    sidePos.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    sidePos.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    sidePos.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x3000, &sidePos, &frontPos, &sidePos);
    sidePos.y = 0;
    for (point = 0; point < 11; point++) {
        VEC_Subtract(&sidePos, &frontPos, &span);
        AddScaledVec3((s32) TO_FIXED12((u32) point) / 11, &span, &frontPos, &rope->mPoints[point]);
        rope->mVelocities[point].x = 0;
        rope->mVelocities[point].y = 0;
        rope->mVelocities[point].z = 0;
    }
    rope->mPrevSweeping = FALSE;
}

void EnterRopeItemState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case 0:
            HideItem(item);
            return;
        case 2:
            LayOutRopeItem(item);
            return;
        case 6:
            GetDogObject(item->mStatus.mHolderIndex);
            return;
        case 1:
        case 3:
        case 4:
        case 5:
        default:
            return;
    }
}
