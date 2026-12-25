#include "Item/rope_item_layout.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/held_item_motion.h"
#include "System/vector_matrix_math.h"
#include "Field/field_state_control.h"
#include "Item/rope_segment_joints.h"
#include "global_camera_base_transform.h"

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
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            LayOutRopeItem(item);
            return;
        case ITEM_STATE_DRAG_GRAB:
            GetDogObject(item->mStatus.mHolderIndex);
            return;
        case ITEM_STATE_FREE:
        case ITEM_STATE_DRAG:
        case ITEM_STATE_DOG_CATCH:
        case ITEM_STATE_DOG_HOLD:
        default:
            return;
    }
}
