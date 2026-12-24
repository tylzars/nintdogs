#include "code_020c5464.h"
#include "code_02065194.h"

s32 func_020c54a4(void) {
    s32 v1;
    s32 v2;
    struct Unk02158a48 *v3;

    v1 = OS_DisableInterrupts();
    v2 = 0;
    v3 = sFreeList.mUnk_00;
    while (v3) {
        v3 = v3->mUnk_00;
        v2++;
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

s32 func_020c5464(void) {
    s32 v1;
    s32 v2;
    struct Unk02156fa0 *v3;

    v1 = OS_DisableInterrupts();
    v2 = 0;
    v3 = sReserveList;
    while (v3) {
        v3 = v3->mUnk_00;
        v2++;
    }
    OS_RestoreInterrupts(v1);
    return v2;
}
