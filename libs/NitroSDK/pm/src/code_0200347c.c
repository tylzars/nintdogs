#include "code_0200347c.h"
#include "code_02002e40.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02068744.h"
#include "code_0206a91c.h"
#include "code_020703a4.h"
#include "code_02071e20.h"
#include "code_0207d24c.h"
#include "code_0207d3ac.h"
#include "code_0207d3c8.h"
#include "code_0207d42c.h"
#include "code_0207d4b4.h"
#include "code_0207d4dc.h"
#include "code_0207d6e8.h"
#include "code_0207dc90.h"
#include "code_0207de1c.h"
#include "code_0207de5c.h"
#include "code_0207dee4.h"
#include "code_0207def0.h"
#include "code_0207e2f4.h"
#include "code_0207e670.h"
#include "heap_frame_allocator.h"
#include "heap_list_common_head.h"
#include "tick_counter_and_alarm_init.h"
#include "code_0207d6f4.h"
#include "code_0207ec80.h"
#include "code_0207ed20.h"
#include "registers.h"

// non-matching: regs, order: 19 words differ (first +0x24)
s32 func_02003fa4(void) {
    s32 v1;
    s32 v2;
    s32 (*v3)();
    s32 (*v4)();
    struct Unk02004270Z *v5;
    struct Unk02003fa4Z *v6;
    struct Unk02004270Z *v7;
    s64 v8;
    s64 v9;
    u16 v10;
    s32 (*v11)();
    struct Unk02004270Z *v12;
    s32 v13;
    s32 v14;

    v1 = data_0214ce78.mUnk_18;
    v2 = data_0214cd9c.mUnk_18;
    data_02134f5c.mUnk_04();
    v3 = data_0214ce78.mUnk_10;
    if (v3 != 0) {
        v3();
    }
    v4 = data_0214cd9c.mUnk_10;
    if (v4 != 0) {
        v4();
    }
    DC_StoreAll();
    v5 = data_0214cd98;
    if (v5->mUnk_0a == 1) {
        v6 = v5->mUnk_74;
        *(volatile s32 *) 0x4000540 = v6->mUnk_02 | (v6->mUnk_03 << 1);
    }
    v7 = data_0214cd98;
    v8 = (OS_GetTick() - v7->mUnk_c4);
    v9 = v8 * 0xfa00;
    v7->mUnk_d4 = _ll_udiv(v9, 0x82ea, 0);
    v10 = 0;
    if (data_0214cd98->mUnk_00 > 0) {
        do {
            func_0207eb80(1, 1);
            v10++;
        } while (v10 < data_0214cd98->mUnk_00);
    }
    v11 = data_0214d758.mUnk_0c;
    if (v11 != 0) {
        v11();
    }
    v12 = data_0214cd98;
    v12->mUnk_cc = OS_GetTick();
    v13 = data_0214ce78.mUnk_18;
    if (v1 != v13) {
        GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, v13);
    }
    v14 = data_0214cd9c.mUnk_18;
    if (v2 != v14) {
        GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, v14);
    }
    return data_02134f5c.mUnk_08();
}

s32 func_02003eec(void) {
    s64 v1;
    struct Unk02004270Z *v2;
    struct Unk02004270Z *v3;
    s64 v4;
    s64 v5;
    struct Unk02004270Z *v6;
    s64 v7;
    s64 v8;
    s32 v9;

    (*(struct Unk02003eecY *) &data_02134f5c).mUnk_0c();
    v1 = OS_GetTick();
    v2 = data_0214cd98;
    v2->mUnk_28 = v2->mUnk_28 + 1;
    v3 = data_0214cd98;
    v4 = (v1 - v3->mUnk_cc);
    v5 = v4 * 0xfa00;
    v3->mUnk_d8 = _ll_udiv(v5, 0x82ea, 0);
    v6 = data_0214cd98;
    v7 = (v1 - v6->mUnk_c4);
    v8 = v7 * 0xfa00;
    v9 = _ll_udiv(v8, 0x82ea, 0);
    v6->mUnk_dc = v9;
    return v9;
}

