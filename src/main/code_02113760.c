#include "main/code_02113760.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_02033bf4.h"
#include "code_02044898.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02068744.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "code_02085d7c.h"
#include "code_0208a664.h"
#include "code_0208b340.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020c348c.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f9bd4.h"
#include "main/code_020fbab8.h"
#include "main/code_02112af0.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void func_021143d8(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, 0xc00);
}

void func_02114374(struct Unk020a85bc *a0, struct Unk020b1428 *a1) {
    s32 v1;

    v1 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v1 < 0xa4) {
        func_020b1428(a0, a1, 0xc00, 0xfae, 0);
        return;
    }
    func_020b1428(a0, a1, 0xc00, 0xe66, 0);
}

void func_02114360(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0xc00, 0);
}

void func_02114354(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_02114208(struct Unk020a7400 *a0) {
    struct Unk0215a054 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02114208Z *v6;
    struct Unk02114208Y *v7;
    struct Unk02114208Z b24;
    struct Unk02114208X b36;
    struct Unk02114208Y b48;

    v1 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 - 0x52;
    VEC_Add((Vec3 *) v1, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v1);
    func_020a7ea0(a0, 0x2802);
    v2 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.mUnk_04 = v3;
    b24.mUnk_08 = v2;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.mUnk_04 = v5;
    b36.mUnk_08 = v4;
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b36), (Vec3 *) (&b48));
    v6 = &b24;
    func_02006a20(v6, v6);
    v7 = &b48;
    func_02006a20(v7, v7);
    VEC_CrossProduct((Vec3 *) (&b48), (Vec3 *) (&b24), (Vec3 *) (&b36));
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b36.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b36.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b36.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b48.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b48.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b48.mUnk_08;
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_021143d8, (s32(*)()) func_02114374, 0, (s32(*)()) func_02114360,
                  (s32(*)()) func_02114354);
}

void func_02114198(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_021143d8,
                  (s32(*)()) func_02114374, 0, (s32(*)()) func_02114360, (s32(*)()) func_02114354);
}

void func_02114048(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk020b23f4 *v2;
    struct Unk020b23f4 b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            func_020b26f0(a0, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                          (s32(*)()) func_021143d8, (s32(*)()) func_02114374, 0, (s32(*)()) func_02114360,
                          (s32(*)()) func_02114354);
            return;
        case 1:
            func_02114208(a0);
            return;
        case 4:
            v2 = &b24;
            v2->mUnk_00 = data_0214a200.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_02114198, v2);
            return;
        case 5:
            func_020b2360((struct Unk021249c8 *) a0, 0x1000);
            return;
        case 8:
            func_020b2274((struct Unk021249c8 *) a0);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}

// non-matching: size: 4 bytes larger (0x208 vs 0x204); 44 words differ (first +0x18)
void func_02113e44(struct Unk020a7924 *a0, s32 *a1) {
    struct Unk02113e44Y *v1;
    s32 v2;
    s32 v3;
    struct Unk02113e44Z *v4;
    u8 b0[68];

    func_020a7924(a0, 0x4f);
    a0->mUnk_1f4 = (s32(*)()) func_02113e04;
    a0->mUnk_1f8 = (s32(*)()) func_02113840;
    a0->mUnk_1f0 = (s32(*)()) func_02113e40;
    a0->mUnk_20c = (s32(*)()) func_021137ec;
    a0->mUnk_208 = (s32(*)()) func_02113760;
    a0->mUnk_204 = (s32(*)()) func_0211374c;
    a0->mUnk_214 = func_020038a8(a1, (struct Unk02140fe8 *) 0x2bc);
    v1 = (struct Unk02113e44Y *) a0->mUnk_214;
    func_0205ece8(b0, 0x40, data_0214a180, a0->mUnk_1ec);
    v1->mUnk_00[0].mUnk_0c = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_0214a190, a0->mUnk_1ec);
    v1->mUnk_10 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_0214a1a0, a0->mUnk_1ec);
    v1->mUnk_14 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_0214a1b4, a0->mUnk_1ec);
    v1->mUnk_18 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_0214a1c4, a0->mUnk_1ec);
    v1->mUnk_1c = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_0214a1d8, a0->mUnk_1ec);
    v1->mUnk_20 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_0214a1ec, a0->mUnk_1ec);
    v1->mUnk_24 = func_0207e0d0(b0);
    func_020739e8(v1->mUnk_18, (s32 *) v1->mUnk_28);
    func_02073978(v1->mUnk_1c, (struct Unk0214cf5cB **) v1->mUnk_2c);
    func_020739e8(v1->mUnk_20, (s32 *) v1->mUnk_30);
    NNS_G2dGetUnpackedScreenData(v1->mUnk_24, (NNSG2dBinaryBlockHeader **) v1->mUnk_34);
    v2 = 0;
    v3 = 0;
    do {
        v4 = &v1->mUnk_00[v2];
        *(s32 *) ((u8 *) v4 + 0x38) = 1;
        *(u16 *) ((u8 *) v4 + 0x3e) = v3;
        *(u16 *) ((u8 *) v4 + 0x40) = v3;
        *(u16 *) ((u8 *) v4 + 0x42) = v3;
        *(u16 *) ((u8 *) v4 + 0x44) = v3;
        v2++;
        *(u16 *) ((u8 *) v4 + 0x3c) = 1;
    } while (v2 < 0x28);
    v1->mUnk_2b8 = v3;
    v1->mUnk_00[0].mUnk_00 = v3;
    func_0208aa98((s16) v1->mUnk_00[0].mUnk_00);
    v1->mUnk_00[0].mUnk_08 = -1;
}

void func_02113e40(void) {}

// non-matching: size: 4 bytes larger (0x40 vs 0x3c); 4 words differ (first +0xc)
void func_02113e04(struct Unk02113e04 *a0) {
    s32 v1;
    struct Unk02113e04B *v2;

    v1 = a0->mUnk_90;
    switch (v1) {
        default:
            return;
        case 0:
            return;
        case 1:
            return;
        case 3:
            return;
        case 2:
            v2 = a0->mUnk_214;
            v2->mUnk_04 = -1;
            v2->mUnk_09 = 0x14;
            return;
    }
}

