#include "main/code_020526c4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_020526c4(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v2;
    struct DogObject *v6;
    struct DogObject *v8;
    s32 v12;
    s32 v20;

    v1 = a1->mState;
    switch (v1) {
        default:
            v2 = PickDogPairReaction(a0, a1);
            switch (v2) {
                case 1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            v6 = GetDogTargetDog(a0);
                            if ((GetDogPairActionMask() & 8) == 0) {
                                return PickDogConditionState(a0);
                            }
                            if (!v6) {
                                return 0;
                            }
                            SetDogState(a0, 0x28f);
                            return 1;
                        case 1:
                            return TryStartDogPairState661_inline(a0);
                        case 2:
                            v8 = GetDogTargetDog(a0);
                            if ((GetDogPairActionMask() & 0x20) == 0) {
                                return PickDogConditionState(a0);
                            }
                            if (!v8) {
                                return 0;
                            }
                            switch (PickRandomBelow_inline(2)) {
                                case 0:
                                    SetDogState(a0, 0x2cd);
                                    return 1;
                                case 1:
                                    SetDogState(a0, 0x2ce);
                                    return 1;
                            }
                            return 0;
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
        case 0x28c:
            return 0;
        case 0x28d:
            v12 = PickDogPairReaction(a0, a1);
            switch (v12) {
                case 1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return TryStartDogPairState661_inline(a0);
                        case 1:
                            return TryStartDogPairActionState_inline(a0, a1, 0x80, 0x26e, 0x17);
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 0xf);
                            return 1;
                        case 1:
                            return TryStartDogPairActionState_inline(a0, a1, 0x80, 0x272, 0x15);
                    }
            }
            break;
        case 0x28e:
            v20 = PickDogPairReaction(a0, a1);
            switch (v20) {
                case 1:
                    return TryStartDogPairActionState_inline(a0, a1, 0x100, 0x26f, 0x18);
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
                            RequestDogEvent(a1, 0x11);
                            return 1;
                        case 1:
                            return TryStartDogPairActionState_inline(a0, a1, 0x100, 0x273, 0x16);
                    }
            }
            break;
    }
    return 0;
}
