#include "code_02056110.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_02057148.h"
#include "code_020142a4.h"

s32 func_02056110(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    u16 v4;
    struct DogObject *v5;
    struct DogObject *v6;
    u16 v10;

    v1 = PickDogReactionAndAdjust(a0, a1);
    switch (v1) {
        case 2:
            v4 = PickRandomBelow_inline(3);
            switch (v4) {
                case 0:
                    v5 = GetDogTargetDog(a0);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(a0);
                    }
                    if (!v5) {
                        return 0;
                    }
                    SetDogState(a0, 0x289);
                    return 1;
                case 1:
                    v6 = GetDogTargetDog(a0);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return PickDogConditionState(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    SetDogState(a0, 0x28f);
                    return 1;
                case 2:
                    return TryStartDogPairState661_inline(a0);
            }
            break;
        case 1:
            v10 = PickRandomBelow_inline(2);
            switch (v10) {
                case 0:
                    return TryStartDogPairState661_inline(a0);
                case 1:
                    return PickDogCondition3To5OtherDogState(a0, a1, 0);
            }
            break;
        case 0:
            return TryStartDogPairState661_inline(a0);
    }
    return 0;
}
