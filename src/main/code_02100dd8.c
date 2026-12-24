#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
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
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_02002e40.h"
#include "code_020080c8.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_0208e408.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_0209d0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_02100c38.h"
#include "main/code_02115084.h"

u16 data_021458e4[4] = {1, 4, 8, 0xffff};
u16 data_021458ec[4] = {0, 3, 7, 0xffff};
u16 data_021458f4[4] = {2, 5, 9, 0xffff};
u8 data_02145930[24] = "/ht_dogSelect_00.bnbl";
u8 data_02145948[24] = "/ht_dogSelect_00.bncl";
u8 data_02145960[24] = "/ht_dogSelect_00.bnll";
u8 data_02145978[32] = "/ht_dogSelect_obj_00.nce.bncd";
u8 data_02145998[28] = "/ht_dogSelect_obj_00.NCLR";
u8 data_021459b4[28] = "/ht_dogSelect_bg_00.NCLR";
u8 data_021459d0[28] = "/ht_dogSelect_bg_00.NCGR";

u8 data_021459f0[28] = "/ht_dogSelect_bg_00.NSCR";
u8 data_02145a0c[12] = "/keep.bnbl";
u8 data_02145a18[12] = "/keep.bncl";
u8 data_02145a24[16] = "/keep.nce.bncd";
u8 data_02145a34[12] = "/keep.NCLR";

void func_02102340(s32 a0, struct Unk0215a028 *a1) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    struct Unk02102340Z *v5;
    struct Unk02102340Z *v6;
    struct Unk02102340Z *v7;
    struct Unk02102340Z *v8;

    v1 = func_020ff0dc(a0, data_02145a0c);
    v2 = func_020ff0dc(a0, data_02145a18);
    v3 = func_020ff0dc(a0, data_02145a24);
    v4 = func_020ff0dc(a0, data_02145a34);
    v5 = (struct Unk02102340Z *) &((struct Unk020edfdc *) &data_02159eb4->mUnk_1dec)->mUnk_7bc;
    if (v1 == 0) {
        v5->mUnk_04 = 0;
    } else {
        v5->mUnk_04 = v1;
    }
    func_02103540(3, v2);
    v6 = (struct Unk02102340Z *) &((struct Unk020edfdc *) &data_02159eb4->mUnk_1dec)->mUnk_7bc;
    if (v4 == 0) {
        v6->mUnk_10 = 0;
        v6->mUnk_00 = 0;
    } else {
        v6->mUnk_10 = func_02006b68(v4)->mUnk_0c;
        v6->mUnk_00 = 1;
    }
    func_0210334c(3, v3);
    v7 = (struct Unk02102340Z *) &((struct Unk020edfdc *) &data_02159eb4->mUnk_1dec)->mUnk_294;
    if (v1 == 0) {
        v7->mUnk_04 = 0;
    } else {
        v7->mUnk_04 = v1;
    }
    func_02103540(1, v2);
    v8 = (struct Unk02102340Z *) &((struct Unk020edfdc *) &data_02159eb4->mUnk_1dec)->mUnk_294;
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

    v1 = data_02159eb4;
    if (!v1) {
        return;
    }
    v1->mUnk_4890 = a0;
    data_02159eb4->mUnk_4894 = a1;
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

struct Unk020fbf44B *func_02102100(s32 a0) {
    struct Unk0215a028 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;

    v1 = data_02159eb4;
    if (!v1) {
        return (struct Unk020fbf44B *) a0;
    }
    v2 = 0;
    v3 = 0;
    v1->mUnk_4898 = a0;
    if (a0 != 0) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
            v2 = 1;
        } else if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            data_02159eb4->mUnk_4898 = v2;
        } else {
            v3 = 1;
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
    func_02102df4(3, 0x21, v9, v9);
}

void func_021020d0(struct Unk02101df8 *a0) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, a0, 0x48fc);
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

s32 func_02101ff4(void) {
    if (data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_840.mUnk_04 == 0 && data_0214d758.mUnk_04 == 2) {
        return 1;
    }
    return 0;
}

void func_02101fd8(void) {
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_840.mUnk_04 = 4;
}