s32 func_02003e4c(void) {
    s64 v1;
    struct Unk02004270Z *v2;
    struct Unk02004270Z *v3;
    s64 v4;
    s64 v5;
    struct Unk02004270Z *v6;
    s64 v7;
    s64 v8;
    s32 v9;

    v1 = OS_GetTick();
    v2 = data_0214cd98;
    v2->mUnk_28 = v2->mUnk_28 + 1;
    v3 = data_0214cd98;
    v4 = (v1 - v3->mUnk_cc);
    v5 = v4 * 0xfa00;
    v3->mUnk_d8 = _ll_udiv(v5, 0x82ea, 0);
    v6 = data_0214cd98;
    v7 = (v1 - v6->mUnk_c4);
    v8 = v7 * 0xfa00;
    v9 = _ll_udiv(v8, 0x82ea, 0);
    v6->mUnk_dc = v9;
    return v9;
}

// non-matching: regs, order: 21 words differ (first +0x0)
s32 func_02003de8(s32 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = (s32(*)()) func_02005c84;
    data_0214ce78.mUnk_0e = 0;
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = (s32(*)()) func_02005c84;
    data_0214cd9c.mUnk_0e = 0;
    return a0;
}

s32 func_02003db4(s32 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = (s32(*)()) func_02005c84;
    data_0214ce78.mUnk_0e = 0;
    return a0;
}

s32 func_02003d80(s32 a0) {
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = (s32(*)()) func_02005c84;
    data_0214cd9c.mUnk_0e = 0;
    return a0;
}

void func_02003d54(void) {
    func_020059f8((struct Unk020059f8 *) &data_0214ce78);
    func_020059f8((struct Unk020059f8 *) &data_0214cd9c);
}

// non-matching: size: 8 bytes larger (0x6c vs 0x64); 5 words differ (first +0x8)
void func_02003cf0(s32 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 3;
    data_0214ce78.mUnk_06 = 0;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = (s32(*)()) func_02005c84;
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 3;
    data_0214cd9c.mUnk_06 = 0;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = (s32(*)()) func_02005c84;
}

// non-matching: size: 8 bytes larger (0x68 vs 0x60); 5 words differ (first +0x4)
void func_02003c90(s32 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 3;
    data_0214ce78.mUnk_06 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = (s32(*)()) func_02005c84;
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 3;
    data_0214cd9c.mUnk_06 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = (s32(*)()) func_02005c84;
}

void func_02003c48(s32 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 3;
    data_0214ce78.mUnk_06 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = (s32(*)()) func_02005c84;
}

void func_02003c00(s32 a0) {
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 3;
    data_0214cd9c.mUnk_06 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = (s32(*)()) func_02005c84;
}

void func_02003bd4(void) {
    func_02005988(&data_0214ce78);
    func_02005988(&data_0214cd9c);
}

s32 func_02003aa0(s32 (*a0)(), s32 (*a1)()) {
    s32 (*v1)();
    struct Unk02004270Z *v2;
    s64 v3;
    struct Unk02004270Z *v4;
    struct Unk02004270Z *v5;
    s64 v6;
    s64 v7;
    struct Unk02004270Z *v8;
    s64 v9;
    s64 v10;
    s32 v11;

    v1 = a0;
    do {
        v2 = data_0214cd98;
        v2->mUnk_c4 = OS_GetTick();
        if (v2->mUnk_0a == 1) {
            G3X_Reset();
        }
        (*(struct Unk02003aa0Y *) &data_02134f5c).mUnk_00();
        v1();
        func_02003fa4();
        if (a1 != 0) {
            a1();
        }
        (*(struct Unk02003aa0Y *) &data_02134f5c).mUnk_0c();
        v3 = OS_GetTick();
        v4 = data_0214cd98;
        v4->mUnk_28 = v4->mUnk_28 + 1;
        v5 = data_0214cd98;
        v6 = (v3 - v5->mUnk_cc);
        v7 = v6 * 0xfa00;
        v5->mUnk_d8 = _ll_udiv(v7, 0x82ea, 0);
        v8 = data_0214cd98;
        v9 = (v3 - v8->mUnk_c4);
        v10 = v9 * 0xfa00;
        v8->mUnk_dc = _ll_udiv(v10, 0x82ea, 0);
    } while (data_0214ce78.mUnk_04 != 0 || (v11 = data_0214cd9c.mUnk_04) != 0);
    return v11;
}

