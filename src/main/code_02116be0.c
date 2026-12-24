#include "main/code_02116be0.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0206b374.h"
#include "code_02085d14.h"
#include "code_02088ee4.h"
#include "code_0208c130.h"
#include "code_0208cc84.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020af390.h"
#include "main/code_020d73dc.h"
#include "main/code_020f9bd4.h"
#include "main/code_02115c1c.h"
#include "main/code_02117310.h"
#include "vram_transfer_queue.h"

void func_021172dc(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x50);
    func_02117310(a0, a1, 0);
}

void func_021172a8(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x51);
    func_02117310(a0, a1, 0);
}

void func_02117274(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x52);
    func_02117310(a0, a1, 0);
}

void func_02117240(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x53);
    func_02117310(a0, a1, 0);
}

void func_0211720c(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x54);
    func_02117310(a0, a1, 0);
}

void func_021171d8(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x55);
    func_02117310(a0, a1, 1);
}

void func_021171a4(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x56);
    func_02117310(a0, a1, 1);
}

void func_02117170(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x57);
    func_02117310(a0, a1, 1);
}

void func_0211713c(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x58);
    func_02117310(a0, a1, 1);
}

void func_02117108(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x59);
    func_02117310(a0, a1, 1);
}

void func_021170d4(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5a);
    func_02117310(a0, a1, 1);
}

void func_021170a0(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5b);
    func_02117310(a0, a1, 2);
}

void func_0211706c(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5c);
    func_02117310(a0, a1, 2);
}

void func_02117038(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5d);
    func_02117310(a0, a1, 2);
}

void func_02117004(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5e);
    func_02117310(a0, a1, 2);
}

void func_02116fd0(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5f);
    func_02117310(a0, a1, 2);
}

void func_02116f9c(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x60);
    func_02117310(a0, a1, 2);
}

void func_02116f68(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x61);
    func_02117310(a0, a1, 2);
}

void func_02116f34(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x62);
    func_02117310(a0, a1, 2);
}

void func_02116f00(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x63);
    func_02117310(a0, a1, 2);
}

void func_02116ecc(void *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x64);
    func_02117310(a0, a1, 3);
}

void func_02116ec8(void) {}

void func_02116ec4(void) {}

// non-matching: regs, order: 61 words differ (first +0x14)
void func_02116d70(struct Unk02115e58 *a0) {
    struct Unk02116be0 *v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_214;
    v2 = v1->mUnk_1c;
    if (v2 < 0xeef || v2 > 0x20b6) {
        if (v1->mUnk_54 != 0) {
            func_0208ca3c();
            return;
        }
        func_02088f38();
        return;
    }
    v3 = v1->mUnk_06;
    v4 = v3 * (v2 + 0xfffff111);
    v5 = v4 / 0x11c7;
    if (v5 < 0 || v5 >= v3) {
        if (v1->mUnk_54 != 0) {
            func_0208ca3c();
            return;
        }
        func_02088f38();
        return;
    }
    if (v1->mUnk_02 == 2) {
        v6 = v1->mUnk_14;
        if (v6 <= 0) {
            v6 = -v6;
        }
        if (v6 < 0x71c) {
            if (v1->mUnk_54 == 0) {
                func_02088fdc((s16) v5);
                return;
            }
            if (v1->mUnk_58 == 0) {
                return;
            }
            func_0208c550(0);
            v1->mUnk_58 = 0;
            return;
        }
    }
    if (v1->mUnk_54 != 0) {
        func_0208cdac(a0->mUnk_94, (s16) v5);
        return;
    }
    func_02088fdc((s16) v5);
}

// non-matching: size: 12 bytes smaller (0x184 vs 0x190); 43 words differ (first +0x8)
void func_02116be0(void *a0) {
    s32 v1;
    s32 v2;

    if (func_020f9c7c() == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) a0 + 0x214);
    func_020afbf4(a0);
    v2 = GetLayoutObjDataSize((Unk02085d14 *) (*(s32 *) ((u8 *) v1 + 0x68)));
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData((Unk02085d14 *) (*(s32 *) ((u8 *) v1 + 0x68))), v2);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, (void *) (*(s32 *) ((u8 *) v1 + 0x98) + 0xc), 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, (void *) (*(s32 *) ((u8 *) v1 + 0x9c) + 0xc), 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, (void *) (*(s32 *) ((u8 *) v1 + 0xa0) + 0xc), 0x800);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x8c) + 0x14)),
                                       0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x90) + 0x14)),
                                       0x4000);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x88) + 0xc)), 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x94) + 0xc)), 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x24, (void *) ((*(u8 *) ((u8 *) v1 + 4) << 3) + (s32) data_021317bc), 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x26, (void *) ((*(u8 *) ((u8 *) v1 + 4) << 3) + (s32) data_021317bc + 2),
                                       2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3c, (void *) ((*(u8 *) ((u8 *) v1 + 4) << 3) + (s32) data_021317bc + 4),
                                       2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3e, (void *) ((*(u8 *) ((u8 *) v1 + 4) << 3) + (s32) data_021317bc + 6),
                                       2);
    *(s32 *) ((u8 *) v1 + 0x154) = 1;
}
