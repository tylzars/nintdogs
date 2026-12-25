#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_0207353c.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0207e124.h"
#include "code_02087edc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "file_open_read_and_seek.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "main/code_02114048.h"
#include "main/code_02115084.h"
#include "main/code_02112af0.h"
#include "main/code_020c9720.h"
#include "code_020a6d78.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020652a4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "sound_archive_open_and_lookup.h"

void InitBallAItem(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0);
    item->mEnterStateCallback = EnterBallState;
    item->mUpdateStateCallback = UpdateBallState;
    item->mRemoveCallback = RemoveBallItem;
    item->mWork = func_020038a8(heap, 2);
    item->mStatus.mShadowScale = 0x2bc;
    item->mRadius = 0x666;
    item->mGripLength = 0x666;
    item->mHitRadius = 0x666;
    item->mGripThickness = 0x333;
    item->mGripOffsetKind = 1;
    item->mModelObject.mModelFlags |= 8;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void InitBallDItem(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 2);
    item->mEnterStateCallback = EnterBallState;
    item->mUpdateStateCallback = UpdateBallState;
    item->mRemoveCallback = RemoveBallItem;
    item->mWork = func_020038a8(heap, 2);
    item->mStatus.mShadowScale = 0x2bc;
    item->mRadius = 0x666;
    item->mGripLength = 0x666;
    item->mHitRadius = 0x666;
    item->mGripThickness = 0x333;
    item->mGripOffsetKind = 1;
    item->mModelObject.mModelFlags |= 8;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void RemoveBallItem(struct ItemObject *item) {
    func_020a7460(item);
}

void EnterBallState(struct ItemObject *itemArg) {
    s32 state;
    s32 rightZ;
    s32 rightY;
    s32 upZ;
    s32 upY;
    void *rightVec;
    void *lookVec;
    Vec3 right;
    Vec3 upward;
    Vec3 look;

    state = itemArg->mStatus.mState;
    switch (state) {
        case 0:
            func_020a7460(itemArg);
            return;
        case 2:
            func_020a7470(itemArg);
            return;
        case 3:
            itemArg->mStatus.mMoveLevel = 0;
            return;
        case 1:
            rightZ = itemArg->mMotion.mRotation.mRows[0].z;
            rightY = itemArg->mMotion.mRotation.mRows[0].y;
            right.x = itemArg->mMotion.mRotation.mRows[0].x;
            right.y = rightY;
            right.z = rightZ;
            upZ = itemArg->mMotion.mRotation.mRows[1].z;
            upY = itemArg->mMotion.mRotation.mRows[1].y;
            upward.x = itemArg->mMotion.mRotation.mRows[1].x;
            upward.y = upY;
            upward.z = upZ;
            VEC_CrossProduct(&right, &upward, &look);
            rightVec = &right;
            func_02006a20(rightVec, rightVec);
            lookVec = &look;
            func_02006a20(lookVec, lookVec);
            VEC_CrossProduct(&look, &right, &upward);
            itemArg->mMotion.mRotation.mRows[0].x = right.x;
            itemArg->mMotion.mRotation.mRows[0].y = right.y;
            itemArg->mMotion.mRotation.mRows[0].z = right.z;
            itemArg->mMotion.mRotation.mRows[1].x = upward.x;
            itemArg->mMotion.mRotation.mRows[1].y = upward.y;
            itemArg->mMotion.mRotation.mRows[1].z = upward.z;
            itemArg->mMotion.mRotation.mRows[2].x = look.x;
            itemArg->mMotion.mRotation.mRows[2].y = look.y;
            itemArg->mMotion.mRotation.mRows[2].z = look.z;
            return;
        case 4:
            func_020a8df4(itemArg);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}
