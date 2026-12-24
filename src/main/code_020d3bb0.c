#include "main/code_020d3bb0.h"
#include "code_0206cbc4.h"
#include "code_02085e88.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020d21e4.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct Unk020d3bb0L {
    /* 0 */ u16 mUnk_00;
};

struct Unk020d3bb0M {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x8];
};

struct Unk020d3bb0N {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ u8 pad_1c[0x24];
};

struct Unk020d3bb0P {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x24];
};

struct Unk020d3bb0Q {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x24];
};

// non-matching: size, frame: 20 bytes smaller (0x930 vs 0x944); 205 words differ (first +0x4)
s32 func_020d3bb0(struct Unk0209d90cW *a0) {
    s32 v1;
    u16 *v2;
    struct Unk020d467cX *v3;
    struct Unk020d467cX *v4;
    struct Unk02085e88 *v5;
    u32 v6;
    struct Unk020d467cX *v7;
    struct Unk02085e88 *v8;
    s32 v9;
    struct Unk0209b160B *v10;
    struct Unk020d3bb0D *v11;
    struct Unk0209b160B *v12;
    s32 v13;
    struct Unk020d3bb0D *v14;
    struct Unk0209b160B *v15;
    struct Unk0209b160B *v16;
    struct Unk0209b160B *v17;
    struct Unk0209b160B *v18;
    struct Unk020d3bb0D *v19;
    struct Unk0209b160B *v20;
    s32 v21;
    struct Unk020d467cX *v22;
    s32 v23;
    u16 *v24;
    s32 v25;
    s32 v26;
    struct Unk02085e88 *v27;
    struct Unk020d467cX *v28;
    struct Unk0209b160B *v29;
    u8 *v30;
    s16 v31;
    struct Unk020d3bb0M *v32;
    s32 v33;
    struct Unk020d467cX *v34;
    u16 *v35;
    s32 v36;
    s32 v37;
    struct Unk02085e88 *v38;
    struct Unk020d467cX *v39;
    struct Unk020d467cX *v40;
    struct Unk0209b160B *v41;
    struct Unk020d467cX *v42;
    struct Unk020d467cX *v43;
    s32 v44;
    u8 b28[2];
    u8 b30[2];
    struct Unk020d3bb0L b32;
    u8 b34[2];
    u8 b36[2];
    u8 b38[10];
    struct Unk020d3bb0M b48;
    u8 b68[20];
    u8 b88[20];
    struct Unk020d3bb0N x1;
    struct Unk020d3bb0P x2;
    struct Unk020d3bb0Q x3;

    v1 = a0->mUnk_7a;
    if (v1 == 0xffff) {
        return 0;
    }
    a0->mUnk_88 = (s32) data_02159e30->mUnk_04[v1];
    v2 = func_020cbbe8((struct Unk020cb9f8 *) (a0->mUnk_88), a0->mUnk_7c, (u16 *) (a0->mUnk_80));
    v3 = a0->mUnk_5c;
    v4 = v3;
    *(u16 *) (b30) = 0xffff;
    MIi_CpuClear16(*(u16 *) b30, v3->mUnk_00, v4->mUnk_10);
    *(u16 *) (b36) = *(u16 *) data_02130f9c;
    *(u16 *) (b38) = 0;
    v5 = (struct Unk02085e88 *) (data_02159e5c);
    *(u16 *) (b28) = *(u16 *) b38;
    v6 = 0x50 - func_020cb534(v5, v2, 5, a0->mUnk_84);
    *(u16 *) (b28) = (*(s16 *) (b28) & ~0xfff) | (0xfff & (v6 + (v6 >> 0x1f) << 0xf >> 0x10));
    x1.mUnk_04 = *(u16 *) b28;
    x1.mUnk_08 = 1;
    x1.mUnk_0c = 5;
    x1.mUnk_10 = v2;
    x1.mUnk_14 = 9;
    x1.mUnk_18 = a0->mUnk_84;
    v7 = a0->mUnk_5c;
    v8 = (struct Unk02085e88 *) (data_02159e5c);
    x1.mUnk_00 = *(u16 *) b36;
    a0->mUnk_a0 = func_020cacf0(&b48, v8, v7, &x1);
    a0->mUnk_78 = 0;
    a0->mUnk_74 = *(s16 *) &a0->mUnk_76;
    if (a0->mUnk_74 != 0) {
        a0->mUnk_78 |= 1;
    } else {
        a0->mUnk_78 |= 2;
    }
    a0->mUnk_96 = -1;
    v9 = b48.mUnk_00;
    switch (v9) {
        case 0:
            a0->mUnk_94 = 0;
            a0->mUnk_98 = b48.mUnk_02;
            v10 = data_02159e64->mUnk_04;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, v10->mUnk_0c[3], 0x180);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, v10->mUnk_0c[3], 0x180);
            }
            break;
        case 3:
            a0->mUnk_94 = 5;
            a0->mUnk_98 = b48.mUnk_02;
            a0->mUnk_70 = 0;
            a0->mUnk_72 = 0;
            v11 = data_02159e64->mUnk_00;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, v11->mUnk_14 + 0x800, 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, v11->mUnk_14 + 0x800, 0x800);
            }
            v12 = data_02159e64->mUnk_14;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, v12->mUnk_0c[0], 0x180);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, v12->mUnk_0c[0], 0x180);
            }
            break;
        case 1:
            v13 = 0;
            if (a0->mUnk_74 != 0) {
                if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                    v13 = 1;
                }
            } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
                v13 = 1;
            }
            a0->mUnk_98 = 0;
            if (v13 == 0) {
                a0->mUnk_94 = 1;
                v14 = data_02159e64->mUnk_00;
                if (a0->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(7, 0x1800, v14->mUnk_14, 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, v14->mUnk_14, 0x800);
                }
                v15 = data_02159e64->mUnk_04;
                if (a0->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, v15->mUnk_0c[0], 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, v15->mUnk_0c[0], 0x800);
                }
                v16 = data_02159e64->mUnk_0c;
                if (a0->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, v16->mUnk_0c[3], 0x180);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, v16->mUnk_0c[3], 0x180);
                }
            } else {
                a0->mUnk_78 |= 1;
                a0->mUnk_78 |= 2;
                a0->mUnk_94 = 2;
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, data_02159e64->mUnk_00->mUnk_14, 0x800);
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, data_02159e64->mUnk_00->mUnk_14, 0x800);
                v17 = data_02159e64->mUnk_04;
                if (a0->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, v17->mUnk_0c[3], 0x180);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, v17->mUnk_0c[3], 0x180);
                }
                v18 = data_02159e64->mUnk_0c;
                if (a0->mUnk_74 == 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, v18->mUnk_0c[0], 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, v18->mUnk_0c[0], 0x800);
                }
            }
            break;
        case 2:
            a0->mUnk_98 = 0;
            v19 = data_02159e64->mUnk_00;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, v19->mUnk_14, 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, v19->mUnk_14, 0x800);
            }
            v20 = data_02159e64->mUnk_04;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0, v20->mUnk_0c[0], 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0, v20->mUnk_0c[0], 0x800);
            }
            v21 = b48.mUnk_04;
            switch (v21) {
                case 1:
                    a0->mUnk_94 = 4;
                    v22 = a0->mUnk_68;
                    v23 = *(&data_02130f94);
                    v24 = func_020cbc18((struct Unk020cb9f8 *) (a0->mUnk_88), b48.mUnk_08);
                    v25 = *(u16 *) data_02130fa0;
                    v26 = *(u16 *) data_02130fa4;
                    b32.mUnk_00 = v23 | ((v23 << 0xc) | (v23 << 8) | (v23 << 4));
                    *(u16 *) (b38 + 2) = v25;
                    *(u16 *) (b38 + 4) = v26;
                    MIi_CpuClear16(b32.mUnk_00, v22->mUnk_00, v22->mUnk_10);
                    x2.mUnk_04 = *(u16 *) (b38 + 4);
                    x2.mUnk_08 = 1;
                    x2.mUnk_0c = 1;
                    x2.mUnk_10 = v24;
                    x2.mUnk_14 = 1;
                    x2.mUnk_18 = 0;
                    v27 = (struct Unk02085e88 *) (data_02159e5c);
                    x2.mUnk_00 = *(u16 *) (b38 + 2);
                    func_020cacf0(b68, v27, v22, &x2);
                    v28 = a0->mUnk_68;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, v28->mUnk_00, v28->mUnk_10);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, v28->mUnk_00, v28->mUnk_10);
                    }
                    v29 = data_02159e64->mUnk_08;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, v29->mUnk_0c[1], 0x180);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, v29->mUnk_0c[1], 0x180);
                    }
                    break;
                case 2:
                    v30 = &data_02130f94;
                    a0->mUnk_94 = 3;
                    v31 = 0;
                    v32 = &b48;
                    v33 = 0;
                    do {
                        v34 = (&a0->mUnk_60)[v31];
                        v35 = func_020cbc18((struct Unk020cb9f8 *) (a0->mUnk_88), (&v32->mUnk_08)[v31]);
                        v36 = *(u16 *) data_02130fac;
                        *(u16 *) (b38 + 6) = *(u16 *) data_02130fa8;
                        *(u16 *) (b38 + 8) = v36;
                        v37 = *v30;
                        *(u16 *) (b34) = v37 | ((v37 << 0xc) | (v37 << 8) | (v37 << 4));
                        MIi_CpuClear16(*(u16 *) b34, v34->mUnk_00, v34->mUnk_10);
                        x3.mUnk_04 = *(u16 *) (b38 + 8);
                        x3.mUnk_08 = 1;
                        x3.mUnk_0c = 1;
                        x3.mUnk_10 = v35;
                        x3.mUnk_14 = 1;
                        x3.mUnk_18 = v33;
                        v38 = (struct Unk02085e88 *) (data_02159e5c);
                        x3.mUnk_00 = *(u16 *) (b38 + 6);
                        func_020cacf0((s32) b88, v38, v34, &x3);
                        v31++;
                        v30++;
                    } while (v31 < 2);
                    v39 = a0->mUnk_60;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, v39->mUnk_00, v39->mUnk_10);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, v39->mUnk_00, v39->mUnk_10);
                    }
                    v40 = a0->mUnk_64;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1e00, v40->mUnk_00, v40->mUnk_10);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1e00, v40->mUnk_00, v40->mUnk_10);
                    }
                    v41 = data_02159e64->mUnk_08;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, v41->mUnk_0c[0], 0x180);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, v41->mUnk_0c[0], 0x180);
                    }
                    break;
            }
            break;
    }
    if (a0->mUnk_74 != 0) {
        v42 = v3;
        NNS_GfdRegisterNewVramTransferTask(7, 0, v42->mUnk_00, v42->mUnk_10);
    } else {
        v43 = v3;
        NNS_GfdRegisterNewVramTransferTask(0x14, 0, v43->mUnk_00, v43->mUnk_10);
    }
    MIi_CpuCopy16(a0->mUnk_18->mUnk_0c->mUnk_1c0, a0->mUnk_1c, 0x40);
    if (a0->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, a0->mUnk_1c, 0x40);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, a0->mUnk_1c, 0x40);
    }
    v44 = b48.mUnk_06;
    switch (v44) {
        case 0:
            func_0208ff8c(9);
            break;
        case 1:
            func_0208ff8c(0xa);
            break;
        case 2:
            func_0208ff8c(0xb);
            break;
    }
    a0->mUnk_76 = 0;
    a0->mUnk_7a = 0xffff;
    return 1;
}
