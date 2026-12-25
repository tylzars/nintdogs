#include "main/code_02124a64.h"
#include "main/code_021247cc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cd01c.h"
#include "main/code_020e0524.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "main/code_02123cfc.h"
#include "main/code_02124520.h"
#include "ov004/code_0215a0a0_ov004.h"

const s32 gWalkItemRadii[3] = {0x829, 0xa3d, 0x9c3};

void InitWalkItem72(struct ItemObject *item, struct Unk0207d42cB **heap) {
    s32 *flag;
    s32 radius;

    func_020a7924(item, 0x72);
    item->mEnterStateCallback = EnterWalkItemState;
    item->mUpdateStateCallback = UpdateWalkItemState;
    item->mRemoveCallback = NopRemoveWalkItem;
    item->mWork = func_020038a8(heap, 4);
    flag = item->mWork;
    if (flag) {
        *flag = FALSE;
    }
    item->mStatus.mShadowScale = 0x4b0;
    radius = gWalkItemRadii[0];
    item->mRadius = radius;
    item->mHitRadius = radius;
    item->mGripLength = radius;
    item->mGripOffsetKind = 1;
}

void InitWalkItem73(struct ItemObject *item, struct Unk0207d42cB **heap) {
    s32 *flag;
    s32 radius;

    func_020a7924(item, 0x73);
    item->mEnterStateCallback = EnterWalkItemState;
    item->mUpdateStateCallback = UpdateWalkItemState;
    item->mRemoveCallback = NopRemoveWalkItem;
    item->mWork = func_020038a8(heap, 4);
    flag = item->mWork;
    if (flag) {
        *flag = FALSE;
    }
    item->mStatus.mShadowScale = 0x4b0;
    radius = gWalkItemRadii[1];
    item->mRadius = radius;
    item->mHitRadius = radius;
    item->mGripLength = radius;
    item->mGripOffsetKind = 1;
}

void InitWalkItem74(struct ItemObject *item, struct Unk0207d42cB **heap) {
    s32 *flag;
    s32 radius;

    func_020a7924(item, 0x74);
    item->mEnterStateCallback = EnterWalkItemState;
    item->mUpdateStateCallback = UpdateWalkItemState;
    item->mRemoveCallback = NopRemoveWalkItem;
    item->mWork = func_020038a8(heap, 4);
    flag = item->mWork;
    if (flag) {
        *flag = FALSE;
    }
    item->mStatus.mShadowScale = 0x4b0;
    radius = gWalkItemRadii[2];
    item->mRadius = radius;
    item->mHitRadius = radius;
    item->mGripLength = radius;
    item->mGripOffsetKind = 1;
}

void NopRemoveWalkItem(struct ItemObject *a0) {}

void EnterWalkItemState(struct ItemObject *item) {
    s32 state;
    struct ItemObject *shadow;
    s32 scale;
    struct ItemObject *shownShadow;
    struct DogObject *dog;

    state = item->mStatus.mState;
    switch (state) {
        default:
            return;
        case 2:
            func_020a7460(item);
            shadow = item->mShadow;
            shadow->mModelObject.mModelFlags = shadow->mModelObject.mModelFlags | 1;
            func_020afbc4(item);
            return;
        case 1:
            scale = 0x1000;
            func_020a7470(item);
            shownShadow = item->mShadow;
            shownShadow->mModelObject.mModelFlags = shownShadow->mModelObject.mModelFlags & ~1;
            item->mMotion.mPos.x = func_0211c9dc();
            item->mMotion.mPos.y = gWalkItemRadii[item->mStatus.mKind - 0x72] + 0xfffffe66;
            dog = func_01ffdb08(data_02159ea8->mUnk_02);
            if (dog != NULL) {
                scale = func_02028114(dog);
            }
            item->mMotion.mPos.z = -MUL_FIXED12_ROUNDED(scale, 0x6800);
            return;
    }
}
