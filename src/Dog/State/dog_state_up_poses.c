#include "Dog/State/dog_state_up_poses.h"
#include "Dog/State/dog_state_face_camera.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_control.h"
#include "System/clock_and_touch.h"

void UpdateDogUpF(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogUpB(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogUpH(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 2, 0x26, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
    if (!IsDogAnimFrame(dog, 1)) {
        return;
    }
    dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x1e);
    dog->mVelocity.y = dog->mGravity * -0x12;
}

void UpdateDogUpC(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogUpD(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogJumpA(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 0x18, 0x38, TRUE, FALSE, IsDogAnimAtEnd(dog), 0x13, 0x13);
    if (!IsDogAnimFrame(dog, 0x18)) {
        return;
    }
    dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x40);
    dog->mVelocity.y = -(dog->mGravity << 4);
}

void UpdateDogUpARandomSide(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
    switch (dog->mNextAnimIds[1]) {
        default:
            return;
        case DOG_SUB_ANIM_NONE:
            switch (PickRandomBelow_inline(0x3c)) {
                default:
                    return;
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x28);
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x29);
                    return;
            }
        case DOG_SUB_ANIM_UPL_ST_I:
            if (!IsDogLayerAnimAtEnd(dog, 1)) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x2a);
            return;
        case DOG_SUB_ANIM_UPR_ST_I:
            if (!IsDogLayerAnimAtEnd(dog, TOUCH_STATE_DOWN)) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x2b);
            return;
    }
}

void UpdateDogUpG(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x17);
}

void UpdateDogUpE(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpAMouthD(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogLayerAnimAtEnd(dog, 2), 0x13, 0x13);
}

void UpdateDogUpASlowLook(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
}

void UpdateDogUpBTouchLow(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x17);
}

void UpdateDogUpA(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpAMouthC(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpADownBR(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpAFung(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogLayerAnimAtEnd(dog, 2), 0x13, 0x13);
}

void UpdateDogUpMRandomStart(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (IsDogAnimFrame(dog, 0x12) || IsDogAnimFrame(dog, 0x38) || IsDogAnimFrame(dog, 0x4b) ||
        IsDogAnimFrame(dog, 0x69)) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogUpL(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogFaceCameraPull(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -DOG_ANIM_SLOT_SUB, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogUpAMouthB(struct DogObject *dog) {
    BOOL canEnd;
    u16 roll;
    Vec3 savedLookPos;

    savedLookPos = dog->mLookTargetPos;
    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
    switch (dog->mWinkKind) {
        default:
            if (PickRandomBelow_inline(0x14) == 0) {
                dog->mWinkKind = DOG_WINK_D;
            }
            SetDogTurnMotionA0(dog);
            return;
        case DOG_WINK_D:
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                dog->mStep = 0;
            } else {
                dog->mStep++;
            }
            if (dog->mStep > 0x64) {
                if (PickRandomBelow_inline(0xc8) == 0) {
                    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
                }
            }
            SetDogTurnMotionA0(dog);
            return;
        case DOG_WINK_A_HOLD_EARLY:
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                roll = PickRandomBelow_inline(0xc8);
                if (roll != 0) {
                    if (roll == 1) {
                        dog->mWinkKind = DOG_WINK_D;
                    }
                } else {
                    dog->mWinkKind = DOG_WINK_A;
                }
            }
            dog->mLookTargetPos = savedLookPos;
            StopDogMotion(dog);
            return;
    }
}

void UpdateDogUpAMouthCWink(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
}

void UpdateDogUpCOtherSound(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x17, 0x17);
}

void UpdateDogUpDBow(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogUpLBow(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

static inline void UpdateDogUpCTouchState_inline(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;

    conditionKind = dog->mConditionKind;
    lookMode = conditionKind == DOG_CONDITION_RECOVERING || conditionKind == DOG_CONDITION_SLEEPY ? 0x14 : 0x13;
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), lookMode, lookMode);
    SetDogFaceByCondition(dog);
}

void UpdateDogUpCTouchLeft(struct DogObject *dog) {
    UpdateDogUpCTouchState_inline(dog);
}

void UpdateDogUpCTouchRight(struct DogObject *dog) {
    UpdateDogUpCTouchState_inline(dog);
}

static inline void UpdateDogUpWalkState_inline(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;

    conditionKind = dog->mConditionKind;
    lookMode = conditionKind == DOG_CONDITION_RECOVERING || conditionKind == DOG_CONDITION_SLEEPY ? 0x14 : 0x13;
    UpdateDogFaceOrLungeState(dog, 7, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), lookMode, lookMode);
    if (IsDogAnimFrame(dog, 7)) {
        dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0xf);
        dog->mVelocity.y = dog->mGravity * -9;
    }
    SetDogFaceByCondition(dog);
}

void UpdateDogUpWalkLeft(struct DogObject *dog) {
    UpdateDogUpWalkState_inline(dog);
}

void UpdateDogUpWalkRight(struct DogObject *dog) {
    UpdateDogUpWalkState_inline(dog);
}

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };
