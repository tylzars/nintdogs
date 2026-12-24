#include "main/code_021018d0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02044898.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

// non-matching: pool, regs, order: 47 words differ (first +0x0)
void func_021024a8(void) {
    s32 v1;
    struct Unk020fbf44B *v2;
    s32 v3;
    struct Unk020fbf44B *v4;
    s32 v5;
    struct Unk020fbf44B *v6;
    s32 v7;
    struct Unk020fbf44B *v8;

    v1 = 0;
    v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_303c;
    do {
        v1++;
        v2->mUnk_04 = 1;
        v2++;
    } while (v1 < 0x80);
    v3 = 0;
    v4 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_283c;
    do {
        v3++;
        v4->mUnk_04 = 1;
        v4++;
    } while (v3 < 0x80);
    v5 = 0;
    v6 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_3c;
    do {
        v5++;
        v6->mUnk_04 = 1;
        v6++;
    } while (v5 < 0x80);
    v7 = 0;
    v8 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_383c;
    do {
        v7++;
        v8->mUnk_04 = 2;
        v8++;
    } while (v7 < 0x80);
}

// non-matching: size: 36 bytes smaller (0x144 vs 0x168); 42 words differ (first +0x4)
void func_02102340(struct Unk020ff1b4Y *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    struct Unk02102340Z *v5;
    struct Unk02102340Z *v6;
    struct Unk02102340Y *v7;
    struct Unk02102340Y *v8;

    v1 = func_020ff0dc(a0, data_02145a0c);
    v2 = func_020ff0dc(a0, data_02145a18);
    v3 = func_020ff0dc(a0, data_02145a24);
    v4 = func_020ff0dc(a0, data_02145a34);
    v5 = &data_02159eb4->mUnk_25a8;
    if (v1 == 0) {
        v5->mUnk_04 = 0;
    } else {
        v5->mUnk_04 = v1;
    }
    func_02103540(3, v2);
    v6 = &data_02159eb4->mUnk_25a8;
    if (v4 == 0) {
        v6->mUnk_10 = 0;
        v6->mUnk_00 = 0;
    } else {
        v6->mUnk_10 = func_02006b68(v4)->mUnk_0c;
        v6->mUnk_00 = 1;
    }
    func_0210334c(3, v3);
    v7 = &data_02159eb4->mUnk_2080;
    if (v1 == 0) {
        v7->mUnk_04 = 0;
    } else {
        v7->mUnk_04 = v1;
    }
    func_02103540(1, v2);
    v8 = &data_02159eb4->mUnk_2080;
    if (v4 == 0) {
        v8->mUnk_10 = 0;
        v8->mUnk_00 = 0;
    } else {
        v8->mUnk_10 = func_02006b68(v4)->mUnk_0c;
        v8->mUnk_00 = 1;
    }
    func_0210334c(1, v3);
}

void func_02102298(s32 a0, s32 a1) {
    struct Unk0215a028 *v1;
    s32 v2;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    if (!v1) {
        return;
    }
    v1->mUnk_4000.mUnk_890 = a0;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_894 = a1;
    v2 = 4;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        v2 = 3;
    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v2 = 1;
    }
    if (v2 == 4) {
        return;
    }
    func_02102e30(v2, 0x21, 0, 0);
    func_02102ecc(v2, 0x21, a0, a1);
}

struct Unk020edc34 *func_02102100(struct Unk020edc34 *a0) {
    struct Unk0215a028 *v1;
    struct Unk020edc34 *v2;
    struct Unk020edc34 *v3;
    s32 v4;
    s32 v5;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    if (!v1) {
        return a0;
    }
    v2 = 0;
    v3 = 0;
    v1->mUnk_4000.mUnk_898 = a0;
    if (a0 != 0) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
            v2 = (struct Unk020edc34 *) 1;
        } else if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_898 = v2;
        } else {
            v3 = (struct Unk020edc34 *) 1;
        }
    }
    func_02102c14(3, 0x21, v2);
    func_02102c14(1, 0x21, v3);
    v4 = 0x22;
    if (data_0214da84) {
        v5 = func_02044958();
        if (v5 < 0) {
            if (func_020a6468() != 0) {
                v4 = 0x20;
            }
        } else {
            v6 = func_01ffdb08(v5);
            if (v6 != 0) {
                v7 = 0;
                if (func_02026da8(v6) == 1) {
                    v7 = 1;
                }
                if (v7 != 0) {
                    v4 = 0x1f;
                } else {
                    v8 = 0;
                    if (func_02026da8(v6) == 2) {
                        v8 = 1;
                    }
                    if (v8 != 0) {
                        v4 = 0x20;
                    }
                }
            }
        }
    }
    if (v4 == 0x22) {
        func_02102c14(3, 0x21, 0);
        func_02102c14(1, 0x21, 0);
    }
    v9 = 0;
    v10 = func_02103268(1, v4);
    func_02103240(1, 0x21, v10);
    func_02103240(3, 0x21, v10);
    if (v4 != 0x22) {
        v9 = -8;
    }
    func_02102df4(1, 0x21, v9, v9);
    return func_02102df4(3, 0x21, v9, v9);
}

