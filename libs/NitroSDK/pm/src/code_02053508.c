#include "code_02053508.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020541ac.h"
#include "code_02054b30.h"
#include "code_020142a4.h"

s32 func_02054108(struct DogObject *a0) {
    u32 v1;
    struct DogObject *v2;

    v2 = GetDogTargetDog(a0);
    v1 = a0->mStateFrames;
    if (v1 > 0x320) {
        FinishDogTarget(a0);
        return PickDogConditionState(a0);
    }
    if (!v2) {
        FinishDogTarget(a0);
        return SetDogState599(a0);
    }
    if (v1 == 0xb4) {
        return func_02054b30(a0, v2);
    }
    if (v1 == 0xfa) {
        return func_020545d0(a0, v2);
    }
    if (v1 != 0x320) {
        return 0;
    }
    return func_020541ac(a0, v2);
}

s32 func_02053d70(struct DogObject *a0) {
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
                        return TryStartDogPairState623_inline(a0, v1);
                    case 1:
                        return func_0205146c_inline2(a0);
                }
                break;
            case -1:
            case 0:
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

s32 func_02053d08(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = GetDogTargetDog(a0);
    if ((GetDogPairActionMask() & 2) == 0) {
        return PickDogConditionState(a0);
    }
    if (!v1) {
        return 0;
    }
    SetDogState(a0, 0x282);
    return 1;
}

s32 func_02053a80(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;
    s32 v12;

    v1 = GetDogTargetDog(a0);
    if (!v1) {
        return 0;
    }
    if (GetDogAnimSubPose(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        SetDogState(a0, 0x286);
        return 1;
    }
    v2 = PickDogReaction(a0, v1);
    switch (v2) {
        case 2:
            SetDogState(a0, 0x287);
            return 1;
        case 1:
            v3 = GetDogIndex(v1);
            if (IsDogChasing_inline(a0, v3) != 0) {
                SetDogState(a0, 0x285);
                return 1;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return 0;
            }
            SetDogState(a0, 0x286);
            return 1;
        case 0:
            v12 = PickDogReaction(a0, v1);
            switch (v12) {
                case 1:
                case 2:
                    SetDogTarget(v1, (s16) (s32) a0->mDogIndex);
                    RequestDogEvent(v1, 0x1c);
                    break;
                case 0:
                    SetDogTarget(v1, (s16) (s32) a0->mDogIndex);
                    RequestDogEvent(v1, 0x1d);
                    break;
            }
            SetDogState(a0, 0x288);
            return 1;
    }
    return 0;
}

s32 func_02053508(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v2;
    s32 v10;

    v1 = a1->mState;
    switch (v1) {
        default:
            v2 = PickDogPairReaction(a0, a1);
            switch (v2) {
                case 1:
                    return func_0205146c_inline2(a0);
                case 0:
                    FinishDogTarget(a0);
                    return PickDogConditionState(a0);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 0x11);
                            return 1;
                        case 1:
                            return TryStartDogPairState627_inline(a0, a1);
                    }
                    break;
            }
            break;
        case 0x287:
            v10 = PickDogPairReaction(a0, a1);
            switch (v10) {
                case 1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            return TryStartDogPairState649_inline(a0);
                        case 1:
                            return TryStartDogPairState655_inline(a0);
                        case 2:
                            return func_0205146c_inline2(a0);
                        case 3:
                            if ((GetDogPairActionMask() & 0x80) == 0) {
                                return PickDogConditionState(a0);
                            }
                            if ((u32) ((s8) (a0->mConditionKind - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mConditionKind - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            SetDogTarget(a0, (s16) (s32) a1->mDogIndex);
                            SetDogState(a0, 0x26e);
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 0x17);
                            return 1;
                    }
                    break;
                case 0:
                    FinishDogTarget(a0);
                    return PickDogConditionState(a0);
                case -1:
                    SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                    RequestDogEvent(a1, 0x11);
                    return 1;
            }
            break;
        case 0x288:
            return 0;
    }
    return 0;
}