void func_02101df8(struct Unk02101df8Z *a0) {
    s32 v1;
    struct Unk0215a028 *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = data_02159eb4;
    switch (v1) {
        case 1:
            MIi_CpuCopyFast((void *) (HW_DB_BG_VRAM + 0x4000), a0->mUnk_818, 0x4000);
            MIi_CpuCopyFast((void *) (HW_DB_BG_VRAM + 0x3000), a0->mUnk_14, 0x800);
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

static inline void func_02101b7c_inline(s32 a0, s32 a1) {
    func_02102c14(2, (u16) a0, a1);
    func_02102c14(2, (u16) (a0 + 3), a1);
    func_02102c14(2, (u16) (a0 + 7), a1);
}

void func_02101b7c(void) {
    Unk02085d14 *v1;
    struct Unk020f240cT *v2;
    s16 v3;
    struct Unk02085ce8 *v4;
    s32 v7;
    s32 v16;
    void *v17;
    struct Unk020e2080 *v18;
    struct Unk020cb9f8 *v19;
    s32 v20;
    s32 v21;
    s32 v22;

    func_020f2774();
    v1 = func_021032b0(2);
    v2 = func_021032d0(2);
    v4 = func_02103290(2);
    v7 = data_02159eb4->mUnk_4844;
    for (v3 = 0; v3 < 3; v3++) {
        v16 = func_020f2314(0, v1, v2, v3 + 7, v7);
        func_020f2664(v16, 0);
        func_020f2254(0, v16, 0xe);
        v17 = func_020f9b80(v3);
        if (v17 != 0) {
            func_020f1ba4(0, v4, v3 + 7, v3 + 1, v17);
            func_02101b7c_inline(v3, 1);
        } else {
            func_02101b7c_inline(v3, 0);
        }
    }
    v19 = data_02159e30->mUnk_04[0];
    v18 = data_02159e74->mUnk_04;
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
            v20 = 1;
            break;
        case 4:
        case 5:
            v20 = 2;
            break;
    }
    func_020cbaf0(v19, 0x44c, v20, data_02159eb4->mUnk_48c8, 0x200);
    v22 = func_020f2314(0, v1, v2, 6, v7);
    func_020f2664(v22, 0);
    func_020f2254(0, v22, 0);
    func_020f1ba4(0, v4, 6, 0, data_02159eb4->mUnk_48c8);
}

void func_021018d0(struct Unk021018d0Y *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    struct Unk0210165cZ *v15;
    s32 v6;
    struct Unk02107b64 *v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s16 v13;
    s16 v14;

    v15 = &a0->mUnk_1c84;
    a0->mUnk_00 = 0;
    v15->mUnk_00 = 1;
    v15->mUnk_04 = -1;
    func_020ff1b4(0xf);
    v1 = func_020ff0dc(0xf, data_02145930);
    v2 = func_020ff0dc(0xf, data_02145948);
    v3 = func_020ff0dc(0xf, data_02145960);
    v4 = func_020ff0dc(0xf, data_02145978);
    v5 = func_020ff0dc(0xf, data_02145998);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_021034d8(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v5);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0xf, data_021459b4, data_021459d0, (u8 *) "", data_021459f0);
    v6 = 0;
    v7 = a0->mUnk_04;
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
    func_021083fc(&a0->mUnk_b8, 2, data_021458ec, 3, v9, v12, 0x14);
    func_021083fc(&a0->mUnk_d8, 2, data_021458e4, 4, v10, v13, 0x14);
    func_021083fc(&a0->mUnk_f8, 2, data_021458f4, 5, v11, v14, 0x14);
    func_02108154(&a0->mUnk_b8);
    func_02108154(&a0->mUnk_d8);
    func_02108154(&a0->mUnk_f8);
}

struct Unk02145f98B data_021458fc = {0,
                                     'elct',
                                     'DogS',
                                     (s32(*)()) func_021018d0,
                                     (s32(*)()) func_02101844,
                                     (s32(*)()) func_02101840,
                                     (s32(*)()) func_0210165c,
                                     (s32(*)()) func_02101658,
                                     (s32(*)()) func_02101654,
                                     (s32(*)()) func_021015f0,
                                     (s32(*)()) func_021014a8,
                                     (s32(*)()) func_02101478,
                                     (s32(*)()) func_02101448};

