#include "code_02056404.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02057764.h"
#include "code_020142a4.h"

s32 func_020568c4(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    struct DogObject *v6;

    v1 = PickDogReactionAndAdjust(a0, a1);
    switch (v1) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairState642_inline(a0);
                case 1:
                    v6 = GetDogTargetDog(a0);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    SetDogState(a0, 0x289);
                    return 1;
                case 2:
                    return TryStartDogPairActionState_inline(a0, a1, 0x80, 0x26e, 0x17);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(a0, a1, 0);
        case 0:
            return TryStartDogPairState642_inline(a0);
    }
    return 0;
}

s32 func_02056404(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;

    v1 = PickDogReactionAndAdjust(a0, a1);
    switch (v1) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairState642_inline(a0);
                case 1:
                    return TryStartDogState717Or718_inline(a0);
                case 2:
                    return TryStartDogPairActionState_inline(a0, a1, 0x100, 0x26f, 0x18);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(a0, a1, 0);
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairState642_inline(a0);
                case 1:
                    return TryStartDogState717Or718_inline(a0);
                case 2:
                    return TryStartDogPairActionState_inline(a0, a1, 0x100, 0x26f, 0x18);
                default:
                    break;
            }
            break;
    }
    return 0;
}