s32 func_02003a6c(void) {
    if (data_0214ce78.mUnk_04 == 0 && data_0214cd9c.mUnk_04 == 0) {
        return 1;
    }
    return 0;
}

s32 func_02003a50(void) {
    return data_0214ce78.mUnk_04 == 0;
}

struct Unk020edc34 *func_02003a34(void) {
    return (struct Unk020edc34 *) (data_0214cd9c.mUnk_04 == 0);
}

void *func_02003a00(void) {
    if (data_0214ce78.mUnk_04 == 2 && data_0214cd9c.mUnk_04 == 2) {
        return (void *) 1;
    }
    return 0;
}

s32 func_020039e4(void) {
    return data_0214ce78.mUnk_04 == 2;
}

s32 func_020039c8(void) {
    return data_0214cd9c.mUnk_04 == 2;
}

void func_020039b8(s32 a0, void (*a1)()) {
    ((s32 *) &data_02134f5c)[a0] = (s32) a1;
}

void func_02003970(NNSFndList *a0, s32 a1, struct Unk02003970 *a2) {
    if (a2->mUnk_00 != func_0207d3ac(a0)) {
        return;
    }
    a2->mUnk_04 = a2->mUnk_04 + NNS_FndGetSizeForMBlockExpHeap(a0);
}

NNSFndHeapHandle func_02003960(void *a0, u32 a1) {
    return NNS_FndCreateExpHeapEx(a0, a1, 1);
}

void func_02003908(void *a0, s32 *a1, s32 a2) {
    s32 v1;

    v1 = *a1;
    switch (v1) {
        default:
            return;
        case 0x45585048:
            func_0207e314(a0, a1, a2);
            return;
        case 0x46524d48:
            func_0207e2f4(a0, a1, a2);
            return;
    }
}

void *func_020038a8(s32 *a0, struct Unk02140fe8 *a1) {
    s32 v1;
    void *v2;

    v1 = *a0;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndAllocFromExpHeapEx((NNSFndHeapHandle) a0, (u32) a1, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndAllocFromFrmHeapEx((NNSFndHeapHandle) a0, (u32) a1, 4);
            break;
    }
    return v2;
}

u8 *func_02003850(s32 *a0, s32 a1, s32 a2) {
    s32 v1;
    void *v2;

    v1 = *a0;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndAllocFromExpHeapEx((NNSFndHeapHandle) a0, a1, a2);
            break;
        case 0x46524d48:
            v2 = NNS_FndAllocFromFrmHeapEx((NNSFndHeapHandle) a0, a1, a2);
            break;
    }
    return v2;
}

s32 func_020037f4(s32 *a0) {
    s32 v1;
    s32 v2;

    v1 = *a0;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndGetTotalFreeSizeForExpHeap((NNSFndHeapHandle) a0);
            break;
        case 0x46524d48:
            v2 = NNS_FndGetAllocatableSizeForFrmHeapEx((NNSFndHeapHandle) a0, 4);
            break;
    }
    return v2;
}

