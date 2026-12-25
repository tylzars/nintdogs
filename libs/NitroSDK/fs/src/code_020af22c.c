#include "code_020af22c.h"
#include "main/code_020ae7b8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "code_02074848.h"

void NopRemoveRopeItem(struct ItemObject *item) {}

void LayOutRopeItem(struct ItemObject *item) {
    struct RopeItemWork *rope;
    s16 point;
    Vec3 frontPos;
    Vec3 sidePos;
    Vec3 span;

    rope = item->mWork;
    ShowItem(item);
    item->mModelObject.mModelFlags |= 0x10;
    GetFieldControl(item->mStatus.mControlIndex);
    GetPosAheadOfCamera(item, &frontPos, 0x1a000);
    sidePos.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    sidePos.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    sidePos.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x3000, &sidePos, &frontPos, &sidePos);
    sidePos.y = 0;
    for (point = 0; point < 11; point++) {
        VEC_Subtract(&sidePos, &frontPos, &span);
        AddScaledVec3((s32) ((u32) point << 0xc) / 11, &span, &frontPos, &rope->mPoints[point]);
        rope->mVelocities[point].x = 0;
        rope->mVelocities[point].y = 0;
        rope->mVelocities[point].z = 0;
    }
    rope->mPrevSweeping = 0;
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
