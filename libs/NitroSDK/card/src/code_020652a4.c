#include "code_020652a4.h"
#include "code_0200347c.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0207f59c.h"
#include "code_0207f734.h"
#include "fifo_callback_and_command_translation.h"
#include "main/code_020042d8.h"
#include "thread_creation_and_scheduling.h"

// non-matching: size: 8 bytes smaller (0x10c vs 0x114); 17 words differ (first +0x8)
void func_020652b4(void) {
    struct Unk0214ec20 *v1;
    s32 v2;
    struct Unk0214ea80 *v3;
    s32 v4;
    s32 v5;
    void *v6;

    v1 = (struct Unk0214ec20 *) (&gAccessState);
    v1->mUnk_08 = -3;
    v1->mUnk_0c = 0;
    v2 = 0;
    v3 = &data_0214ea80;
    v4 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_00 = v3;
    MIi_CpuClearFast(v4, v3, 0x40);
    func_0208022c((const void *) &data_0214ea80, (u32) ((struct Unk02140fe8 *) 0x40));
    v5 = func_02080724();
    OS_SetProtectionRegion2(0);
    v6 = (void *) (*(vu16 *) 0x27ffc40 == 2 ? 0x23fe940 : 0x27ffe00);
    MI_CpuCopy8(v6, data_0214eac0, 0x160);
    OS_SetProtectionRegion2(v5);
    v1->mUnk_10 = 0;
    v1->mUnk_d4 = 0;
    v1->mUnk_38 = 4;
    CreateThread((OSThread *) (&v1->mUnk_3c), (void (*)()) func_02065598, 0, &data_0214f200, 0x400, v1->mUnk_38);
    OS_WakeupThreadDirect((OSThread *) (&v1->mUnk_3c));
    PXI_SetFifoRecvCallback(0xb, (PXIFifoCallback) func_020655ec);
    if (*(vu16 *) 0x27ffc40 == 2) {
        return;
    }
    func_02065268(1);
}

s32 func_020652a4(void) {
    return data_0214ea60;
}
