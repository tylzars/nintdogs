#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_0207f59c.h"
#include "thread_creation_and_scheduling.h"

void func_02065268(s32 a0) {
    data_0214ea60 = a0;
}

s32 func_0206520c(void) {
    struct Unk0206520cY *v1;
    s32 v2;
    struct Unk0206520cZ *v3;

    v1 = (struct Unk0206520cY *) (&gAccessState);
    v2 = OS_DisableInterrupts();
    if ((v1->mUnk_34 & 4) != 0) {
        v3 = &v1->mUnk_d4;
        do {
            SleepThread((u16 *) v3);
        } while ((v1->mUnk_34 & 4) != 0);
    }
    OS_RestoreInterrupts(v2);
    return *v1->mUnk_00 == 0;
}

s32 func_020651f0(void) {
    return ((*(struct Unk0214ec20 *) &gAccessState).mUnk_34 & 4) == 0;
}

s32 func_020651dc(void) {
    return (*(struct Unk0214ec20 *) &gAccessState).mUnk_00->mUnk_00;
}

// non-matching: size, frame: 4 bytes smaller (0x44 vs 0x48); 11 words differ (first +0x0)
s32 func_02065194(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = OS_DisableInterrupts();
    (*(struct Unk0214ec20 *) &gAccessState).mUnk_38 = a0;
    v2 = (*(struct Unk0214ec20 *) &gAccessState).mUnk_38;
    SetThreadPriority((OSThread *) (&(*(struct Unk0214ec20 *) &gAccessState).mUnk_3c),
                      (*(struct Unk0214ec20 *) &gAccessState).mUnk_38);
    OS_RestoreInterrupts(v1);
    return v2;
}
