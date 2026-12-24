#include "ov006/code_02162b8c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_0205ece8.h"
#include "code_02068744.h"
#include "code_0206b374.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c729c.h"
#include "main/code_020d73dc.h"
#include "main/code_020fbab8.h"
#include "ov006/code_02161f1c.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void func_ov006_021637fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_97 = 2;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov006_021637c8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_ab = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_ov006_0216377c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_98 = 6;
    func_020266e8(a0);
    func_02025ba0(a0);
    a0->mUnk_b0 = a0->mUnk_b0 & ~1;
    a0->mUnk_464 = 1;
}

void func_ov006_02163748(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_97 = 2;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov006_02163714(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_ab = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_ov006_021636b8(struct Unk02025bfc *a0) {
    u8 *v1;

    a0->mUnk_152 = 0x11;
    a0->mUnk_ab = 1;
    a0->mUnk_25c = -0x290;
    func_020266e8(a0);
    func_02025424(a0);
    v1 = &a0->mUnk_b0;
    *v1 = a0->mUnk_b0 | 8;
    *v1 = a0->mUnk_b0 & ~1;
}

void func_ov006_02163678(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_97 = 2;
    a0->mUnk_ab = 1;
    func_02026b9c(a0);
    func_02025424(a0);
}

void func_ov006_02163634(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_020253c8(a0);
    a0->mUnk_464 = 1;
    a0->mUnk_474 = -1;
}

void func_ov006_02163600(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_97 = 2;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

// non-matching: size: 40 bytes smaller (0x1bc vs 0x1e4); 52 words differ (first +0x14)
void func_ov006_0216341c(s32 *a0) {
    FSArchive *v1;
    struct Unkov006_0216341cZ *v2;
    struct Unkov006_0216341cZ *v3;
    struct Unkov006_0216341cZ *v4;
    struct Unkov006_0216341cZ *v5;
    u8 b0[64];

    data_ov006_02164264 = func_020038a8(a0, (struct Unk02140fe8 *) 0x188);
    v1 = (FSArchive *) func_020c78f4(a0, data_ov006_02164024, data_ov006_0216402c);
    func_0205ece8(b0, 0x40, data_ov006_02164044, data_ov006_02164024);
    data_ov006_02164264->mUnk_158 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_ov006_02164054);
    data_ov006_02164264->mUnk_15c = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_ov006_0216406c);
    data_ov006_02164264->mUnk_160 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_ov006_02164080);
    data_ov006_02164264->mUnk_164 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_ov006_02164094);
    data_ov006_02164264->mUnk_168 = func_0207e0d0(b0);
    func_0205ece8(b0, 0x40, data_ov006_021640a8);
    data_ov006_02164264->mUnk_16c = func_0207e0d0(b0);
    ArchiveUnload(v1);
    v2 = (struct Unkov006_0216341cZ *) data_ov006_02164264;
    func_020739e8(v2->mUnk_160, (s32 *) v2->mUnk_170);
    v3 = (struct Unkov006_0216341cZ *) data_ov006_02164264;
    func_02073978(v3->mUnk_164, (struct Unk0214cf5cB **) v3->mUnk_174);
    v4 = (struct Unkov006_0216341cZ *) data_ov006_02164264;
    func_020739e8(v4->mUnk_168, (s32 *) v4->mUnk_178);
    v5 = (struct Unkov006_0216341cZ *) data_ov006_02164264;
    NNS_G2dGetUnpackedScreenData(v5->mUnk_16c, (NNSG2dBinaryBlockHeader **) v5->mUnk_17c);
    data_ov006_02164264->mUnk_00 = 0;
    data_ov006_02164264->mUnk_180 = 0;
    data_ov006_02164264->mUnk_184 = 0;
}

struct Unkov006_02164264 **func_ov006_02163408(void) {
    data_ov006_02164264 = 0;
    return &data_ov006_02164264;
}

