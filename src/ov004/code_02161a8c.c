#include "ov004/code_02161a8c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02068744.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "code_0208d820.h"
#include "code_020c1b80.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020d73dc.h"
#include "main/code_020e8bd4.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215df60.h"
#include "ov004/code_02160654.h"
#include "ov004/code_02161208.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "vram_transfer_queue.h"
#include "registers.h"

// non-matching: size, frame: 112 bytes larger (0xd80 vs 0xd10); 394 words differ (first +0x4)
void func_ov004_02161a8c(s32 *a0) {
    void *v1;
    void *v2;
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
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    u8 *v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    struct Unk02027f7c *v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    u8 b8[64];
    u8 b72[64];
    u8 b136[22];
    u8 b158[34];
    u8 b192[68];

    v1 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea8) + 2));
    v2 = func_020038a8(a0, (struct Unk02140fe8 *) 0x36d0);
    *(s32 *) ((u8 *) &data_ov004_0216e3c0) = (s32) v2;
    *(s32 *) ((u8 *) v2 + 0x36bc) = (s32) a0;
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc808;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xcc08;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xd808;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1e00;
    reg_G2S_DB_BLDCNT = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c0) = OS_GetTick();
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) = *(s32 *) ((u8 *) &data_02159ea8) + 8;
    v3 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    *(struct Unkov004_02161a8cZ *) ((u8 *) b72) = *(struct Unkov004_02161a8cZ *) ((u8 *) data_ov004_0216e06c);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33d0) = (s32) func_020c79a0(
        (struct Unk0207d42cB **) (*(s32 *) ((u8 *) v3 + 0x36bc)), (u8 *) ((s32) data_ov004_0216e1d8));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33d4) = (s32) func_020c79a0(
        (struct Unk0207d42cB **) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36bc)),
        (u8 *) ((s32) data_ov004_0216e1fc));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33d8) = (s32) func_020c79a0(
        (struct Unk0207d42cB **) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36bc)),
        (u8 *) ((s32) data_ov004_0216e220));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33dc) = (s32) func_020c79a0(
        (struct Unk0207d42cB **) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36bc)),
        (u8 *) ((s32) data_ov004_0216e248));
    func_020ce174((void *) ((s32) b192));
    if (*(s8 *) ((u8 *) b192) == -1) {
        v4 = (s32) b192;
        v5 = 0;
        do {
            v5++;
            v6 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
            v7 = *(s32 *) ((u8 *) v6 + 0x36c0) * 0x10dcd + 1;
            *(s32 *) ((u8 *) v6 + 0x36c0) = v7;
            *(u8 *) ((u8 *) v4) = (u32) (v7 << 0x10) >> 0x1e;
            v4++;
        } while (v5 < 4);
        v8 = 0;
        v9 = (s32) b136;
        v10 = 0;
        do {
            v8++;
            *(u8 *) ((u8 *) v9) = v10;
            v9++;
        } while (v8 < 0x15);
        *(u8 *) ((u8 *) b136 + func_02028108(v1)) = 1;
        v11 = 0;
        v12 = (s32) b158;
        v13 = 0;
        do {
            v11++;
            *(u8 *) ((u8 *) v12) = v13;
            v12++;
        } while (v11 < 0x20);
        v14 = (s32) b192;
        v15 = (s32) b136;
        v16 = (s32) b158;
        v17 = 0;
        do {
            if (v13 == 7) {
                v18 = v14 + (v13 << 3);
            }
            v19 = 0;
            if (v13 == 7) {
                *(u16 *) ((u8 *) v18 + 4) = 0x1f;
            } else {
                do {
                    v20 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
                    v21 = *(s32 *) ((u8 *) v20 + 0x36c0) * 0x10dcd + 1;
                    *(s32 *) ((u8 *) v20 + 0x36c0) = v21;
                    v22 = (u16) ((u32) ((u16) v21 * 0x1f) >> 0x10) << 0x10;
                    v23 = v22 >> 0x10;
                    v24 = v16 + (v22 >> 0x10);
                    if (*(u8 *) ((u8 *) v16 + (v22 >> 0x10)) == 0) {
                        v25 = v23 * 0xc + (s32) data_02131354;
                        if (*(u8 *) ((u8 *) v15 + *(u16 *) ((u8 *) data_02131354 + v23 * 0xc)) == 0) {
                            *(u8 *) ((u8 *) v24) = 1;
                            v19 = 1;
                            v26 = *(u16 *) ((u8 *) v25);
                            *(u16 *) ((u8 *) v14 + (v13 << 3) + 4) = v23;
                            *(u8 *) ((u8 *) v15 + v26) = 1;
                        }
                    }
                } while (v19 == 0);
            }
            v13++;
        } while (v13 < 8);
        func_020ce118((void *) ((s32) b192));
    }
    v27 = (s32) b192;
    v28 = 0;
    v29 = (u8 *) ((s32) b8);
    v30 = (s32) b72;
    do {
        func_0205ece8(v29, 0x40, (u8 *) ((s32) data_ov004_0216e26c),
                      *(s32 *) ((u8 *) v30 + (v28 << 4) + (*(s8 *) ((u8 *) v27) << 2)));
        v27++;
        v31 = *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v28 << 2);
        v28++;
        *(s32 *) ((u8 *) v31 + 0x33e8) = (s32) func_020c79a0(
            (struct Unk0207d42cB **) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36bc)), v29);
    } while (v28 < 4);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33f8) = (s32) func_020c79a0(
        (struct Unk0207d42cB **) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36bc)),
        (u8 *) ((s32) data_ov004_0216e28c));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33e0) = (s32) func_020c79a0(
        (struct Unk0207d42cB **) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36bc)),
        (u8 *) ((s32) data_ov004_0216e2b0));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33e4) = (s32) func_020c79a0(
        (struct Unk0207d42cB **) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36bc)),
        (u8 *) ((s32) data_ov004_0216e2d0));
    v32 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    func_020739e8((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v32 + 0x33dc)), (s32 *) (v32 + 0x33fc));
    for (v33 = 0; v33 < 4; v33++) {
        v34 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        NNS_G2dGetUnpackedScreenData((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v34 + (v33 << 2) + 0x33e8)),
                                     (NNSG2dBinaryBlockHeader **) (v34 + 0x3408 + v33 * 4));
    }
    v35 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    NNS_G2dGetUnpackedScreenData((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v35 + 0x33f8)),
                                 (NNSG2dBinaryBlockHeader **) (v35 + 0x3418));
    v36 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    func_02073978((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v36 + 0x33e0)), (struct Unk0214cf5cB **) (v36 + 0x3400));
    v37 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    func_020739e8((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v37 + 0x33e4)), (s32 *) (v37 + 0x3404));
    v38 = GetLayoutObjDataSize((Unk02085d14 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33d8)));
    NNS_GfdRegisterNewVramTransferTask(
        0x23, 0, GetLayoutObjData((Unk02085d14 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33d8))),
        v38);
    NNS_GfdRegisterNewVramTransferTask(
        0x1a, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x3408) + 0xc), 0x600);
    NNS_GfdRegisterNewVramTransferTask(
        0x1a, 0x800, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x340c) + 0xc), 0x600);
    NNS_GfdRegisterNewVramTransferTask(
        0x1a, 0x600, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x3410) + 0xc), 0x200);
    NNS_GfdRegisterNewVramTransferTask(
        0x1a, 0x1000, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x3410) + 0x20c), 0x400);
    NNS_GfdRegisterNewVramTransferTask(
        0x1a, 0xe00, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x3414) + 0xc), 0x200);
    NNS_GfdRegisterNewVramTransferTask(
        0x1a, 0x1800, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x3414) + 0x20c), 0x400);
    v39 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x3400);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, (void *) (*(s32 *) ((u8 *) v39 + 0x14)), *(s32 *) ((u8 *) v39 + 0x10));
    NNS_GfdRegisterNewVramTransferTask(
        0x1e, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33fc) + 0xc)),
        0x1c0);
    NNS_GfdRegisterNewVramTransferTask(
        0x1f, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x3404) + 0xc)),
        0x1c0);
    v40 = 0;
    do {
        v41 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        v42 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) v41 + 0x3418) + (v40 << 1) + 0xc);
        v43 = v41 + (v40 << 1);
        v40++;
        *(u16 *) ((u8 *) v43 + 0xbe0) = v42;
    } while (v40 < 0x1d);
    v44 = 0;
    do {
        v45 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        v46 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) v45 + 0x3418) + (v44 << 1) + 0x4c);
        v47 = v45 + (v44 << 1);
        v44++;
        *(u16 *) ((u8 *) v47 + 0x1384) = v46;
    } while (v44 < 8);
    v48 = 0;
    v49 = (s32) &data_ov004_0216dde8;
    do {
        v50 = *(u8 *) ((u8 *) v49);
        v51 = v48 + 2;
        if (v48 != 0) {
            v51 += 2;
        }
        v52 = 0;
        if (v50 > 0) {
            do {
                v53 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
                *(u16 *) ((u8 *) v53 + v48 * 0x90 + (v52 << 1) + 0xc1a) =
                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) v53 + 0x3418) + (v51 << 5 << 1) + (v52 << 1) + 0xc);
                v52++;
                v54 = *(u8 *) ((u8 *) v49);
            } while (v52 < v54);
        }
        v48++;
        v49++;
    } while (v48 < 0xa);
    v55 = 0;
    v56 = (s32) &data_ov004_0216ddd4;
    do {
        v57 = 0;
        v58 = *(u8 *) ((u8 *) v56);
        if (v58 > 0) {
            do {
                v59 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
                *(u16 *) ((u8 *) v59 + v55 * 0x24 + (v57 << 1) + 0x11ba) =
                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) v59 + 0x3418) + (v55 + 0x10 << 5 << 1) + (v57 << 1) + 0xc);
                v57++;
                v60 = *(u8 *) ((u8 *) v56);
            } while (v57 < v60);
        }
        v55++;
        v56++;
    } while (v55 < 8);
    if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea8)) != 0) {
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2305) =
            (u32) * (s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214d750) + 0x2c) >> 2;
        v61 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
        if ((u32) * (u8 *) ((u8 *) v61 + 0x2305) >= 6) {
            *(u8 *) ((u8 *) v61 + 0x2305) = 5;
        }
    }
    func_ov004_021615b0();
    func_ov004_02161380();
    func_ov004_02161208();
    v62 = 0;
    v63 = 0;
    do {
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v62 << 4) + 0x341c) = v63;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v62 << 4) + 0x3422) = v63;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v62 << 4) + 0x3424) = v63;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v62 << 4) + 0x3426) = v63;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v62 << 4) + 0x3428) = v63;
        v64 = *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v62 << 4);
        v62++;
        *(u16 *) ((u8 *) v64 + 0x3420) = 1;
    } while (v62 < 0x2a);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c8) = -1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x20) = v63;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x10) = 1;
    v65 = v1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x11) = 1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x1c) = 0x20;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x1d) = 0x17;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0)) = v63;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x24) = *(u16 *) ((u8 *) func_0202816c(v65) + 0x76);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 4) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 8) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0xc) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x12f4) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x12f8) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x12fc) = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33cd) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x12ec) = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33b8) = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33b9) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x339c) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33ac) = -1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2315) = 0;
    func_0211ca38();
    v66 = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33ba) = v66;
    v67 = 0;
    do {
        v68 = *(s32 *) ((u8 *) &data_ov004_0216e3c0) + v66 + 0x33bb;
        v66++;
        *(u8 *) ((u8 *) v68) = v67;
    } while (v66 < 6);
    if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea8)) == 0) {
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0)) = 4;
        NNS_GfdRegisterNewVramTransferTask(
            0x19, v67, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x264), 0x2000);
        v69 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        v70 = *(s32 *) ((u8 *) v69 + 0x36c4);
        *(s32 *) ((u8 *) v69 + 0x3394) = (s16) ((*(u8 *) ((u8 *) v70) << 3) - *(s16 *) ((u8 *) v70 + 2));
        v71 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        v72 = *(s32 *) ((u8 *) v71 + 0x36c4);
        *(s32 *) ((u8 *) v71 + 0x3398) = (s16) ((*(u8 *) ((u8 *) v72 + 1) << 3) - *(s16 *) ((u8 *) v72 + 4));
        v73 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
        if (*(u8 *) ((u8 *) v73 + 0x2316) != 0) {
            *(u8 *) ((u8 *) v73 + 0x2316) = 0;
        } else {
            func_0208e084(0x1b, 0x7f, 0);
            func_0208dae8(2);
        }
    } else {
        func_ov004_02160f14();
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2264) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2274) = -1;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2295) = -1;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x22a2) = -1;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x22c4) = -1;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2314) = 5;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x22a5) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2316) = 0;
        func_0208e084(0x1b, 0x7f, 0);
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2317) = 1;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2318) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2319) = 0;
    }
    NNS_GfdDoVramTransfer();
    if (func_0211e104() == 0) {
        return;
    }
    func_0211cce0(func_ov004_0215e258());
}