// non-matching: size, frame: 8 bytes larger (0x4d4 vs 0x4cc); 162 words differ (first +0x0)
void func_02113938(struct Unk02113840U *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 b0[52];
    u8 b52[156];

    func_02044980(*(s16 *) ((u8 *) a0 + 0x9c));
    v1 = *(s32 *) ((u8 *) a0 + 0x214);
    v2 = 0;
    *(struct Unk02113938Z *) ((u8 *) a0 + 0xbc) =
        *(struct Unk02113938Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
    do {
        v3 = v1 + (v2 << 4);
        v2++;
        *(s32 *) ((u8 *) v3 + 0x38) = 1;
    } while (v2 < 0x28);
    *(s32 *) ((u8 *) v1 + 0x278) = 0;
    *(s32 *) ((u8 *) v1 + 0x288) = 0;
    *(s32 *) ((u8 *) v1 + 0x298) = 0;
    *(s32 *) ((u8 *) v1 + 0x2a8) = 0;
    v4 = *(s8 *) ((u8 *) v1 + 8) + 1;
    switch (v4) {
        case 0:
            *(s32 *) ((u8 *) v1 + 0x278) = 1;
            break;
        case 1:
            *(s32 *) ((u8 *) v1 + 0x288) = 1;
            break;
        case 2:
            *(s32 *) ((u8 *) v1 + 0x298) = 1;
            break;
        case 3:
            *(s32 *) ((u8 *) v1 + 0x2a8) = 1;
            break;
    }
    v5 = *(s32 *) ((u8 *) v1);
    switch (v5) {
        case 0:
            *(s32 *) ((u8 *) v1 + 0x228) = 0;
            break;
        case 1:
            *(s32 *) ((u8 *) v1 + 0x238) = 0;
            break;
        case 2:
            *(s32 *) ((u8 *) v1 + 0x248) = 0;
            break;
        case 3:
            *(s32 *) ((u8 *) v1 + 0x258) = 0;
            break;
        case 4:
            *(s32 *) ((u8 *) v1 + 0x268) = 0;
            break;
    }
    v6 = *(u8 *) ((u8 *) v1 + 9);
    if (v6 != 0) {
        *(u8 *) ((u8 *) v1 + 9) = v6 - 1;
        return;
    }
    v7 = *(s32 *) ((u8 *) &data_02159e94);
    if ((*(u16 *) ((u8 *) v7 + 0x84) & 1) == 0) {
        return;
    }
    v8 = func_02085d7c((struct Unk02085d7c *) (*(s32 *) ((u8 *) v1 + 0xc)), *(s16 *) ((u8 *) v7 + 0x86) + 0x80,
                       0x60 - *(s16 *) ((u8 *) v7 + 0x88));
    if (v8 == -1) {
        return;
    }
    if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 2) != 0) {
        v9 = v8 - 0x15;
        switch (v9) {
            case 0:
                *(s32 *) ((u8 *) v1) = 0;
                func_0208aa98((s16) * (s32 *) ((u8 *) v1));
                return;
            case 1:
                *(s32 *) ((u8 *) v1) = 1;
                func_0208aa98((s16) * (s32 *) ((u8 *) v1));
                return;
            case 2:
                *(s32 *) ((u8 *) v1) = 2;
                func_0208aa98((s16) * (s32 *) ((u8 *) v1));
                return;
            case 3:
                *(s32 *) ((u8 *) v1) = 3;
                func_0208aa98((s16) * (s32 *) ((u8 *) v1));
                return;
            case 4:
                *(s32 *) ((u8 *) v1) = 4;
                func_0208aa98((s16) * (s32 *) ((u8 *) v1));
                return;
            default:
                if (v8 != 0x1a) {
                l193:;
                    v10 = -1;
                    switch (v8) {
                        case 0:
                        case 8:
                            v10 = 0;
                            break;
                        case 1:
                        case 9:
                            v10 = 1;
                            break;
                        case 2:
                        case 0xa:
                            v10 = 2;
                            break;
                        case 3:
                        case 0xb:
                            v10 = 3;
                            break;
                        case 4:
                        case 0xc:
                            v10 = 4;
                            break;
                        case 5:
                        case 0xd:
                            v10 = 5;
                            break;
                        case 6:
                        case 0xe:
                            v10 = 6;
                            break;
                        case 7:
                        case 0xf:
                            v10 = 7;
                            break;
                        case 0x10:
                            v10 = 8;
                            break;
                        case 0x11:
                            v10 = 9;
                            break;
                        case 0x12:
                            v10 = 0xa;
                            break;
                        case 0x13:
                            v10 = 0xb;
                            break;
                        case 0x14:
                            v10 = 0xc;
                            break;
                    }
                    if (v10 == -1) {
                        return;
                    }
                    v11 = (s32) b52;
                    for (v12 = 9; v12 != 0; v12--) {
                        *(struct Unk02113938Y *) ((u8 *) v11) = *(struct Unk02113938Y *) ((u8 *) data_0214a0e4);
                    }
                    *(struct Unk02113938Z *) ((u8 *) v11) = *(struct Unk02113938Z *) ((u8 *) data_0214a0e4);
                    v13 = (s32) b0;
                    *(struct Unk02113938Y *) ((u8 *) v13) = *(struct Unk02113938Y *) ((u8 *) data_0214a0b0);
                    v14 = *(u16 *) ((u8 *) &data_0214d5fc + 2);
                    *(struct Unk02113938Y *) ((u8 *) v13) = *(struct Unk02113938Y *) ((u8 *) data_0214a0b0);
                    *(struct Unk02113938Y *) ((u8 *) v13) = *(struct Unk02113938Y *) ((u8 *) data_0214a0b0);
                    v15 = 0xd;
                    *(s32 *) ((u8 *) v13) = *(s32 *) ((u8 *) data_0214a0b0);
                    if ((u16) (v14 & 0x80) != 0 || (u16) (v14 & 2) != 0) {
                        v15 -= 0xd;
                    }
                    if ((u16) (v14 & 0x40) != 0 || (u16) (v14 & 0x400) != 0) {
                        v15 += 0xd;
                    }
                    func_0208b5c4((struct Unk0208b5c4Z *) ((s32) a0 + 0x190), *(s32 *) ((u8 *) b52 + (v10 + v15 << 2)));
                    *(s32 *) ((u8 *) v1 + (*(s32 *) ((u8 *) b0 + (v10 << 2)) << 4) + 0x38) = 0;
                    *(s32 *) ((u8 *) v1 + 4) = v8;
                    *(s32 *) ((u8 *) a0 + 0xa8) = 0x1f40000;
                    return;
                }
                v16 = 0;
                v17 = *(s8 *) ((u8 *) v1 + 8) + 1;
                if (v17 < 3) {
                    v18 = v1 + 8;
                    do {
                        if (func_01ffdb08((s16) v17) != 0 && func_02033edc(func_01ffdb08((s16) v17)) == 0) {
                            *(u8 *) ((u8 *) v18) = v17;
                            v16 = 1;
                            v17 = 3;
                            func_0208ff8c(0x4f);
                        }
                        v17++;
                    } while (v17 < 3);
                }
                if (v16 != 0) {
                    return;
                }
                *(u8 *) ((u8 *) v1 + 8) = -1;
                func_0208ff8c(0x50);
                return;
        }
    }
    goto l193;
}

