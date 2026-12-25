#include "code_020541ac.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_020545d0(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v12;

    v1 = a1->mState;
    switch (v1) {
        default:
            v3 = 0;
            if (a0->mState == 0x279 && a0->mStep != 0) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4 != 0 && v1 == 0x27c) {
                v3 = 5;
            }
            v5 = PickDogPairReaction(a0, a1);
            switch (v5) {
                case 1:
                    switch (PickRandomBelow_inline(v3 + 2)) {
                        case 0:
                            return 0;
                        case 1:
                            SetDogState(a0, 0x301);
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 3);
                            return 1;
                        default:
                            SetDogState(a0, 0x301);
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 0x1b);
                            return 1;
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(v3 + 2)) {
                        case 0:
                            FinishDogTarget(a0);
                            return SetDogState599(a0);
                        case 1:
                            SetDogState(a0, 0x301);
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 3);
                            return 1;
                        default:
                            SetDogState(a0, 0x301);
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 0x1b);
                            return 1;
                    }
                    break;
            }
            break;
        case 0x27d:
            return 0;
        case 0x27e:
        case 0x27f:
            v12 = PickDogPairReaction(a0, a1);
            switch (v12) {
                case 1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            return TryStartDogPairState642_inline(a0);
                        case 1:
                            return TryStartDogPairState649_inline(a0);
                        case 2:
                            return TryStartDogPairState655_inline(a0);
                        case 3:
                            return TryStartDogPairState661_inline(a0);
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
            break;
        case 0x280:
            return 0;
        case 0x281:
            FinishDogTarget(a0);
            return SetDogState599(a0);
    }
    return 0;
}

s32 func_020541ac(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mState;
    switch (v1) {
        default:
            if (func_0202dfe4(a1) != 0) {
                FinishDogTarget(a0);
                return SetDogState599(a0);
            }
            v2 = PickDogPairReaction(a0, a1);
            switch (v2) {
                case 1:
                    switch (PickRandomBelow_inline(5)) {
                        case 0:
                            return TryStartDogPairState642_inline(a0);
                        case 1:
                            return TryStartDogPairState649_inline(a0);
                        case 2:
                            return TryStartDogPairState655_inline(a0);
                        case 3:
                            return TryStartDogPairState661_inline(a0);
                        case 4:
                            return func_0205146c_inline2(a0);
                    }
                    break;
                case 0:
                    FinishDogTarget(a0);
                    return SetDogState599(a0);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 9);
                            return 1;
                        case 1:
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 0x11);
                            return 1;
                    }
                    break;
            }
            break;
        case 0x27e:
        case 0x27f:
        case 0x280:
        case 0x281:
            return 0;
    }
    return 0;
}