// non-matching: size, frame: 52 bytes larger (0x3ec vs 0x3b8); 186 words differ (first +0x4)
void func_ov006_02163050(void) {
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
    void *v15;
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
    void *v29;
    s32 v30;
    s32 v31;
    u8 b16[16];
    u8 b32[12];

    v1 = *(s32 *) ((u8 *) &data_ov006_02164264);
    v2 = -1;
    v3 = -1;
    if (*(s32 *) ((u8 *) v1 + 0x184) == 0) {
        return;
    }
    if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74)) != 0) {
        v4 = 0;
        v5 = *(u8 *) ((u8 *) v1);
        if (v5 > 0) {
            v6 = 0;
            do {
                v7 = 1;
                for (v8 = 0; v8 < 2; v8++) {
                    v9 = *(s32 *) ((u8 *) &data_02159e94);
                    if (*(s16 *) ((u8 *) v9 + 0x6a) != 1) {
                        v10 = (v4 << 1) + *(s32 *) ((u8 *) &data_ov006_02164264);
                        if (*(s8 *) ((u8 *) v8 + v10 + 0x66) == *(s16 *) ((u8 *) v9 + 0x66)) {
                            v11 = *(s16 *) ((u8 *) v10 + 0x2a);
                            v2 = v4;
                            v3 = v8;
                            v7 = 0;
                            *(u16 *) ((u8 *) v10 + 0x2a) = v11 + 1;
                        }
                    }
                }
                if (v7 != 0) {
                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264) + (v4 << 1) + 0x2a) = v6;
                }
                v4++;
                v12 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264));
            } while (v4 < v12);
        }
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = func_01ffdb08((s16) v13);
        if (v15 != 0) {
            func_02027658(v15, (struct Unk02027658 *) b32);
            v16 = *(s32 *) ((u8 *) &data_02159e78);
            *(u16 *) ((u8 *) b16 + 6) = *(s32 *) ((u8 *) b32) * 0x84 / *(s32 *) ((u8 *) v16 + 0xc) + 0x80;
            v17 = *(s32 *) ((u8 *) &data_ov006_02164264);
            v18 = *(s32 *) ((u8 *) b32 + 8) * 0x64 / *(s32 *) ((u8 *) v16 + 0xc) + 0x60;
            *(s32 *) ((u8 *) b16) = 1;
            *(u16 *) ((u8 *) b16 + 0xa) = v14;
            *(u16 *) ((u8 *) b16 + 0xc) = v14;
            *(u16 *) ((u8 *) b16 + 4) = 1;
            *(u16 *) ((u8 *) b16 + 8) = v18;
            func_020fbe04((Unk02085d14 *) (*(s32 *) ((u8 *) v17 + 0x15c)), *(s32 *) ((u8 *) v17 + 0x158),
                          (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x1de8)), b16, v14, 0x28);
        }
        v13++;
    } while (v13 < 3);
    if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74)) != 0 &&
        (v19 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264)) - 1) >= 0) {
        do {
            for (v20 = 0; v20 < 2; v20++) {
                v21 = *(s32 *) ((u8 *) &data_ov006_02164264) + (v19 << 1);
                v22 = v21 + v20;
                if (*(s8 *) ((u8 *) v22 + 0x66) >= 0) {
                    if (v19 == v2 && v20 == v3) {
                        v23 = ((*(s16 *) ((u8 *) v21 + 0x2a) >> 4) & 1) == 0;
                        *(s32 *) ((u8 *) b16) = v23;
                    } else {
                        *(s32 *) ((u8 *) b16) = 1;
                    }
                    v24 = *(s32 *) ((u8 *) &data_ov006_02164264);
                    v25 = v19 + v24;
                    *(u16 *) ((u8 *) b16 + 6) =
                        *(s16 *) ((u8 *) v24 + (v19 << 2) + 0xb6) +
                        *(s8 *) ((u8 *) data_ov006_02163d84 + (*(s8 *) ((u8 *) v22 + 0x8e) << 1) +
                                 (*(s8 *) ((u8 *) v25 + 0x52) << 5) + (*(u8 *) ((u8 *) v25 + 0x142) << 2));
                    v26 = *(s16 *) ((u8 *) v24 + (v19 << 2) + 0xb8);
                    v27 = *(s8 *) ((u8 *) data_ov006_02163d84 + (*(s8 *) ((u8 *) v25 + 0x52) << 5) +
                                   (*(u8 *) ((u8 *) v25 + 0x142) << 2) + (*(s8 *) ((u8 *) v22 + 0x8e) << 1) + 1);
                    *(u16 *) ((u8 *) b16 + 0xa) = 0;
                    *(u16 *) ((u8 *) b16 + 0xc) = 0;
                    *(u16 *) ((u8 *) b16 + 8) = v26 + v27;
                    *(u16 *) ((u8 *) b16 + 4) = 1;
                    func_020fbe04((Unk02085d14 *) (*(s32 *) ((u8 *) v24 + 0x15c)), *(s32 *) ((u8 *) v24 + 0x158),
                                  (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x1de8)), b16, 0,
                                  *(u8 *) ((u8 *) v22 + 0x11a));
                }
            }
            v19--;
        } while (v19 >= 0);
    }
    v28 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264)) - 1;
    if (v28 < 0) {
        return;
    }
    v29 = b16;
    do {
        if (v28 == v2) {
            v30 = ((*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264) + (v28 << 1) + 0x2a) >> 4) & 1) == 0;
            *(s32 *) ((u8 *) b16) = v30;
        } else {
            *(s32 *) ((u8 *) b16) = 1;
        }
        v31 = *(s32 *) ((u8 *) &data_ov006_02164264);
        *(u16 *) ((u8 *) b16 + 6) = *(s16 *) ((u8 *) v31 + (v28 << 2) + 0xb6);
        *(u16 *) ((u8 *) b16 + 8) = *(s16 *) ((u8 *) v31 + (v28 << 2) + 0xb8);
        *(u16 *) ((u8 *) b16 + 0xa) = 0;
        *(u16 *) ((u8 *) b16 + 0xc) = 0;
        *(u16 *) ((u8 *) b16 + 4) = 1;
        func_020fbe04((Unk02085d14 *) (*(s32 *) ((u8 *) v31 + 0x15c)), *(s32 *) ((u8 *) v31 + 0x158),
                      (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x1de8)), v29, 0,
                      *(u8 *) ((u8 *) v31 + v28 + 0x106));
        v28--;
    } while (v28 >= 0);
}

