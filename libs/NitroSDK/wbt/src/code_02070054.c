#include "code_02070054.h"
#include "code_02070178.h"
#include "code_0206dc00.h"
#include "code_0206f6c4.h"

u8 gRequestId;

s16 data_0214f580;
s16 data_0214f57c;
Unk0206dc00F gBlockTransfer;

void func_02070164(void) {
    gRequestId = 0;
}

s16 func_02070154(void) {
    return data_0214f57c;
}

s16 func_02070144(void) {
    return data_0214f580;
}

void func_02070134(s32 a0) {
    data_0214f57c = a0;
}

void func_02070124(s32 a0) {
    data_0214f580 = a0;
}

void *func_02070118(void) {
    return &gBlockTransfer;
}

Unk0206dc00E *func_0207010c(void) {
    return &gBlockTransfer.mUnk_9c;
}

u32 OS_DisableInterrupts(void);
extern u32 gBlockTransferSetupFlag;
u32 OS_RestoreInterrupts(u32 a);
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

WBTBlockInfoList *data_0214f584;

WBTBlockInfoList *func_02070064(void) {
    return data_0214f584;
}

void func_02070054(WBTBlockInfoList *a0) {
    data_0214f584 = a0;
}