// non-matching: size, frame: 16 bytes smaller (0x4c vs 0x5c); 8 words differ (first +0x1c)
s32 func_02003798(struct Unk02003798 *a0, s32 a1) {
    s32 v1;
    struct Unk02003798Z b0;

    b0.mUnk_00 = a1;
    b0.mUnk_02 = 0;
    b0.mUnk_04 = 0;
    v1 = a0->mUnk_00;
    switch (v1) {
        case 0x45585048:
            func_0207d3c8(a0, (s32(*)()) func_02003970, &b0);
            break;
    }
    return b0.mUnk_04;
}

// non-matching: size: 12 bytes smaller (0x74 vs 0x80); 12 words differ (first +0xc)
void func_02003718(s32 *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;

    v1 = *a0;
    switch (v1) {
        case 0x45585048:
            func_0207d6e8(a0);
            break;
        case 0x46524d48:
            func_0207dee4((NNSiFndHeapHead *) a0);
            break;
    }
    v2 = func_0207d24c(a0);
    if (!v2) {
        return;
    }
    v3 = *v2;
    if (v3 != 0x45585048) {
        return;
    }
    NNS_FndFreeToExpHeap((NNSFndHeapHandle) v2, a0);
}

s32 func_020036c0(struct Unk020036c0 *a0, struct Unk0207836c *a1, u8 *a2) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndResizeForMBlockExpHeap((NNSFndHeapHandle) a0, a1, (u32) a2);
            break;
        case 0x46524d48:
            v2 = func_0207dc90(a0, (s32) a1, a2);
            break;
    }
    return v2;
}

s32 func_0200360c(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;

    v1 = *a0;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndGetAllocatableSizeForExpHeapEx((NNSFndHeapHandle) a0, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndGetAllocatableSizeForFrmHeapEx((NNSFndHeapHandle) a0, 4);
            break;
    }
    v3 = *a0;
    v4 = 0;
    switch (v3) {
        case 0x45585048:
            v4 = NNS_FndAllocFromExpHeapEx((NNSFndHeapHandle) a0, v2, 4);
            break;
        case 0x46524d48:
            v4 = NNS_FndAllocFromFrmHeapEx((NNSFndHeapHandle) a0, v2, 4);
            break;
    }
    return (s32) NNS_FndCreateExpHeapEx(v4, v2, 1);
}

struct Unk0207d42cB **func_02003558(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;

    v1 = *a0;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndGetAllocatableSizeForExpHeapEx((NNSFndHeapHandle) a0, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndGetAllocatableSizeForFrmHeapEx((NNSFndHeapHandle) a0, 4);
            break;
    }
    v3 = *a0;
    v4 = 0;
    switch (v3) {
        case 0x45585048:
            v4 = NNS_FndAllocFromExpHeapEx((NNSFndHeapHandle) a0, v2, 4);
            break;
        case 0x46524d48:
            v4 = NNS_FndAllocFromFrmHeapEx((NNSFndHeapHandle) a0, v2, 4);
            break;
    }
    return (struct Unk0207d42cB **) NNS_FndCreateFrmHeapEx(v4, v2, 1);
}

void *func_020034f0(s32 *a0, s32 a1) {
    s32 v1;
    void *v2;

    v1 = *a0;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndAllocFromExpHeapEx((NNSFndHeapHandle) a0, a1, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndAllocFromFrmHeapEx((NNSFndHeapHandle) a0, a1, 4);
            break;
    }
    return (void *) NNS_FndCreateFrmHeapEx(v2, a1, 1);
}

s32 func_020034bc(void *a0) {
    s32 v1;

    v1 = NNS_FndAdjustFrmHeap((NNSFndHeapHandle) a0);
    return NNS_FndResizeForMBlockExpHeap((NNSFndHeapHandle) func_0207d24c(a0), a0, v1);
}

void func_020034ac(struct Unk0207d42cB **a0) {
    data_0214cd94 = a0;
}

void func_02003498(void) {
    data_0214cd94 = 0;
}

void func_0200347c(void) {
    IRQ_CHECK_FLAGS |= 1;
}
