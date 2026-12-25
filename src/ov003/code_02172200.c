#include "ov003/code_02172200.h"
#include "code_02007de4.h"
#include "code_020a5ee4.h"
#include "main/code_020dbb00.h"
#include "main/code_020ea53c.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "code_02006fd8.h"

BOOL UpdateDogLessonPose(struct DogObject *dog, s32 learnedState, s32 anim, s32 twistAngle) {
    BOOL done;
    BOOL stateChanged;
    s32 reactionFrames;
    s32 framesLeft;
    s32 scale;
    s32 slot;
    s32 scaleA;
    s32 scaleB;
    s32 scaleSq;
    Vec3 point;

    done = dog->mStep != 0 && dog->mStateFrames > 0x78;
    stateChanged = FALSE;
    if (anim == DOG_ANIM_ID_UNSET) {
        if (IsDogLayerAnimAtEnd(dog, 1)) {
            dog->mStep = 1;
            dog->mWinkKind = DOG_WINK_A;
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
        }
    } else if (IsDogAnimAtEnd(dog)) {
        dog->mStep = 1;
        dog->mWinkKind = DOG_WINK_A;
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, anim);
    }
    reactionFrames = dog->mStateValue;
    if (reactionFrames > 0) {
        dog->mStateValue = reactionFrames - 1;
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        framesLeft = dog->mStateValue;
        if (framesLeft == 0x54 || framesLeft == 0x48 || framesLeft == 0x3c) {
            PlayDogEventSound(&dog->mSound, -2, 0);
        }
        if (dog->mStateValue == 0x28) {
            DeleteDogEmitterByResource(dog, 0x12, DOG_EMITTER_ANCHOR_MOUTH);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x14);
        }
        if (dog->mStateValue == 0) {
            if (PickRandomBelow_inline(5) == 0) {
                PassTrickLesson(dog, FALSE);
            }
            if (dog->mAction == DOG_ACTION_LESSON_LEARNED) {
                SetDogState(dog, learnedState);
                ClearDogAction(dog);
                stateChanged = TRUE;
            }
            done = TRUE;
        } else {
            done = FALSE;
        }
    } else {
        point = dog->mEventVector;
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            scale = GetDogScale(dog);
            if (IsTouchHeldNear(gDogFieldControl, &point, MUL_FIXED12_ROUNDED_S64(scale, 0xcd0))) {
                slot = FindDogEmitterSlot(dog, 0x13, 0);
                GetTouchPointFacingCamera(gDogFieldControl, &point, &point);
                dog->mEventVector = point;
                if (slot != -1) {
                    dog->mEmitterOffsets[(s16) slot] = point;
                } else {
                    DeleteDogEmitterByResource(dog, 0x4f, DOG_EMITTER_ANCHOR_WORLD);
                    DeleteDogEmitterByResource(dog, 0x49, DOG_EMITTER_ANCHOR_WORLD);
                    DeleteDogEmitterByResource(dog, 0x4a, DOG_EMITTER_ANCHOR_WORLD);
                    DeleteDogEmitterByResource(dog, 0x4b, DOG_EMITTER_ANCHOR_WORLD);
                    DeleteDogEmitterByResource(dog, 0x4c, DOG_EMITTER_ANCHOR_WORLD);
                    DeleteDogEmitterByResource(dog, 0x4d, DOG_EMITTER_ANCHOR_WORLD);
                    DeleteDogEmitterByResource(dog, 0x4e, DOG_EMITTER_ANCHOR_WORLD);
                    CreateDogSizedEmitter(dog, 0x13, DOG_EMITTER_ANCHOR_WORLD, &point, 1);
                }
                scaleA = GetDogScale(dog);
                scaleB = GetDogScale(dog);
                scaleSq = MUL_FIXED12_ROUNDED_S64(scaleB, scaleA);
                if (IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos, MUL_FIXED12_ROUNDED_S64(scaleSq, 0x19a))) {
                    DeleteDogEmitterByResource(dog, 0x13, DOG_EMITTER_ANCHOR_WORLD);
                    CreateDogSizedEmitter(dog, 0x12, DOG_EMITTER_ANCHOR_MOUTH, NULL, 1);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0xd);
                    dog->mStateValue = 0x5a;
                }
                dog->mLookTargetPos = point;
                dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
                done = FALSE;
                dog->mHeadTwistAngle = twistAngle;
            }
        }
    }
    if (done) {
        DeleteDogEmitterByResource(dog, 0x4f, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x49, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x4a, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x4b, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x4c, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x4d, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x4e, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x13, DOG_EMITTER_ANCHOR_WORLD);
        DeleteDogEmitterByResource(dog, 0x12, DOG_EMITTER_ANCHOR_MOUTH);
    }
    if (done) {
        if (!stateChanged && IsMode11Settle4Dog(dog)) {
            SetTutorialDogAction(TUTORIAL_SIGNAL_LESSON_POSE);
        }
    }
    return done;
}

BOOL UpdateDogPoseAnim(struct DogObject *dog, s32 layer, s32 enterAnimA, s32 enterAnimB, s16 heldAnimA, s16 heldAnimB,
                       s16 minStateFrames) {
    s32 anim;
    BOOL done;
    s32 frames;

    anim = dog->mNextAnimIds[layer];
    done = FALSE;
    if (enterAnimA == anim) {
        if (IsDogLayerAnimAtEnd(dog, layer)) {
            SetDogNextAnim(dog, layer, heldAnimA);
        }
    } else if (enterAnimB == anim) {
        if (IsDogLayerAnimAtEnd(dog, layer)) {
            SetDogNextAnim(dog, layer, heldAnimB);
        }
    } else if (heldAnimA == anim || heldAnimB == anim) {
        frames = dog->mStateFrames;
        if (frames > minStateFrames) {
            done = TRUE;
        }
    }
    if (done && IsMode11Settle4Dog(dog)) {
        SetTutorialDogAction(TUTORIAL_SIGNAL_POSE_HELD);
    }
    return done;
}

void UpdateDogLessonLearnedStand(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_WAIT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSit(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_SIT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSitLeft(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_SIT_LEFT_B)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSitRight(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_SIT_RIGHT_B)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedDown(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_DOWN_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedDownLeft(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_DOWN_LEFT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedDownRight(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_DOWN_RIGHT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedLieLeft(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_LIE_LEFT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedLieRight(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_LIE_RIGHT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}
