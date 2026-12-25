#include "Item/pot_entry_and_bounce.h"
#include "Camera/field_camera_creation.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_swing.h"
#include "Item/item_state_requests.h"
#include "Item/item_bounce_response.h"
#include "Item/pot_item_setup.h"
#include "Save/owner_profile_settings.h"
#include "Field/time_of_day_light.h"
#include "Item/physics_and_doll_items.h"
#include "Field/field_items_and_touch.h"

s32 gPotBreakVelocity;

void EnterPotState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_FREE:
            OrthonormalizeItemRotation_inline(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            RollPotMoney(item);
            return;
        case ITEM_STATE_DRAG:
            item->mStatus.mMoveLevel = 0;
            return;
        default:
            return;
    }
}

void BouncePotOffDog(struct ItemObject *item, Vec3 *push) {
    struct PotWork *work = item->mWork;
    BounceItemOffDog(item, push, work->mPhysicsParams->mMotionParams[3]);
}

// A pot that falls onto the floor breaks and pays its money.
void CollidePotOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation) {
    struct PotWork *work;
    s32 fallSpeed;
    Vec3 effectPos;
    Vec3 soundPos;

    work = item->mWork;
    if (item->mMotion.mVelocity.y < gPotBreakVelocity) {
        effectPos = item->mMotion.mPos;
        effectPos.y = 0;
        RemoveFieldItem(item->mStatus.mKind);
        switch (item->mStatus.mKind) {
            case ITEM_KIND_POT_A:
                CreateEffectEmitter_inline(0x51, &effectPos);
                CreateEffectEmitter_inline(0x50, &effectPos);
                break;
            case ITEM_KIND_POT_B:
                CreateEffectEmitter_inline(0x48, &effectPos);
                CreateEffectEmitter_inline(0x52, &effectPos);
                break;
            case ITEM_KIND_POT_C:
                CreateEffectEmitter_inline(0x53, &effectPos);
                CreateEffectEmitter_inline(0x54, &effectPos);
                break;
            case ITEM_KIND_POT_D:
                CreateEffectEmitter_inline(0x55, &effectPos);
                CreateEffectEmitter_inline(0x56, &effectPos);
                break;
        }
        switch (work->mPrizeTier) {
            case 0:
                CreateEffectEmitter_inline(0x79, &effectPos);
                break;
            case 1:
                CreateEffectEmitter_inline(0x60, &effectPos);
                break;
            case 2:
                CreateEffectEmitter_inline(0x5f, &effectPos);
                CreateEffectEmitter_inline(0x5e, &effectPos);
                break;
            case 3:
                CreateEffectEmitter_inline(0x5d, &effectPos);
                break;
            case 4:
                CreateEffectEmitter_inline(0x5c, &effectPos);
                CreateEffectEmitter_inline(0x5a, &effectPos);
                break;
            case 5:
                CreateEffectEmitter_inline(0x5b, &effectPos);
                CreateEffectEmitter_inline(0x59, &effectPos);
                break;
            case 6:
                CreateEffectEmitter_inline(0x58, &effectPos);
                break;
        }
        ComputeViewPos(GetFieldCamera(), &item->mMotion.mPos, &soundPos);
        fallSpeed = item->mMotion.mVelocity.y;
        PlayItemSoundValueAt(&item->mSound, 6, fallSpeed > 0 ? fallSpeed : -fallSpeed, &soundPos);
        PlayItemSoundVariableAt(&item->mSound, work->mPrizeTier, &soundPos);
        AddMoney(work->mMoney);
        RequestItemHide(item);
    } else {
        BounceAndSettleItem(item, normal, rotation, work->mPhysicsParams->mMotionParams[1],
                            work->mPhysicsParams->mMotionParams[4], 0);
    }
}
