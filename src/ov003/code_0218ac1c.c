#include "ov003/code_0218ac1c.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "ov003/code_0218b5b8.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02172200.h"

BOOL SetDogStateByLookHeight(struct DogObject *dog) {
    s32 baseY;
    s32 band;
    s32 lookY;

    switch (dog->mKind) {
        case 2:
            baseY = dog->mHeadPos.y;
            band = 0;
            lookY = dog->mLookTargetPos.y;
            if (lookY <= MulFixedRoundedWide_inline(baseY, 0x2008)) {
                band = lookY > dog->mChestOffsetPos.y + baseY ? 4 : lookY > dog->mChestPos.y ? 5 : 6;
            }
            switch (band) {
                case 0:
                    SetDogState(dog, DOG_STATE_UP_G);
                    return TRUE;
                case 4:
                case 5:
                    SetDogState(dog, DOG_STATE_UP_H);
                    return TRUE;
                case 6:
                    SetDogState(dog, DOG_STATE_UP_B_TOUCH_LOW);
                    return TRUE;
            }
            break;
        case 0:
        case 1:
            baseY = dog->mHeadPos.y;
            band = 0;
            lookY = dog->mLookTargetPos.y;
            if (lookY <= MulFixedRoundedWide_inline(baseY, 0x2008)) {
                band = lookY > dog->mChestOffsetPos.y + baseY ? 4 : lookY > dog->mChestPos.y ? 5 : 6;
            }
            switch (band) {
                case 0:
                    SetDogState(dog, DOG_STATE_JUMP_A);
                    return TRUE;
                case 4:
                case 5:
                    SetDogState(dog, DOG_STATE_UP_H);
                    return TRUE;
                case 6:
                    SetDogState(dog, DOG_STATE_UP_B_TOUCH_LOW);
                    return TRUE;
            }
            break;
        case 3:
        case 4:
            baseY = dog->mHeadPos.y;
            band = 0;
            lookY = dog->mLookTargetPos.y;
            if (lookY <= MulFixedRoundedWide_inline(baseY, 0x2008)) {
                band = lookY > dog->mChestOffsetPos.y + baseY ? 4 : lookY > dog->mChestPos.y ? 5 : 6;
            }
            switch (band) {
                case 0:
                    SetDogState(dog, DOG_STATE_UP_A);
                    return TRUE;
                case 4:
                case 5:
                    SetDogState(dog, DOG_STATE_UP_H);
                    return TRUE;
                case 6:
                    SetDogState(dog, DOG_STATE_UP_B_TOUCH_LOW);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL PickDogCondition3State(struct DogObject *dog) {
    if (IsDogCondition3VeryHigh(dog)) {
        switch (PickRandomBelow_inline(3)) {
            case 0:
                SetDogState(dog, DOG_STATE_UP_C_OTHER_SOUND);
                return TRUE;
            case 1:
                SetDogState(dog, DOG_STATE_UP_M_RANDOM_START);
                return TRUE;
            case 2:
                SetDogState(dog, DOG_STATE_UP_L);
                return TRUE;
        }
    } else {
        switch (PickRandomBelow_inline(4)) {
            case 0:
                SetDogState(dog, DOG_STATE_UP_C_OTHER_SOUND);
                return TRUE;
            case 1:
                SetDogState(dog, DOG_STATE_UP_D_BOW);
                return TRUE;
            case 2:
                SetDogState(dog, DOG_STATE_UP_L_BOW);
                return TRUE;
            case 3:
                SetDogState(dog, DOG_STATE_UP_G);
                return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL SetDogCondition1Or3LookState(struct DogObject *dog) {
    s32 baseY;
    s32 band;
    s32 lookY;

    baseY = dog->mHeadPos.y;
    band = 0;
    lookY = dog->mLookTargetPos.y;
    if (lookY <= MulFixedRoundedWide_inline(baseY, 0x2008)) {
        band = lookY > dog->mChestOffsetPos.y + baseY ? 4 : lookY > dog->mChestPos.y ? 5 : 6;
    }
    switch (band) {
        case 0:
            SetDogState(dog, DOG_STATE_JUMP_A);
            return TRUE;
        case 4:
            SetDogState(dog, DOG_STATE_UP_H);
            return TRUE;
        case 5:
            SetDogState(dog, DOG_STATE_UP_D);
            return TRUE;
        case 6:
            SetDogState(dog, DOG_STATE_UP_E);
            return TRUE;
    }
    return FALSE;
}

BOOL PickDogNextState(struct DogObject *dog) {
    s32 mode;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_DOG_SHOW) {
        return PickDogRandomState(dog);
    }
    if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
        return TRUE;
    }
    if (!IsDogCameraLow()) {
        SetDogState(dog, DOG_STATE_FACE_CAMERA_WAIT);
        return TRUE;
    }
    if (IsDogKindReplaced(dog)) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            SetDogState(dog, DOG_STATE_FACE_CAMERA_TURN);
            return TRUE;
        }
        SetDogState(dog, DOG_STATE_FACE_CAMERA_WAIT);
        return TRUE;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        switch (dog->mConditionKind) {
            case DOG_CONDITION_NORMAL:
                return SetDogStateByLookHeight(dog);
            case DOG_CONDITION_HAPPY:
                return SetDogCondition1Or3LookState(dog);
            case 2:
                SetDogState(dog, DOG_STATE_UP_F);
                return TRUE;
            case 3:
                return SetDogCondition1Or3LookState(dog);
            case DOG_CONDITION_RECOVERING:
                SetDogState(dog, DOG_STATE_UP_A_MOUTH_C_WINK);
                return TRUE;
            case DOG_CONDITION_SLEEPY:
                SetDogState(dog, DOG_STATE_UP_A_MOUTH_B);
                return TRUE;
        }
    } else {
        switch (dog->mConditionKind) {
            case DOG_CONDITION_NORMAL:
                return PickDogCondition0State(dog);
            case DOG_CONDITION_HAPPY:
                switch (PickRandomBelow_inline(4)) {
                    case 0:
                        SetDogState(dog, DOG_STATE_UP_C);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_UP_D);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_UP_M_RANDOM_START);
                        return TRUE;
                    case 3:
                        SetDogState(dog, DOG_STATE_UP_L);
                        return TRUE;
                    default:
                        return FALSE;
                }
            case 2:
                SetDogState(dog, DOG_STATE_UP_F);
                return TRUE;
            case 3:
                return PickDogCondition3State(dog);
            case DOG_CONDITION_RECOVERING:
                SetDogState(dog, DOG_STATE_UP_A_MOUTH_C_WINK);
                return TRUE;
            case DOG_CONDITION_SLEEPY:
                SetDogState(dog, DOG_STATE_UP_A_MOUTH_B);
                return TRUE;
        }
    }
    return FALSE;
}
