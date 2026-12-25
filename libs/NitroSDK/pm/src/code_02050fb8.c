#include "code_02050fb8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02050aa4.h"
#include "code_020142a4.h"

s32 func_0205146c(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    s32 v7;

    v1 = GetDogTargetDog(a0);
    if (a0->mStateFrames > 0x78) {
        FinishDogTarget(a0);
        return PickDogConditionState(a0);
    }
    if (!v1) {
        FinishDogTarget(a0);
        return SetDogState599(a0);
    }
    if (IsDogCollidingWithDog(a0, GetDogIndex(v1)) != 0) {
        if (func_0202dfe4(v1) != 0) {
            v2 = PickDogPairReaction(a0, v1);
            switch (v2) {
                case 1:
                    return func_0205146c_inline2(a0);
                case -1:
                case 0:
                    FinishDogTarget(a0);
                    return PickDogConditionState(a0);
            }
        } else {
            v7 = PickDogPairReaction(a0, v1);
            switch (v7) {
                case 1:
                    return func_0205146c_inline2(a0);
                case 0:
                    FinishDogTarget(a0);
                    return PickDogConditionState(a0);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(v1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(v1, 9);
                            return 1;
                        case 1:
                            SetDogTarget(v1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(v1, 0x11);
                            return 1;
                    }
                    break;
            }
        }
    }
    return 0;
}

s32 func_02051444(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mState;
    if (v1 >= 0x2a1 && v1 <= 0x2b8) {
        return 1;
    }
    return 0;
}

s32 func_02051220(struct DogObject *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mState;
    if (v1 >= 0x2a1 && v1 <= 0x2ac) {
        return 1;
    }
    if ((s8) a0->mEventValue >= 1) {
        return 4;
    }
    if ((u16) (s16) (v1 - 0x2b1) <= 1) {
        if (IsDogAnimFrameAtLeast(a0, 0x10) != 0 && IsDogAnimFrameAtMost(a0, 0x36) != 0) {
            return 3;
        }
        return 1;
    }
    if ((u16) (s16) (v1 + 0xfffffd45) <= 1) {
        if (IsDogAnimFrameAtLeast(a0, 0xc) != 0 && IsDogAnimFrameAtMost(a0, 0x3a) != 0) {
            return 3;
        }
        return 1;
    }
    if (v1 == 0x2c4 || v1 == 0x2c9) {
        if (IsDogAnimFrameAtLeast(a0, 8) != 0 && IsDogAnimFrameAtMost(a0, 0x30) != 0) {
            return 3;
        }
        return 1;
    }
    if ((u16) (s16) (v1 - 0x2bd) <= 1) {
        return 1;
    }
    if (v1 == 0x2ba || v1 == 0x2c3 || v1 == 0x2c8) {
        return 1;
    }
    if (v1 == 0x2ab || v1 == 0x2b5 || v1 == 0x2bf) {
        v2 = 0;
    } else if (v1 >= 0x2a1 && v1 <= 0x2cc) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    return (s16) v3;
}

s32 func_020511a8(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = GetDogTargetDog(a0);
    if ((GetDogPairActionMask() & 0x10) == 0) {
        return PickDogConditionState(a0);
    }
    if (!v1) {
        return 0;
    }
    a0->mEventValue = PickDogReaction(a0, v1);
    SetDogState(a0, 0x295);
    return 1;
}

s32 func_02050fb8(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 b0;

    v1 = GetDogAnimSubPose(a0);
    switch (v1) {
        case 1:
        case 2:
        case 3:
            SetDogState(a0, 0x2ad);
            return 1;
        case 4:
        case 5:
        case 6:
            SetDogState(a0, 0x2b9);
            return 1;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            SetDogState(a0, 0x2c3);
            return 1;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            SetDogState(a0, 0x2c8);
            return 1;
        case 0:
            v4 = PickRandomBelow_inline(2);
            switch (v4) {
                case 0:
                    GetDogPos(a1, &b0);
                    v5 = b0.x - a0->mPos.x;
                    v6 = a0->mSideAxis.x;
                    v7 = b0.z - a0->mPos.z;
                    v8 = a0->mSideAxis.z;
                    v9 = 0;
                    if (MUL_FIXED12_ROUNDED(v5, v6) + MUL_FIXED12_ROUNDED(v7, v8) <= 0) {
                        v9 = 1;
                    }
                    if ((s16) v9 == 0) {
                        SetDogState(a0, 0x2a4);
                    } else {
                        SetDogState(a0, 0x2a3);
                    }
                    return 1;
                case 1:
                    SetDogState(a0, 0x2a1);
                    return 1;
            }
            break;
    }
    return 0;
}
