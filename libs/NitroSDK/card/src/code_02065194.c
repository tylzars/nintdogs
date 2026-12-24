#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_0207f59c.h"
#include "thread_creation_and_scheduling.h"

void func_02065268(s32 a0) {
    data_0214ea60 = a0;
}

s32 func_0206520c(void) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    u32 v2 = OS_DisableInterrupts();

    while ((v1->mUnk_34 & 4) != 0) {
        SleepThread(&v1->mUnk_d4);
    }
    OS_RestoreInterrupts(v2);
    return v1->mUnk_00->mResult == 0;
}

s32 func_020651f0(void) {
    return (gAccessState.mUnk_34 & 4) == 0;
}

s32 func_020651dc(void) {
    return gAccessState.mUnk_00->mResult;
}

s32 func_02065194(s32 a0) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    u32 v2 = OS_DisableInterrupts();
    s32 v3;

    v3 = v1->mUnk_38;
    v1->mUnk_38 = a0;
    SetThreadPriority(&v1->mUnk_3c, v1->mUnk_38);
    OS_RestoreInterrupts(v2);
    return v3;
}
