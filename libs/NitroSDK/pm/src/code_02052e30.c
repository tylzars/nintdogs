#include "code_02052e30.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_02053154(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;

    v1 = GetDogTargetDog(a0);
    if (a0->mStateFrames > 0xc8) {
        FinishDogTarget(a0);
        return PickDogConditionState(a0);
    }
    if (!v1) {
        FinishDogTarget(a0);
        return SetDogState599(a0);
    }
    if (IsDogAnimAtEnd(v1) != 0) {
        v2 = PickDogPairReaction(a0, v1);
        switch (v2) {
            case 1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        return func_0205146c_inline2(a0);
                    case 1:
                        return TryStartDogPairState623_inline(a0, v1);
                }
                break;
            case 0:
                FinishDogTarget(a0);
                return PickDogConditionState(a0);
            case -1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogTarget(v1, (s16) (s32) a0->mDogIndex);
                        RequestDogEvent(v1, 0x11);
                        return 1;
                    case 1:
                        return TryStartDogPairState627_inline(a0, v1);
                }
                break;
        }
    }
    return 0;
}

s32 func_020530ec(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = GetDogTargetDog(a0);
    if ((GetDogPairActionMask() & 4) == 0) {
        return PickDogConditionState(a0);
    }
    if (!v1) {
        return 0;
    }
    SetDogState(a0, 0x289);
    return 1;
}

s32 func_02052e30(struct DogObject *a0) {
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
        SetDogState(a0, 0x28c);
        return 1;
    }
    v2 = PickDogReaction(a0, v1);
    switch (v2) {
        case 2:
            v5 = PickRandomBelow_inline(2);
            switch (v5) {
                case 0:
                    SetDogState(a0, 0x28d);
                    return 1;
                case 1:
                    return TryStartDogPairState655_inline(a0);
            }
            break;
        case 1:
            v7 = GetDogIndex(v1);
            if (IsDogChasing_inline(a0, v7) != 0) {
                SetDogState(a0, 0x28b);
                return 1;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return 0;
            }
            SetDogState(a0, 0x28c);
            return 1;
        case 0:
            SetDogState(a0, 0x28e);
            return 1;
    }
    return 0;
}