void func_02113840(struct Unk02113840U *a0) {
    s32 v1;
    struct Unk02113840V *v2;
    s32 v3;
    struct Unk02113840W *v4;
    struct Unk02113840Y *v5;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            if (func_020f9c7c() == 0) {
                return;
            }
            v2 = a0->mUnk_214;
            func_020afbf4((struct Unk021249c8 *) a0);
            v3 = GetLayoutObjDataSize(v2->mUnk_14);
            NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(v2->mUnk_14), v3);
            v4 = v2->mUnk_34;
            NNS_GfdRegisterNewVramTransferTask(0x19, 0, v4->mUnk_0c, v4->mUnk_08);
            v5 = v2->mUnk_2c;
            NNS_GfdRegisterNewVramTransferTask(0x15, 0, v5->mUnk_14, v5->mUnk_10);
            NNS_GfdRegisterNewVramTransferTask(0x1e, 0, v2->mUnk_28->mUnk_0c, 0x1c0);
            NNS_GfdRegisterNewVramTransferTask(0x1f, 0, v2->mUnk_30->mUnk_0c, 0x1c0);
            v2->mUnk_2b8 = 1;
            return;
        case 3:
            func_02113938(a0);
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

void func_021137ec(struct Unk021137ec *a0) {
    struct Unk021137ecB *v1;

    if (a0->mUnk_90 != 3) {
        return;
    }
    v1 = a0->mUnk_214;
    func_020fbf44(v1->mUnk_14, v1->mUnk_10, data_02159e74->mUnk_10, &v1->mUnk_38, 0);
}

void func_02113760(struct Unk02113760 *a0) {
    struct Unk02113760B *v1;

    v1 = a0->mUnk_214;
    if (v1->mUnk_2b8 == 0) {
        return;
    }
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1200;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
    reg_G2S_DB_BLDCNT = 0;
    v1->mUnk_2b8 = 0;
}
