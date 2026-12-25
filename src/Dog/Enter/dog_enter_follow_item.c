#include "Dog/Enter/dog_enter_follow_item.h"
#include "vector_length_and_normalize.h"
#include "Item/flying_disc_items.h"
#include "Dog/Enter/dog_enter_idle_circling.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_control.h"
#include "vector_add_subtract_dot.h"
#include "System/clock_and_touch.h"

void EnterDogScatteredViewSpotTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogScatteredViewSpotRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogScatteredViewSpotRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogFollowItemThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A_SLOW_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mSwingKind = DOG_SWING_SLOW;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogFollowItemHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A_SLOW_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mSwingKind = DOG_SWING_SLOW;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogFollowItemPull(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULL_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT_TWIST_FIRST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mOrientMode = DOG_ORIENT_FOLLOW_TARGET;
    SetDogTurnMotion180(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogFollowItemPullLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULLL_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT_TWIST_FIRST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mOrientMode = DOG_ORIENT_FOLLOW_TARGET;
    SetDogTurnMotion180(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogFollowItemPullRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULLR_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT_TWIST_FIRST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mOrientMode = DOG_ORIENT_FOLLOW_TARGET;
    SetDogTurnMotion180(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogFollowItemPullHigh(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    BOOL isUnavailable;
    Vec3 *touchPtr;
    Vec3 touchPos;
    Vec3 offset;

    dog->mNextAnimIds[0] = DOG_ANIM_PULL_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mOrientMode = DOG_ORIENT_TOWARD_TARGET;
    SetDogTurnMotion280(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
    dog->mOrientTarget = dog->mMouthPos;
    dog->mEventVector.x = 0;
    dog->mEventVector.y = 0;
    dog->mEventVector.z = 0;
    dog->mStep = dog->mEventValue;
    item = GetDogTargetItem(dog);
    if (item == NULL) {
        return;
    }
    itemState = item->mStatus.mState;
    isUnavailable = (itemState == ITEM_STATE_HIDDEN || itemState == ITEM_STATE_AWAIT_TOUCH)
                        ? TRUE
                        : item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0;
    if (isUnavailable) {
        return;
    }
    touchPtr = &touchPos;
    *touchPtr = gFieldControl->mTouchPos;
    VEC_Subtract(touchPtr, &dog->mMouthPos, &offset);
    dog->mStep = VEC_Mag(&offset);
}

void EnterDogFollowItemHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPL_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogFollowItemHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPR_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}
