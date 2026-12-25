#include "code_020523b4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_020523b4(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v6;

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
            return func_0205146c_inline2(a0);
        } else {
            v6 = PickDogPairReaction(a0, v1);
            switch (v6) {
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
