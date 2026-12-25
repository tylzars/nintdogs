#include "code_02051f4c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_0205234c(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = GetDogTargetDog(a0);
    if ((GetDogPairActionMask() & 8) == 0) {
        return PickDogConditionState(a0);
    }
    if (!v1) {
        return 0;
    }
    SetDogState(a0, 0x28f);
    return 1;
}

s32 func_02052090(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    u16 v5;
    s32 v7;

    v1 = GetDogTargetDog(a0);
    if (!v1) {
        return 0;
    }
    if (GetDogAnimSubPose(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        SetDogState(a0, 0x292);
        return 1;
    }
    v2 = PickDogReaction(a0, v1);
    switch (v2) {
        case 2:
            v5 = PickRandomBelow_inline(2);
            switch (v5) {
                case 0:
                    SetDogState(a0, 0x293);
                    return 1;
                case 1:
                    return TryStartDogPairState649_inline(a0);
            }
            break;
        case 1:
            v7 = GetDogIndex(v1);
            if (IsDogChasing_inline(a0, v7) != 0) {
                SetDogState(a0, 0x291);
                return 1;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return 0;
            }
            SetDogState(a0, 0x292);
            return 1;
        case 0:
            SetDogState(a0, 0x294);
            return 1;
    }
    return 0;
}

s32 func_02051f4c(void *a0, struct DogObject *a1) {
    switch (a1->mState) {
        default:
            switch (PickDogPairReaction(a0, a1)) {
                case -1:
                case 1:
                    return 0;
                case 0:
                    FinishDogTarget(a0);
                    return PickDogConditionState(a0);
            }
            break;
        case 0x292:
            switch (PickDogPairReaction(a0, a1)) {
                case 1:
                    SetDogState(a0, 0x290);
                    return 1;
                case -1:
                case 0:
                    FinishDogTarget(a0);
                    return PickDogConditionState(a0);
            }
            break;
        case 0x293:
            switch (PickDogPairReaction(a0, a1)) {
                case -1:
                case 0:
                case 1:
                    return 0;
            }
            break;
        case 0x294:
            switch (PickDogPairReaction(a0, a1)) {
                case -1:
                case 1:
                    return 0;
                case 0:
                    FinishDogTarget(a0);
                    return PickDogConditionState(a0);
            }
            break;
    }
    return 0;
}