void func_02101844(struct Unk021018d0Y *a0) {
    s32 v3;
    struct Unk0210165cZ *v1;
    struct Unk02107b64 *v2;

    v1 = &a0->mUnk_1c84;
    func_02107f2c(&a0->mUnk_b8, 0);
    func_02107f2c(&a0->mUnk_d8, 0);
    func_02107f2c(&a0->mUnk_f8, 0);
    if (v1->mUnk_04 >= 0) {
        return;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    do {
        if (func_02107d0c(v2) != 0 && func_01ffdb08((s16) v3) != 0) {
            v1->mUnk_04 = v3;
        }
        v3++;
        v2++;
    } while (v3 < 3);
}

void func_02101840(void) {}

void func_0210165c(struct Unk021018d0Y *a0) {
    struct Unk0210165cZ *v1;
    s16 v2;
    s16 v3;
    s32 v4;

    v1 = &a0->mUnk_1c84;
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    if (v1->mUnk_04 != -1) {
        return;
    }
    if (v1->mUnk_00 == 0) {
        return;
    }
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    v2 = (s16) (s32) data_0214d624.mUnk_00;
    v3 = (s16) (s32) data_0214d624.mUnk_01;
    v4 = func_021027bc(2, v2, v3);
    switch (v4) {
        case 0:
            if (func_01ffdb08(0) == 0) {
                return;
            }
            if (func_02107e14(&a0->mUnk_04[0], v2, v3) == 0) {
                return;
            }
            func_020f9614(0);
            v1->mUnk_00 = 0;
            func_020f4de0();
            return;
        case 1:
            if (func_01ffdb08(1) == 0) {
                return;
            }
            if (func_02107e14(&a0->mUnk_04[1], v2, v3) == 0) {
                return;
            }
            func_020f9614(0);
            v1->mUnk_00 = 0;
            func_020f4de0();
            return;
        case 2:
            if (func_01ffdb08(2) == 0) {
                return;
            }
            if (func_02107e14(&a0->mUnk_04[2], v2, v3) == 0) {
                return;
            }
            func_020f9614(0);
            v1->mUnk_00 = 0;
            func_020f4de0();
            return;
        default:
            v1->mUnk_04 = -1;
            return;
    }
}

void func_02101658(void) {}

void func_02101654(void) {}

void func_021015f0(struct Unk021018d0Y *a0) {
    a0->mUnk_00 = 0;
    if (func_0210157c(&a0->mUnk_1c84) != 0) {
        func_02102c14(2, 6, 0);
        return;
    }
    func_020f4afc();
    func_021082b0(&a0->mUnk_b8);
    func_021082b0(&a0->mUnk_d8);
    func_021082b0(&a0->mUnk_f8);
}

s32 func_0210157c(struct Unk0210165cZ *a0) {
    s16 v2;
    s32 v1;
    s32 v3;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        if (func_01ffdb08(v2) != 0) {
            if (v3 < 0) {
                v1 = 1;
                v3 = v2;
            } else {
                v1 = 0;
            }
        }
        v2++;
    } while (v2 < 3);
    if (v1 != 0 && v3 >= 0) {
        a0->mUnk_04 = v3;
    }
    return v1;
}

void func_021014a8(s32 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    u16 v4;
    struct Unk020c7c48W *v5;

    v1 = *a0;
    if (v1 == 1) {
        func_02101b7c();
    } else if (v1 == 2) {
        for (v2 = 0; v2 < 3; v2++) {
            v3 = func_01ffdb08((s16) v2);
            if (v3 != 0) {
                v4 = v2 + 3;
                v5 = func_020449ac(func_020276f8(v3));
                func_020ff5e8(2, v4, func_02102cd0(2, v4), v5->mUnk_88, v5->mUnk_8c, v5->mUnk_90, 1, 1);
            }
        }
    }
    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_02101478(struct Unk021018d0Y *a0) {
    a0->mUnk_00 = 0;
    func_021081f0(&a0->mUnk_b8);
    func_021081f0(&a0->mUnk_d8);
    func_021081f0(&a0->mUnk_f8);
}

void func_02101448(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0x14) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

void func_021013cc(struct Unk02101258B *a0, s32 a1) {
    u16 v1;

    a0->mUnk_00 = a1 + 7;
    v1 = a1;
    a0->mUnk_02 = v1;
    a0->mUnk_04 = a1 + 0x13;
    a0->mUnk_06 = a1 + 0xc;
    a0->mUnk_08[0] = a1 + 0x23;
    a0->mUnk_08[1] = a1 + 0x1e;
    a0->mUnk_08[2] = a1 + 0x19;
    a0->mUnk_0e[0] = a1 + 0x35;
    a0->mUnk_0e[1] = a1 + 0x30;
    a0->mUnk_0e[2] = a1 + 0x2b;
    a0->mUnk_14[0] = a1 + 0x44;
    a0->mUnk_14[1] = a1 + 0x3f;
    a0->mUnk_14[2] = a1 + 0x3a;
    a0->mUnk_1a = a1 + 5;
    a0->mUnk_1c = v1;
}

static inline void func_02101258_inline(u16 *a0) {
    *a0++ = 0;
    *a0++ = 0;
    *a0++ = 0;
    *a0 = 0;
}

void func_02101258(struct Unk020ffcb4 *a0, struct Unk02101258B *a1, struct Unk02100c38 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 i;
    s32 v5;
    s32 v6;
    struct Unk02101258W b8;

    v2 = a2->mUnk_0c;
    func_02101258_inline((u16 *) &b8);
    v6 = a2->mUnk_02;
    v5 = 0;
    for (i = 0; i < 3; i++) {
        if (v6 == a0->mUnk_954[i]) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v5 += v1;
        if (v6 == a0->mUnk_95a[i]) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v5 += v1;
    }
    v3 = v2 - v5;
    func_020f1d00(0, a1->mUnk_04);
    func_020f1ba4(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a1->mUnk_04, a1->mUnk_1c,
                  func_020ed624(2, 0, a2->mUnk_06, 0));
    b8.mUnk_00 = 0x78;
    v4 = v3 / 0xa;
    b8.mUnk_02 = v4 % 0xa + 0x30;
    b8.mUnk_04 = v3 % 0xa + 0x30;
    b8.mUnk_06 = 0;
    func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a1->mUnk_04, a1->mUnk_1a, &b8, 7);
}

