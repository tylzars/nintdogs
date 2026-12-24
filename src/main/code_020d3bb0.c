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

// non-matching: size, frame: 8 bytes smaller (0x93c vs 0x944); 214 words differ (first +0x4)
s32 func_020d3bb0(struct Unk0209d90cW *a0) {
    s32 v1;
    u16 *v2;
    s32 v3;
    s32 v4;
    struct Unk02085e88 *v5;
    u32 v6;
    s32 v7;
    struct Unk02085e88 *v8;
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
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u16 *v24;
    s32 v25;
    s32 v26;
    struct Unk02085e88 *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    u16 *v35;
    s32 v36;
    s32 v37;
    struct Unk02085e88 *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    u8 b28[2];
    u8 b30[2];
    u8 b32[2];
    u8 b34[2];
    u8 b36[2];
    u8 b38[10];
    u8 b48[20];
    u8 b68[20];
    u8 b88[20];
    u8 x1[64];
    u8 x2[64];
    u8 x3[64];

    v1 = *(u16 *) ((u8 *) a0 + 0x7a);
    if (v1 == 0xffff) {
        return 0;
    }
    *(s32 *) ((u8 *) a0 + 0x88) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + (v1 << 2) + 4);
    v2 = func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 0x88)), *(s32 *) ((u8 *) a0 + 0x7c),
                       (u16 *) (*(s32 *) ((u8 *) a0 + 0x80)));
    v3 = *(s32 *) ((u8 *) a0 + 0x5c);
    v4 = v3;
    *(u16 *) ((u8 *) b30) = 0xffff;
    MIi_CpuClear16(*(u16 *) ((u8 *) b30), (void *) (*(s32 *) ((u8 *) v3)), *(s32 *) ((u8 *) v4 + 0x10));
    *(u16 *) ((u8 *) b36) = *(u16 *) ((u8 *) data_02130f9c);
    *(u16 *) ((u8 *) b38) = 0;
    v5 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    *(u16 *) ((u8 *) b28) = *(u16 *) ((u8 *) b38);
    v6 = 0x50 - func_020cb534(v5, v2, 5, *(s32 *) ((u8 *) a0 + 0x84));
    *(u16 *) ((u8 *) b28) = (*(s16 *) ((u8 *) b28) & ~0xfff) | (0xfff & (v6 + (v6 >> 0x1f) << 0xf >> 0x10));
    *(s32 *) ((u8 *) x1 + 4) = *(u16 *) ((u8 *) b28);
    *(s32 *) ((u8 *) x1 + 8) = 1;
    *(s32 *) ((u8 *) x1 + 0xc) = 5;
    *(s32 *) ((u8 *) x1 + 0x10) = (s32) v2;
    *(s32 *) ((u8 *) x1 + 0x14) = 9;
    *(s32 *) ((u8 *) x1 + 0x18) = *(s32 *) ((u8 *) a0 + 0x84);
    v7 = *(s32 *) ((u8 *) a0 + 0x5c);
    v8 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    *(u16 *) ((u8 *) x1) = *(u16 *) ((u8 *) b36);
    *(s32 *) ((u8 *) a0 + 0xa0) = func_020cacf0((u8 *) ((s32) b48), v8, v7, x1);
    *(u16 *) ((u8 *) a0 + 0x78) = 0;
    *(u16 *) ((u8 *) a0 + 0x74) = *(s16 *) ((u8 *) a0 + 0x76);
    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
        *(u16 *) ((u8 *) a0 + 0x78) |= 1;
    } else {
        *(u16 *) ((u8 *) a0 + 0x78) |= 2;
    }
    *(u16 *) ((u8 *) a0 + 0x96) = -1;
    v9 = *(s16 *) ((u8 *) b48);
    switch (v9) {
        case 0:
            *(u16 *) ((u8 *) a0 + 0x94) = 0;
            *(u16 *) ((u8 *) a0 + 0x98) = *(s16 *) ((u8 *) b48 + 2);
            v10 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 4);
            if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (void *) (v10 + 0x48c), 0x180);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (void *) (v10 + 0x48c), 0x180);
            }
            break;
        case 3:
            *(u16 *) ((u8 *) a0 + 0x94) = 5;
            *(u16 *) ((u8 *) a0 + 0x98) = *(s16 *) ((u8 *) b48 + 2);
            *(u16 *) ((u8 *) a0 + 0x70) = 0;
            *(u16 *) ((u8 *) a0 + 0x72) = 0;
            v11 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64));
            if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, (void *) (*(s32 *) ((u8 *) v11 + 0x14) + 0x800), 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, (void *) (*(s32 *) ((u8 *) v11 + 0x14) + 0x800),
                                                   0x800);
            }
            v12 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0x14);
            if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (void *) (v12 + 0xc), 0x180);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (void *) (v12 + 0xc), 0x180);
            }
            break;
        case 1:
            v13 = 0;
            if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                    v13 = 1;
                }
            } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
                v13 = 1;
            }
            *(u16 *) ((u8 *) a0 + 0x98) = 0;
            if (v13 == 0) {
                *(u16 *) ((u8 *) a0 + 0x94) = 1;
                v14 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64));
                if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                    NNS_GfdRegisterNewVramTransferTask(7, 0x1800, (void *) (*(s32 *) ((u8 *) v14 + 0x14)), 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, (void *) (*(s32 *) ((u8 *) v14 + 0x14)), 0x800);
                }
                v15 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 4);
                if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, (void *) (v15 + 0xc), 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, (void *) (v15 + 0xc), 0x800);
                }
                v16 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xc);
                if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (void *) (v16 + 0x48c), 0x180);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (void *) (v16 + 0x48c), 0x180);
                }
            } else {
                *(u16 *) ((u8 *) a0 + 0x78) |= 1;
                *(u16 *) ((u8 *) a0 + 0x78) |= 2;
                *(u16 *) ((u8 *) a0 + 0x94) = 2;
                NNS_GfdRegisterNewVramTransferTask(
                    7, 0x1800, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64)) + 0x14)),
                    0x800);
                NNS_GfdRegisterNewVramTransferTask(
                    0x14, 0x1800,
                    (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64)) + 0x14)), 0x800);
                v17 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 4);
                if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (void *) (v17 + 0x48c), 0x180);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (void *) (v17 + 0x48c), 0x180);
                }
                v18 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xc);
                if (*(s16 *) ((u8 *) a0 + 0x74) == 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, (void *) (v18 + 0xc), 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, (void *) (v18 + 0xc), 0x800);
                }
            }
            break;
        case 2:
            *(u16 *) ((u8 *) a0 + 0x98) = 0;
            v19 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64));
            if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, (void *) (*(s32 *) ((u8 *) v19 + 0x14)), 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, (void *) (*(s32 *) ((u8 *) v19 + 0x14)), 0x800);
            }
            v20 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 4);
            if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0, (void *) (v20 + 0xc), 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0, (void *) (v20 + 0xc), 0x800);
            }
            v21 = *(s16 *) ((u8 *) b48 + 4);
            switch (v21) {
                case 1:
                    *(u16 *) ((u8 *) a0 + 0x94) = 4;
                    v22 = *(s32 *) ((u8 *) a0 + 0x68);
                    v23 = *(u8 *) ((u8 *) &data_02130f94);
                    v24 =
                        func_020cbc18((struct Unk020cbc18Z *) (*(s32 *) ((u8 *) a0 + 0x88)), *(s32 *) ((u8 *) b48 + 8));
                    v25 = *(u16 *) ((u8 *) data_02130fa0);
                    v26 = *(u16 *) ((u8 *) data_02130fa4);
                    *(u16 *) ((u8 *) b32) = v23 | ((v23 << 0xc) | (v23 << 8) | (v23 << 4));
                    *(u16 *) ((u8 *) b38 + 2) = v25;
                    *(u16 *) ((u8 *) b38 + 4) = v26;
                    MIi_CpuClear16(*(u16 *) ((u8 *) b32), (void *) (*(s32 *) ((u8 *) v22)),
                                   *(s32 *) ((u8 *) v22 + 0x10));
                    *(s32 *) ((u8 *) x2 + 4) = *(u16 *) ((u8 *) b38 + 4);
                    *(s32 *) ((u8 *) x2 + 8) = 1;
                    *(s32 *) ((u8 *) x2 + 0xc) = 1;
                    *(s32 *) ((u8 *) x2 + 0x10) = (s32) v24;
                    *(s32 *) ((u8 *) x2 + 0x14) = 1;
                    *(s32 *) ((u8 *) x2 + 0x18) = 0;
                    v27 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
                    *(u16 *) ((u8 *) x2) = *(u16 *) ((u8 *) b38 + 2);
                    func_020cacf0((u8 *) ((s32) b68), v27, v22, x2);
                    v28 = *(s32 *) ((u8 *) a0 + 0x68);
                    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, (void *) (*(s32 *) ((u8 *) v28)),
                                                           *(s32 *) ((u8 *) v28 + 0x10));
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, (void *) (*(s32 *) ((u8 *) v28)),
                                                           *(s32 *) ((u8 *) v28 + 0x10));
                    }
                    v29 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 8);
                    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (void *) (v29 + 0x18c), 0x180);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (void *) (v29 + 0x18c), 0x180);
                    }
                    break;
                case 2:
                    v30 = (s32) &data_02130f94;
                    *(u16 *) ((u8 *) a0 + 0x94) = 3;
                    v31 = 0;
                    v32 = (s32) b48;
                    v33 = 0;
                    do {
                        v34 = *(s32 *) ((u8 *) a0 + (v31 << 2) + 0x60);
                        v35 = func_020cbc18((struct Unk020cbc18Z *) (*(s32 *) ((u8 *) a0 + 0x88)),
                                            *(s32 *) ((u8 *) v32 + (v31 << 2) + 8));
                        v36 = *(u16 *) ((u8 *) data_02130fac);
                        *(u16 *) ((u8 *) b38 + 6) = *(u16 *) ((u8 *) data_02130fa8);
                        *(u16 *) ((u8 *) b38 + 8) = v36;
                        v37 = *(u8 *) ((u8 *) v30);
                        *(u16 *) ((u8 *) b34) = v37 | ((v37 << 0xc) | (v37 << 8) | (v37 << 4));
                        MIi_CpuClear16(*(u16 *) ((u8 *) b34), (void *) (*(s32 *) ((u8 *) v34)),
                                       *(s32 *) ((u8 *) v34 + 0x10));
                        *(s32 *) ((u8 *) x3 + 4) = *(u16 *) ((u8 *) b38 + 8);
                        *(s32 *) ((u8 *) x3 + 8) = 1;
                        *(s32 *) ((u8 *) x3 + 0xc) = 1;
                        *(s32 *) ((u8 *) x3 + 0x10) = (s32) v35;
                        *(s32 *) ((u8 *) x3 + 0x14) = 1;
                        *(s32 *) ((u8 *) x3 + 0x18) = v33;
                        v38 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
                        *(u16 *) ((u8 *) x3) = *(u16 *) ((u8 *) b38 + 6);
                        func_020cacf0((u8 *) ((s32) b88), v38, v34, x3);
                        v31++;
                        v30++;
                    } while (v31 < 2);
                    v39 = *(s32 *) ((u8 *) a0 + 0x60);
                    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, (void *) (*(s32 *) ((u8 *) v39)),
                                                           *(s32 *) ((u8 *) v39 + 0x10));
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, (void *) (*(s32 *) ((u8 *) v39)),
                                                           *(s32 *) ((u8 *) v39 + 0x10));
                    }
                    v40 = *(s32 *) ((u8 *) a0 + 0x64);
                    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1e00, (void *) (*(s32 *) ((u8 *) v40)),
                                                           *(s32 *) ((u8 *) v40 + 0x10));
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1e00, (void *) (*(s32 *) ((u8 *) v40)),
                                                           *(s32 *) ((u8 *) v40 + 0x10));
                    }
                    v41 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 8);
                    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (void *) (v41 + 0xc), 0x180);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (void *) (v41 + 0xc), 0x180);
                    }
                    break;
            }
            break;
    }
    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
        v42 = v3;
        NNS_GfdRegisterNewVramTransferTask(7, 0, (void *) (*(s32 *) ((u8 *) v42)), *(s32 *) ((u8 *) v42 + 0x10));
    } else {
        v43 = v3;
        NNS_GfdRegisterNewVramTransferTask(0x14, 0, (void *) (*(s32 *) ((u8 *) v43)), *(s32 *) ((u8 *) v43 + 0x10));
    }
    MIi_CpuCopy16((void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18) + 0xc) + 0x1c0), (void *) ((s32) a0 + 0x1c),
                  0x40);
    if (*(s16 *) ((u8 *) a0 + 0x74) != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, (void *) ((s32) a0 + 0x1c), 0x40);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, (void *) ((s32) a0 + 0x1c), 0x40);
    }
    v44 = *(s16 *) ((u8 *) b48 + 6);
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
    *(u16 *) ((u8 *) a0 + 0x76) = 0;
    *(u16 *) ((u8 *) a0 + 0x7a) = 0xffff;
    return 1;
}
