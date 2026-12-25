#include "ov003/code_02172200.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020dbb00.h"
#include "main/code_020ea53c.h"
#include "registers.h"
#include "ov003/code_0216fc78.h"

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
    if (anim == -1) {
        if (IsDogLayerAnimAtEnd(dog, 1) != 0) {
            dog->mStep = 1;
            dog->mWinkKind = 0;
            SetDogNextAnim(dog, 1, 0);
        }
    } else if (IsDogAnimAtEnd(dog) != 0) {
        dog->mStep = 1;
        dog->mWinkKind = 0;
        SetDogNextAnim(dog, 0, anim);
    }
    reactionFrames = dog->mStateValue;
    if (reactionFrames > 0) {
        dog->mStateValue = reactionFrames - 1;
        dog->mWinkKind = 4;
        framesLeft = dog->mStateValue;
        if (framesLeft == 0x54 || framesLeft == 0x48 || framesLeft == 0x3c) {
            PlayDogEventSound(&dog->mSound, -2, 0);
        }
        if (dog->mStateValue == 0x28) {
            DeleteDogEmitterByResource(dog, 0x12, 3);
            SetDogNextAnim(dog, 2, 0x14);
        }
        if (dog->mStateValue == 0) {
            if (PickRandomBelow_inline(5) == 0) {
                PassTrickLesson(dog, 0);
            }
            if (dog->mAction == 8) {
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
            if (IsTouchHeldNear(gDogFieldControl, &point, MUL_FIXED12_ROUNDED_S64(scale, 0xcd0)) != 0) {
                slot = FindDogEmitterSlot(dog, 0x13, 0);
                GetTouchPointFacingCamera(gDogFieldControl, &point, &point);
                dog->mEventVector = point;
                if (slot != -1) {
                    dog->mEmitterOffsets[(s16) slot] = point;
                } else {
                    DeleteDogEmitterByResource(dog, 0x4f, 0);
                    DeleteDogEmitterByResource(dog, 0x49, 0);
                    DeleteDogEmitterByResource(dog, 0x4a, 0);
                    DeleteDogEmitterByResource(dog, 0x4b, 0);
                    DeleteDogEmitterByResource(dog, 0x4c, 0);
                    DeleteDogEmitterByResource(dog, 0x4d, 0);
                    DeleteDogEmitterByResource(dog, 0x4e, 0);
                    CreateDogSizedEmitter(dog, 0x13, 0, &point, 1);
                }
                scaleA = GetDogScale(dog);
                scaleB = GetDogScale(dog);
                scaleSq = MUL_FIXED12_ROUNDED_S64(scaleB, scaleA);
                if (IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos, MUL_FIXED12_ROUNDED_S64(scaleSq, 0x19a)) != 0) {
                    DeleteDogEmitterByResource(dog, 0x13, 0);
                    CreateDogSizedEmitter(dog, 0x12, 3, NULL, 1);
                    SetDogNextAnim(dog, 2, 0xd);
                    dog->mStateValue = 0x5a;
                }
                dog->mLookTargetPos = point;
                dog->mLookMode = 9;
                done = FALSE;
                dog->mHeadTwistAngle = twistAngle;
            }
        }
    }
    if (done != 0) {
        DeleteDogEmitterByResource(dog, 0x4f, 0);
        DeleteDogEmitterByResource(dog, 0x49, 0);
        DeleteDogEmitterByResource(dog, 0x4a, 0);
        DeleteDogEmitterByResource(dog, 0x4b, 0);
        DeleteDogEmitterByResource(dog, 0x4c, 0);
        DeleteDogEmitterByResource(dog, 0x4d, 0);
        DeleteDogEmitterByResource(dog, 0x4e, 0);
        DeleteDogEmitterByResource(dog, 0x13, 0);
        DeleteDogEmitterByResource(dog, 0x12, 3);
    }
    if (done != 0) {
        if (stateChanged == 0 && IsMode11Settle4Dog(dog) != 0) {
            SetTutorialDogAction(1);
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
        if (IsDogLayerAnimAtEnd(dog, layer) != 0) {
            SetDogNextAnim(dog, layer, heldAnimA);
        }
    } else if (enterAnimB == anim) {
        if (IsDogLayerAnimAtEnd(dog, layer) != 0) {
            SetDogNextAnim(dog, layer, heldAnimB);
        }
    } else if (heldAnimA == anim || heldAnimB == anim) {
        frames = dog->mStateFrames;
        if (frames > minStateFrames) {
            done = TRUE;
        }
    }
    if (done != 0 && IsMode11Settle4Dog(dog) != 0) {
        SetTutorialDogAction(2);
    }
    return done;
}

void UpdateDogState16(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 0) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState17(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 1) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState18(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 2) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState19(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 3) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState20(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 4) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState21(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 5) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState22(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 6) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState23(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 7) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState24(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 8) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}