void func_021020d0(struct Unk02101df8 *a0) {
    u8 b0[4];

    *(u16 *) ((u8 *) b0) = 0;
    MIi_CpuClear16(*(u16 *) ((u8 *) b0), a0, 0x48fc);
}

void func_02102080(s32 a0, s32 a1, s32 a2) {
    struct Unk02102080Z *v1;

    v1 = &((struct Unk02102080Y *) data_02159eb4)->mUnk_c840;
    v1->mUnk_04 = 2;
    v1->mUnk_08 = a0;
    v1->mUnk_0a = a1;
    v1->mUnk_0c = a2;
    func_020ed280(2, 8, 1);
}

void func_02102030(s32 a0, s32 a1, s32 a2) {
    struct Unk02102080Z *v1;

    v1 = &((struct Unk02102080Y *) data_02159eb4)->mUnk_c840;
    v1->mUnk_04 = 3;
    v1->mUnk_08 = a0;
    v1->mUnk_0a = a1;
    v1->mUnk_0c = a2;
    func_020ed280(2, 8, 1);
}

struct Unk020edc34 *func_02101ff4(void) {
    if (data_02159eb4->mUnk_c844 == 0 && data_0214d758.mUnk_04 == 2) {
        return (struct Unk020edc34 *) 1;
    }
    return 0;
}

void func_02101fd8(void) {
    data_02159eb4->mUnk_c844 = 4;
}

void func_02101df8(struct Unk02101df8Z *a0) {
    s32 v1;
    struct Unk0209f304_108 *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = data_02159eb4;
    switch (v1) {
        case 1:
            func_0206cc88((void *) (HW_DB_BG_VRAM + 0x4000), a0->mUnk_818, 0x4000);
            func_0206cc88((void *) (HW_DB_BG_VRAM + 0x3000), a0->mUnk_14, 0x800);
            MIi_CpuCopy16((void *) HW_DB_BG_PLTT, a0->mUnk_481c, 0xe0);
            reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
            func_020eced8((u16 *) a0->mUnk_14, 0x400, 7);
            NNS_GfdRegisterNewVramTransferTask(0x1f, 0xe0, a0->mUnk_481c, 0xe0);
            func_02103688(3, a0->mUnk_818, 0, 0x4000);
            func_02103658(3, a0->mUnk_14, 0, 0x800);
            break;
        case 2:
            func_020ed280(2, 8, 1);
            func_020075fc(a0->mUnk_08, a0->mUnk_0a, a0->mUnk_0c);
            a0->mUnk_00 = 1;
            break;
        case 3:
            func_020ed280(2, 8, 1);
            func_020075e4(a0->mUnk_08, a0->mUnk_0a, a0->mUnk_0c);
            a0->mUnk_00 = 2;
            break;
        case 4:
            func_020ed280(2, 8, 0);
            *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
            a0->mUnk_00 = 0;
            break;
        case 0:
        default:
            v3 = v2->mUnk_a8;
            if (v3 != 1 && (v4 = v2->mUnk_b8) != 0xa && v4 != 3 && v4 != 0x2a && v3 != 0xb && a0->mUnk_00 == 0) {
                func_020ed280(2, 8, 0);
            }
            break;
    }
    a0->mUnk_04 = 0;
}

