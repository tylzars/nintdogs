#include "code_02066270.h"
#include "code_02065194.h"
#include "code_0207f59c.h"
#include "thread_creation_and_scheduling.h"

void func_02066270(void) {
    struct Unk0214ec20 *v1;
    s32 (*v2)();
    s32 v3;
    s32 v4;

    v1 = (struct Unk0214ec20 *) (&gAccessState);
    v2 = v1->mUnk_28;
    v3 = v1->mUnk_2c;
    v1->mUnk_00->mUnk_00 = 0;
    v4 = OS_DisableInterrupts();
    v1->mUnk_34 = v1->mUnk_34 & ~0xc;
    WakeupThread(&v1->mUnk_d4);
    if ((v1->mUnk_34 & 0x10) != 0) {
        OS_WakeupThreadDirect((OSThread *) (&v1->mUnk_3c));
    }
    OS_RestoreInterrupts(v4);
    if (v2 == 0) {
        return;
    }
    v2(v3);
}
