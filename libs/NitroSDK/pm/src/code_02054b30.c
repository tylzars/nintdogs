#include "code_02054b30.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02057764.h"
#include "main/code_02057148.h"
#include "main/code_02057d5c.h"
#include "code_020142a4.h"

s32 func_02055440(struct DogObject *a0, struct DogObject *a1, s32 a2) {
    s32 v1;

    if (!a1) {
        return 0;
    }
    v1 = a0->mConditionKind;
    switch (v1) {
        case 0:
            return PickDogCondition0OtherDogState(a0, a1, a2);
        case 1:
        case 2:
            return PickDogCondition1Or2OtherDogState(a0, a1, a2);
        case 3:
            return PickDogCondition3To5OtherDogState(a0, a1, a2);
        default:
            return 0;
    }
}

s32 func_02055368(struct DogObject *a0) {
    struct DogObject *v1;
    u16 v4;

    v1 = GetDogTargetDog(a0);
    if ((GetDogPairActionMask() & 1) == 0) {
        return PickDogConditionState(a0);
    }
    if (!v1) {
        return 0;
    }
    v4 = PickRandomBelow_inline(2);
    switch (v4) {
        case 0:
            SetDogState(a0, 0x278);
            return 1;
        case 1:
            SetDogState(a0, 0x279);
            return 1;
        default:
            return 0;
    }
}

static inline s32 func_02054eac_inline4(struct DogObject *a0, struct DogObject *a1) {
    s32 v2;
    u16 v11;

    v2 = GetDogIndex(a1);
    if (IsDogChasing_inline(a0, v2) != 0) {
        SetDogState(a0, 0x27c);
        return 1;
    }
    if (a1->mState != 0x279) {
        SetDogState(a0, 0x27c);
        return 1;
    }
    v11 = PickRandomBelow_inline(3);
    switch (v11) {
        case 0:
            SetDogState(a0, 0x27c);
            return 1;
        case 1:
            SetDogState(a0, 0x27d);
            return 1;
        case 2:
            return 0;
        default:
            return 0;
    }
}

s32 func_02054eac(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v12;
    s32 v23;

    v1 = GetDogTargetDog(a0);
    if (!v1) {
        return 0;
    }
    if (GetDogAnimSubPose(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        return func_02054eac_inline4(a0, v1);
    } else {
        v12 = PickDogReaction(a0, v1);
        switch (v12) {
            case 2:
                if (v1->mState == 0x279) {
                    SetDogState(a0, 0x27f);
                    return 1;
                }
                SetDogState(a0, 0x27e);
                return 1;
            case 1:
                return func_02054eac_inline4(a0, v1);
            case 0:
                v23 = PickDogReaction(a0, v1);
                switch (v23) {
                    case 1:
                    case 2:
                        SetDogTarget(v1, (s16) (s32) a0->mDogIndex);
                        RequestDogEvent(v1, 0x19);
                        break;
                    case 0:
                        SetDogTarget(v1, (s16) (s32) a0->mDogIndex);
                        RequestDogEvent(v1, 0x1a);
                        break;
                }
                SetDogState(a0, 0x280);
                return 1;
        }
    }
    return 0;
}

s32 func_02054b30(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v2;
    struct DogObject *v6;
    struct DogObject *v7;
    struct DogObject *v8;
    struct DogObject *v9;

    v1 = a1->mState;
    if (v1 != 0x27e) {
        if (v1 != 0x27f) {
            return 0;
        }
    }
    v2 = PickDogPairReaction(a0, a1);
    switch (v2) {
        case 1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    v6 = GetDogTargetDog(a0);
                    if ((GetDogPairActionMask() & 2) == 0) {
                        return PickDogConditionState(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    SetDogState(a0, 0x282);
                    return 1;
                case 1:
                    v7 = GetDogTargetDog(a0);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(a0);
                    }
                    if (!v7) {
                        return 0;
                    }
                    SetDogState(a0, 0x289);
                    return 1;
                case 2:
                    v8 = GetDogTargetDog(a0);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return PickDogConditionState(a0);
                    }
                    if (!v8) {
                        return 0;
                    }
                    SetDogState(a0, 0x28f);
                    return 1;
                case 3:
                    v9 = GetDogTargetDog(a0);
                    if ((GetDogPairActionMask() & 0x10) == 0) {
                        return PickDogConditionState(a0);
                    }
                    if (!v9) {
                        return 0;
                    }
                    a0->mEventValue = PickDogReaction(a0, v9);
                    SetDogState(a0, 0x295);
                    return 1;
            }
            break;
        case 0:
            FinishDogTarget(a0);
            return SetDogState599(a0);
        case -1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                    RequestDogEvent(a1, 9);
                    return 1;
                case 1:
                    SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                    RequestDogEvent(a1, 0xb);
                    return 1;
                case 2:
                    SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                    RequestDogEvent(a1, 0xd);
                    return 1;
                case 3:
                    SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                    RequestDogEvent(a1, 0xf);
                    return 1;
            }
            break;
    }
    return 0;
}