void func_021010b8(struct Unk020ffcb4 *a0, s32 a1) {
    s32 v1;
    struct Unk02100c38 *v2;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v9;
    s32 v10;
    struct Unk02100c38 *v4;
    struct Unk02101258B b0;

    v1 = a0->mUnk_2c.mUnk_48;
    v2 = 0;
    v3 = 0;
    v4 = &a0->mUnk_94[v1] - 1;
    v5 = -1;
    do {
        v7 = (v1 - 1) + v3;
        if (v7 >= 0 && v7 < a0->mUnk_04) {
            v2 = v4;
            if (v4->mUnk_02 == a1) {
                v5 = v3;
                break;
            }
        }
        v3++;
        v4++;
    } while (v3 < 5);
    if (v5 == -1) {
        return;
    }
    v9 = (a0->mUnk_2c.mUnk_50 + v5) % 5;
    func_021013cc(&b0, v9);
    func_02101258(a0, &b0, v2);
    func_02103240(2, v9 + data_02131654[a0->mUnk_14], func_02103268(2, 0x28));
    func_02102c14(2, (u16) (v9 + data_0213164c[a0->mUnk_14]), 0);
    v10 = 0;
    if (a0->mUnk_00 <= 0) {
        return;
    }
    do {
        if (v2->mUnk_02 != a0->mUnk_954[func_0209a094(v10)]) {
            func_02103240(2, v9 + data_02131654[v10], func_02103268(2, 0x28));
        }
        v10++;
    } while (v10 < a0->mUnk_00);
}

s32 func_02100dd8(struct Unk020ffcb4 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02100c38 *v3;
    s32 v4;
    struct Unk020280b0 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk02101258B b8;

    v1 = 0;
    v2 = 0;
    v3 = &a0->mUnk_94[a0->mUnk_0c];
    v4 = func_0209a094(a0->mUnk_14);
    v5 = func_02099ff0(a0->mUnk_14);
    v6 = a0->mUnk_954[v4];
    func_021013cc(&b8, a1);
    v8 = v3->mUnk_02;
    for (v7 = 0; v7 < 3; v7++) {
        v2 += v8 == a0->mUnk_954[v7] ? 1 : 0;
        v2 += v8 == a0->mUnk_95a[v7] ? 1 : 0;
    }
    if (v5 != 0 && a0->mUnk_14 < a0->mUnk_00) {
        if (v8 == a0->mUnk_954[v4]) {
            func_02115428(v4);
            func_020280b0(v5, -1);
            func_02102c14(2, (u16) (a1 + data_0213164c[a0->mUnk_14]), 0);
            func_02103240(2, a1 + data_02131654[a0->mUnk_14], func_02103268(2, 0x28));
            a0->mUnk_954[v4] = -1;
            func_0208ff8c(0x26);
            func_021010b8(a0, v6);
            func_020a5c0c(v4);
            v1 = 1;
        } else {
            v13 = v3->mUnk_0c;
            if (v13 > v2) {
                func_021154b4(v4, v8);
                func_020280b0(v5, v3->mUnk_02);
                func_0208e718(v3->mUnk_02);
                func_02102c14(2, (u16) (a1 + data_0213164c[a0->mUnk_14]), 1);
                func_02103240(2, a1 + data_02131654[a0->mUnk_14], func_02103268(2, 0x29));
                a0->mUnk_954[v4] = v3->mUnk_02;
                func_02101258(a0, &b8, v3);
                v14 = v2 + 1;
                v15 = v3->mUnk_0c;
                if (v15 <= v14) {
                    v16 = 0;
                    if (a0->mUnk_00 > 0) {
                        do {
                            if (v3->mUnk_02 != a0->mUnk_954[func_0209a094(v16)]) {
                                func_02103240(2, a1 + data_02131654[v16], func_02103268(2, 0x2a));
                            }
                            v16++;
                        } while (v16 < a0->mUnk_00);
                    }
                }
                if (v6 != -1) {
                    func_021010b8(a0, v6);
                }
                func_0208ff8c(0x25);
                func_020a5c0c(v4);
                v1 = 1;
            }
        }
    }
    return v1;
}
