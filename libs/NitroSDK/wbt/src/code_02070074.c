#include "code_02070074.h"

u32 OS_DisableInterrupts(void);
Unk0206dc00E *func_0207010c(void);
extern u32 gBlockTransferSetupFlag;
u32 OS_RestoreInterrupts(u32 a);
extern Unk0206dc00F gBlockTransfer;
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

s32 TrySetNextRequest(Unk0206dc00E *a) {
    u32 s;
    Unk0206dc00E *p;

    s = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag != 1) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    p = func_0207010c();
    if (p == 0 || p->mUnk_00 != 0) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    MIi_CpuCopy32(a, &gBlockTransfer.mUnk_9c, 156);
    OS_RestoreInterrupts(s);
    return 1;
}
