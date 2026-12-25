#include "main/code_020517c0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

static inline s32 func_020517c0_inline4(struct DogObject *a0, struct DogObject *a1, s32 a2, s32 a3) {
    if ((GetDogPairActionMask() & 0x80) == 0) {
        return PickDogConditionState(a0);
    }
    if ((u32) ((s8) (a0->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(a0, (s16) (s32) a1->mDogIndex);
    SetDogState(a0, a2);
    SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
    RequestDogEvent(a1, a3);
    return 1;
}

static inline s32 func_020517c0_inline5(struct DogObject *a0, struct DogObject *a1, s32 a2) {
    SetDogTarget(a1, (s16) (s32) a0->mDogIndex);
    RequestDogEvent(a1, a2);
    return 1;
}

s32 func_020517c0(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v2;
    s32 v7;
    struct DogObject *v11;
    s32 v19;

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
                    return func_020517c0_inline5(a0, a1, 0x11);
            }
            break;
        case 0x293:
            v7 = PickDogPairReaction(a0, a1);
            switch (v7) {
                case 1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            v11 = GetDogTargetDog(a0);
                            if ((GetDogPairActionMask() & 0x10) == 0) {
                                return PickDogConditionState(a0);
                            }
                            if (!v11) {
                                return 0;
                            }
                            a0->mEventValue = PickDogReaction(a0, v11);
                            SetDogState(a0, 0x295);
                            return 1;
                        case 1:
                            return func_0205146c_inline2(a0);
                        case 2:
                            return func_020517c0_inline4(a0, a1, 0x26e, 0x17);
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            return func_020517c0_inline5(a0, a1, 0xf);
                        case 1:
                            return func_020517c0_inline5(a0, a1, 0x11);
                        case 2:
                            return func_020517c0_inline4(a0, a1, 0x272, 0x15);
                    }
            }
            break;
        case 0x294:
            v19 = PickDogPairReaction(a0, a1);
            switch (v19) {
                case 1:
                    return func_0205146c_inline2(a0);
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return func_0205146c_inline2(a0);
                        case 1:
                            return func_020517c0_inline5(a0, a1, 0x11);
                    }
                case -1:
                    return func_020517c0_inline5(a0, a1, 0x11);
            }
            break;
    }
    return 0;
}
