#include "ov003/code_0218ac1c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "ov003/code_0218b5b8.h"
#include "registers.h"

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
                    SetDogState(dog, 0x367);
                    return TRUE;
                case 4:
                case 5:
                    SetDogState(dog, 0x362);
                    return TRUE;
                case 6:
                    SetDogState(dog, 0x36b);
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
                    SetDogState(dog, 0x365);
                    return TRUE;
                case 4:
                case 5:
                    SetDogState(dog, 0x362);
                    return TRUE;
                case 6:
                    SetDogState(dog, 0x36b);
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
                    SetDogState(dog, 0x36c);
                    return TRUE;
                case 4:
                case 5:
                    SetDogState(dog, 0x362);
                    return TRUE;
                case 6:
                    SetDogState(dog, 0x36b);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL PickDogCondition3State(struct DogObject *dog) {
    if (IsDogCondition3VeryHigh(dog) != 0) {
        switch (PickRandomBelow_inline(3)) {
            case 0:
                SetDogState(dog, 0x375);
                return TRUE;
            case 1:
                SetDogState(dog, 0x370);
                return TRUE;
            case 2:
                SetDogState(dog, 0x371);
                return TRUE;
        }
    } else {
        switch (PickRandomBelow_inline(4)) {
            case 0:
                SetDogState(dog, 0x375);
                return TRUE;
            case 1:
                SetDogState(dog, 0x376);
                return TRUE;
            case 2:
                SetDogState(dog, 0x377);
                return TRUE;
            case 3:
                SetDogState(dog, 0x367);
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
            SetDogState(dog, 0x365);
            return TRUE;
        case 4:
            SetDogState(dog, 0x362);
            return TRUE;
        case 5:
            SetDogState(dog, 0x364);
            return TRUE;
        case 6:
            SetDogState(dog, 0x368);
            return TRUE;
    }
    return FALSE;
}

BOOL PickDogNextState(struct DogObject *dog) {
    s32 mode;

    mode = gFieldSetup->mMode;
    if (mode == 1 || mode == 4) {
        return PickDogRandomState(dog);
    }
    if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        SetDogState(dog, 0xec);
        return TRUE;
    }
    if (IsDogCameraLow() == 0) {
        SetDogState(dog, 0x35e);
        return TRUE;
    }
    if (IsDogKindReplaced(dog) != 0) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            SetDogState(dog, 0x35f);
            return TRUE;
        }
        SetDogState(dog, 0x35e);
        return TRUE;
    }
    if ((gFieldControl->mTouch.mFlags & 1) != 0) {
        switch (dog->mConditionKind) {
            case 0:
                return SetDogStateByLookHeight(dog);
            case 1:
                return SetDogCondition1Or3LookState(dog);
            case 2:
                SetDogState(dog, 0x360);
                return TRUE;
            case 3:
                return SetDogCondition1Or3LookState(dog);
            case 4:
                SetDogState(dog, 0x374);
                return TRUE;
            case 5:
                SetDogState(dog, 0x373);
                return TRUE;
        }
    } else {
        switch (dog->mConditionKind) {
            case 0:
                return PickDogCondition0State(dog);
            case 1:
                switch (PickRandomBelow_inline(4)) {
                    case 0:
                        SetDogState(dog, 0x363);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x364);
                        return TRUE;
                    case 2:
                        SetDogState(dog, 0x370);
                        return TRUE;
                    case 3:
                        SetDogState(dog, 0x371);
                        return TRUE;
                    default:
                        return FALSE;
                }
            case 2:
                SetDogState(dog, 0x360);
                return TRUE;
            case 3:
                return PickDogCondition3State(dog);
            case 4:
                SetDogState(dog, 0x374);
                return TRUE;
            case 5:
                SetDogState(dog, 0x373);
                return TRUE;
        }
    }
    return FALSE;
}