// non-matching: size, frame: 32 bytes smaller (0x25c vs 0x27c); 70 words differ (first +0x4)
void func_02101b7c(void) {
    Unk02085d14 *v1;
    struct Unk020f240cT *v2;
    s16 v3;
    struct Unk02085ce8 *v4;
    struct Unk0215a028 *v5;
    struct Unk020edc34 *v6;
    s32 v7;
    struct Unk020edc34 *v8;
    struct Unk020edc34 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    void *v17;
    struct Unk020e2080 *v18;
    struct Unk020cb9f8 *v19;
    struct Unk020ed624Y *v20;
    s32 v21;
    s32 v22;

    func_020f2774();
    v1 = func_021032b0(2);
    v2 = func_021032d0(2);
    v3 = 0;
    v4 = func_02103290(2);
    v5 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v6 = 0;
    v7 = v5->mUnk_4000.mUnk_844;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0xe;
    do {
        v15 = v3 + 7;
        v16 = func_020f2314(v11, v1, v2, v15, v7);
        func_020f2664(v16, v12);
        func_020f2254(v13, v16, v14);
        v17 = func_020f9b80(v3);
        if (v17 != 0) {
            func_020f1ba4(v10, v4, v15, v3 + 1, v17);
            func_02102c14(2, (u16) v3, (struct Unk020edc34 *) 1);
            func_02102c14(2, (u16) (v3 + 3), (struct Unk020edc34 *) 1);
            func_02102c14(2, (u16) v15, (struct Unk020edc34 *) 1);
        } else {
            func_02102c14(2, (u16) v3, v6);
            func_02102c14(2, (u16) (v3 + 3), v8);
            func_02102c14(2, (u16) v15, v9);
        }
        v3++;
    } while (v3 < 3);
    v18 = data_02159e74->mUnk_04;
    v19 = data_02159e30->mUnk_04[0];
    v20 = 0;
    v21 = v18->mUnk_00 != 7 ? 0 : v18->mUnk_1c->mUnk_04;
    switch (v21) {
        case 0:
        case 6:
        case 7:
            v20 = 0;
            break;
        case 1:
        case 2:
        case 3:
            v20 = (struct Unk020ed624Y *) 1;
            break;
        case 4:
        case 5:
            v20 = (struct Unk020ed624Y *) 2;
            break;
    }
    func_020cbaf0(v19, 0x44c, v20, (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48c8, 0x200);
    v22 = func_020f2314(0, v1, v2, 6, v7);
    func_020f2664(v22, 0);
    func_020f2254(0, v22, 0);
    func_020f1ba4(0, v4, 6, 0, (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48c8);
}

// non-matching: size, frame: 4 bytes smaller (0x2a8 vs 0x2ac); 35 words differ (first +0xc)
void func_021018d0(struct Unk021018d0Y *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    s32 v6;
    struct Unk02107b64 *v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s16 v13;
    s16 v14;

    a0->mUnk_00 = 0;
    a0->mUnk_1c84 = 1;
    a0->mUnk_1c88 = -1;
    func_020ff1b4((struct Unk020ff1b4Y *) 0xf);
    v1 = func_020ff0dc((struct Unk020ff1b4Y *) 0xf, data_02145930);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0xf, data_02145948);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0xf, data_02145960);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0xf, data_02145978);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0xf, data_02145998);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_021034d8(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v5);
    data_02159eb4->mUnk_c838 = 3;
    data_02159eb4->mUnk_c83c = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0xf, data_021459b4, data_021459d0, data_021459ec, data_021459f0);
    v6 = 0;
    v7 = &a0->mUnk_04;
    v8 = 0;
    do {
        func_02107ebc(v7, 2, (u16) v6, 1, v8, 1, v8, v8, v8, 0xa, 0xa);
        v6++;
        v7++;
    } while (v6 < 3);
    v9 = func_0210306c(2, 3) + 0x80;
    v10 = func_0210306c(2, 4) - 0x80;
    v11 = func_0210306c(2, 5) + 0x80;
    v12 = func_0210303c(2, 3);
    v13 = func_0210303c(2, 4);
    v14 = func_0210303c(2, 5);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_b8, 2, data_021458ec, 3, v9, v12, 0x14);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_d8, 2, data_021458e4, 4, v10, v13, 0x14);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_f8, 2, data_021458f4, 5, v11, v14, 0x14);
    func_02108154((struct Unk02107f2c *) a0->mUnk_b8);
    func_02108154((struct Unk02107f2c *) a0->mUnk_d8);
    func_02108154((struct Unk02107f2c *) a0->mUnk_f8);
}
