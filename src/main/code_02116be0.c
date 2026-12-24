#include "main/code_02116be0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0206b374.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "main/code_020d6808.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02115c1c.h"
#include "main/code_02117310.h"
#include "main/code_0211789c.h"
#include "vram_transfer_queue.h"

const u16 data_021317bc[4][4] = {{0x14a5, 0x398c, 0x199a, 0x199a},
                                 {0x14a5, 0x398c, 0x7a04, 0x5163},
                                 {0x14a5, 0x398c, 0x43c4, 0x26a6},
                                 {0x73de, 0x5f18, 0x2a9e, 0x3efc}};

void func_021172dc(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x50);
    func_02117310(a0, a1, 0);
}

void func_021172a8(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x51);
    func_02117310(a0, a1, 0);
}

void func_02117274(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x52);
    func_02117310(a0, a1, 0);
}

void func_02117240(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x53);
    func_02117310(a0, a1, 0);
}

void func_0211720c(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x54);
    func_02117310(a0, a1, 0);
}

void func_021171d8(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x55);
    func_02117310(a0, a1, 1);
}

void func_021171a4(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x56);
    func_02117310(a0, a1, 1);
}

void func_02117170(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x57);
    func_02117310(a0, a1, 1);
}

void func_0211713c(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x58);
    func_02117310(a0, a1, 1);
}

void func_02117108(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x59);
    func_02117310(a0, a1, 1);
}

void func_021170d4(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5a);
    func_02117310(a0, a1, 1);
}

void func_021170a0(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5b);
    func_02117310(a0, a1, 2);
}

void func_0211706c(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5c);
    func_02117310(a0, a1, 2);
}

void func_02117038(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5d);
    func_02117310(a0, a1, 2);
}

void func_02117004(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5e);
    func_02117310(a0, a1, 2);
}

void func_02116fd0(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x5f);
    func_02117310(a0, a1, 2);
}

void func_02116f9c(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x60);
    func_02117310(a0, a1, 2);
}

void func_02116f68(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x61);
    func_02117310(a0, a1, 2);
}

void func_02116f34(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x62);
    func_02117310(a0, a1, 2);
}

void func_02116f00(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x63);
    func_02117310(a0, a1, 2);
}

void func_02116ecc(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x64);
    func_02117310(a0, a1, 3);
}

void func_02116ec8(struct ItemObject *a0) {}

void func_02116ec4(struct ItemObject *a0) {}

void func_02116d70(struct ItemObject *a0) {
    struct Unk02116be0 *v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mWork;
    v2 = v1->mUnk_1c;
    if (v2 >= 0xeef && v2 <= 0x20b6) {
        v3 = v1->mUnk_06;
        v4 = v3 * (v2 + 0xfffff111);
        v5 = v4 / 0x11c7;
        if (v5 >= 0 && v5 < v3) {
            if (v1->mUnk_02 == 2) {
                v6 = v1->mUnk_14;
                if (v6 <= 0) {
                    v6 = -v6;
                }
                if (v6 < 0x71c) {
                    if (v1->mUnk_54 != 0) {
                        if (v1->mUnk_58 == 0) {
                            return;
                        }
                        func_0208c550(0);
                        v1->mUnk_58 = 0;
                        return;
                    }
                    func_02088fdc((s16) v5);
                    return;
                }
            }
            if (v1->mUnk_54 != 0) {
                func_0208cdac(a0->mStatus.mKind, (s16) v5);
                return;
            }
            func_02088fdc((s16) v5);
            return;
        }
        if (v1->mUnk_54 != 0) {
            func_0208ca3c();
            return;
        }
        func_02088f38();
        return;
    }
    if (v1->mUnk_54 != 0) {
        func_0208ca3c();
        return;
    }
    func_02088f38();
}

void func_02116be0(struct ItemObject *a0) {
    struct Unk02116be0 *v1;
    s32 v2;

    if (func_020f9c7c() == 0) {
        return;
    }
    v1 = a0->mWork;
    func_020afbf4(a0);
    v2 = GetLayoutObjDataSize(v1->mUnk_68);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(v1->mUnk_68), v2);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, &v1->mUnk_98->mUnk_0c, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, &v1->mUnk_9c->mUnk_0c, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, &v1->mUnk_a0->mUnk_0c, 0x800);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, v1->mUnk_8c->mUnk_14, 0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, v1->mUnk_90->mUnk_14, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, v1->mUnk_88->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, v1->mUnk_94->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x24, &data_021317bc[v1->mUnk_04][0], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x26, &data_021317bc[v1->mUnk_04][1], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3c, &data_021317bc[v1->mUnk_04][2], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3e, &data_021317bc[v1->mUnk_04][3], 2);
    v1->mUnk_154 = 1;
}