void func_ov006_02162ef8(void) {
    s32 v1;
    struct Unkov006_02162ef8Z *v2;
    struct Unkov006_02162ef8 *v3;

    if (data_ov006_02164264->mUnk_180 == 0) {
        return;
    }
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    v1 = GetLayoutObjDataSize((Unk02085d14 *) data_ov006_02164264->mUnk_15c);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData((Unk02085d14 *) data_ov006_02164264->mUnk_15c), v1);
    v2 = (struct Unkov006_02162ef8Z *) data_ov006_02164264->mUnk_17c;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, v2->mUnk_0c, v2->mUnk_08);
    v3 = data_ov006_02164264->mUnk_174;
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, v3->mUnk_14, v3->mUnk_10);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, data_ov006_02164264->mUnk_170->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, data_ov006_02164264->mUnk_178->mUnk_0c, 0x1c0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1200;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xc00;
    reg_G2S_DB_BLDCNT = 0;
    *(volatile s32 *) 0x4001014 = 0;
}

// non-matching: size, frame: 48 bytes larger (0x39c vs 0x36c); 134 words differ (first +0x4)
void func_ov006_02162b8c(void) {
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
    void *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    void *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;

    v1 = 0;
    v2 = *(s32 *) ((u8 *) &data_ov006_02164264);
    v3 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x26);
    v4 = 0;
    v5 = v3;
    *(u8 *) ((u8 *) v2) = v1;
    do {
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264) + (v1 << 1) + 1) = v4;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264) + (v1 << 1) + 2) = v4;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264) + (v1 << 1) + 0x2a) = v4;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov006_02164264) + (v1 << 1) + 0x66) = -1;
        v6 = *(s32 *) ((u8 *) &data_ov006_02164264) + (v1 << 1) + 0x67;
        v1++;
        *(u8 *) ((u8 *) v6) = -1;
    } while (v1 < 0x14);
    if (v5 <= 0) {
        return;
    }
    v7 = -1;
    v8 = 4;
    v9 = 3;
    v10 = 2;
    v11 = 0;
    v12 = 9;
    do {
        v13 = 0;
        v14 = func_0200c488(v12, (s16) v4);
        do {
            v15 = 0;
            v16 = 0;
            if (v13 == 1) {
                v16 = 1;
            }
            v17 = *(s32 *) ((u8 *) v14 + (v16 << 2) + 0x20);
            if (v17 >= 0) {
                v18 = *(s32 *) ((u8 *) v14 + 0x30);
                v19 = *(s32 *) ((u8 *) &data_ov006_02164264);
                v20 = func_0200c488(v18, (s16) * (s32 *) ((u8 *) v14 + 0x2c));
                v21 = -1;
                *(u8 *) ((u8 *) v13 + v19 + (*(u8 *) ((u8 *) v19) << 1) + 0x66) = v17;
                v22 = *(s32 *) ((u8 *) &data_ov006_02164264);
                *(u8 *) ((u8 *) v13 + v22 + (*(u8 *) ((u8 *) v22) << 1) + 0x11a) = func_ov006_02162a88(v17);
                if (v13 == 0) {
                    v23 = *(s32 *) ((u8 *) &data_ov006_02164264);
                    *(u8 *) ((u8 *) v13 + v23 + (*(u8 *) ((u8 *) v23) << 1) + 0x8e) = *(s32 *) ((u8 *) v14 + 0x34);
                } else {
                    v24 = *(s32 *) ((u8 *) &data_ov006_02164264);
                    *(u8 *) ((u8 *) v13 + v24 + (*(u8 *) ((u8 *) v24) << 1) + 0x8e) = *(s32 *) ((u8 *) v14 + 0x38);
                }
                if (v18 == 3 && *(s32 *) ((u8 *) v20 + 0x24) == 1) {
                    v25 = *(s32 *) ((u8 *) &data_ov006_02164264);
                    v26 = v25 + (*(u8 *) ((u8 *) v25) << 1) + v13;
                    *(u8 *) ((u8 *) v26 + 0x8e) = 1 - *(s8 *) ((u8 *) v26 + 0x8e);
                }
                v27 = *(s32 *) ((u8 *) &data_ov006_02164264);
                *(u16 *) ((u8 *) v27 + (*(u8 *) ((u8 *) v27) << 2) + 0xb6) =
                    *(s32 *) ((u8 *) v20 + 8) * 0x84 / *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0xc) + 0x80;
                v28 = *(s32 *) ((u8 *) &data_ov006_02164264);
                *(u16 *) ((u8 *) v28 + (*(u8 *) ((u8 *) v28) << 2) + 0xb8) =
                    *(s32 *) ((u8 *) v20 + 0x10) * 0x64 / *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0xc) +
                    0x60;
                switch (v18) {
                    case 1:
                        v21 = 0;
                        break;
                    case 2:
                        v21 = 1;
                        break;
                    case 3:
                        v21 = 2;
                        break;
                    case 4:
                        v21 = 3;
                        break;
                    case 5:
                        v21 = 4;
                        break;
                }
                v29 = *(s32 *) ((u8 *) &data_ov006_02164264);
                *(u8 *) ((u8 *) v29 + *(u8 *) ((u8 *) v29) + 0x142) =
                    (u32) (*(u16 *) ((u8 *) v20 + 4) + 0xfa5 << 0x10) >> 0x1d;
                v30 = *(s32 *) ((u8 *) &data_ov006_02164264);
                v15 = 1;
                v31 = v30 + *(u8 *) ((u8 *) v30);
                *(u8 *) ((u8 *) v31 + 0x106) =
                    *(u8 *) ((u8 *) data_ov006_02163d5c + *(u8 *) ((u8 *) v31 + 0x142) + (v21 << 3));
                v32 = *(s32 *) ((u8 *) &data_ov006_02164264);
                *(u8 *) ((u8 *) v32 + *(u8 *) ((u8 *) v32) + 0x52) = v21;
            }
            if (v15 != 0) {
                v33 = *(s32 *) ((u8 *) &data_ov006_02164264);
            }
            v13++;
            if (v15 != 0) {
                (*(u8 *) ((u8 *) v33))++;
            }
        } while (v13 < 2);
        v34 = v4 + 1;
        v35 = v5;
        v4 = v34;
    } while (v34 < v35);
}
