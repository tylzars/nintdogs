#include "main/code_020d44f4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_0205ece8.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_02073968.h"
#include "code_0207e0d0.h"
#include "code_0209b160.h"
#include "display_blend_affine_setup.h"
#include "main/code_020c729c.h"
#include "main/code_020d3bb0.h"
#include "screen_data_unpack.h"
#include "registers.h"

void func_020d4cd8(struct Unk020d4cd8 *a0) {
    if ((a0->mUnk_78 & 1) != 0) {
        *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0xe000;
        *(volatile s32 *) 0x400001c = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if ((a0->mUnk_78 & 2) != 0) {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
        *(volatile s32 *) 0x4001010 = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if (a0->mUnk_74 != 0) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, a0->mUnk_90);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, a0->mUnk_90);
}

// non-matching: size: 16 bytes smaller (0x158 vs 0x168); 21 words differ (first +0xc)
void func_020d4b70(struct Unk020d4b70 *a0) {
    if ((a0->mUnk_78 & 1) != 0) {
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0xe000) | 0x2000;
        reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x1f | 0x20;
        reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x17 | 0x20;
        reg_G2_WIN0H = 0xff;
        reg_G2_WIN0V = 0xbf;
        *(volatile s32 *) 0x400001c = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if ((a0->mUnk_78 & 2) != 0) {
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
        reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x1f | 0x20;
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x1e | 0x20;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = 0xbf;
        *(volatile s32 *) 0x4001010 = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if (a0->mUnk_74 != 0) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, a0->mUnk_90);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, a0->mUnk_90);
}

void func_020d4a88(struct Unk020d4a88 *a0) {
    s32 v1;
    s32 v2;

    if ((a0->mUnk_78 & 1) != 0) {
        v1 = 0xc0 - a0->mUnk_92;
        reg_G2_WIN0H = 0xff;
        reg_G2_WIN0V = v1 & 0xff;
        *(volatile s32 *) 0x400001c = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if ((a0->mUnk_78 & 2) != 0) {
        v2 = 0xc0 - a0->mUnk_92;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = v2 & 0xff;
        *(volatile s32 *) 0x4001010 = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if (a0->mUnk_74 != 0) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, a0->mUnk_90);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, a0->mUnk_90);
}

void func_020d49c8(struct Unk020d49c8 *a0) {
    if ((a0->mUnk_78 & 1) != 0) {
        *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x800;
        *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0xe000;
        *(volatile s32 *) 0x400001c = 0;
    }
    if ((a0->mUnk_78 & 2) != 0) {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x100;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
        *(volatile s32 *) 0x4001010 = 0;
    }
    if (a0->mUnk_74 != 0) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, a0->mUnk_90);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, a0->mUnk_90);
}

// non-matching: size, frame: 16 bytes larger (0x35c vs 0x34c); 146 words differ (first +0x4)
void func_020d467c(void *a0) {
    s32 v24;
    struct Unk020d467cX *v23;
    struct Unk020d467cW *v22;
    struct Unk020d467cX *v21;
    s32 v20;
    s32 v19;
    s16 v18;
    u8 *v17;
    struct Unk020d467cX *v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    u16 v11;
    s32 v10;
    struct Unk020d467cZ *v9;
    u32 v8;
    struct Unk020d467cY *v7;
    void *v6;
    s32 *v5;
    s16 v4;
    NNSG2dBinaryFileHeader *v3;
    NNSG2dBinaryFileHeader *v2;
    struct Unk0209d90cW *v1;
    u16 b4;
    u16 b6;
    u16 b8;
    u8 b10[64];
    u8 b74[64];
    u8 b138[66];

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0xb0);
    func_020c78f4(a0, data_02143cd4, data_02143cd8);
    func_0205ece8(b10, 0x40, data_02143da0, data_02143cd4, data_02143d84);
    v2 = func_0207e0d0(b10);
    func_0205ece8(b74, 0x40, data_02143dc0, data_02143cd4, data_02143da8);
    v3 = func_0207e0d0(b74);
    func_02073978(v2, (struct Unk0214cf5cB **) v1);
    v1->mUnk_18 = (struct Unk020d467cV *) func_02006b68(v3);
    MIi_CpuCopy16((void *) (v1->mUnk_18->mUnk_0c + 0x1c0), v1->mUnk_1c, 0x40);
    v4 = 0;
    v5 = &v1->mUnk_04;
    v6 = b138;
    do {
        func_0205ece8(v6, 0x40, data_02143dc8, data_02143cd4, data_02143cf0[v4]);
        NNS_G2dGetUnpackedScreenData(func_0207e0d0(v6), (NNSG2dBinaryBlockHeader **) v5);
        if (v4 == 4) {
            v7 = *(struct Unk020d467cY **) ((u8 *) v1 + (v4 << 2) + 4);
            v8 = 0;
            if (v7->mUnk_08 >> 1 != 0) {
                v9 = &v7->mUnk_0c;
                do {
                    v10 = v8 << 1;
                    v8++;
                    *(u16 *) ((u8 *) v9 + v10) += 0xc0;
                } while (v8 < (u32) (v7->mUnk_08 >> 1));
            }
        }
        v4++;
        v5++;
    } while (v4 < 5);
    v11 = 0;
    v12 = 0;
    v13 = v1->mUnk_04 + 0xc;
    do {
        v14 = 0;
        do {
            v15 = v13 + (v12 + 5 << 5 << 1) + (v14 << 1);
            v14++;
            *(u16 *) ((u8 *) v15 + 0xe) = v11 | 0xe000;
            v11++;
        } while (v14 < 0x12);
        v12++;
    } while (v12 < 0xa);
    v16 = (struct Unk020d467cX *) func_020073e4(a0, 0x12, 0xa, 0);
    b4 = 0xffff;
    MIi_CpuClear16(b4, v16->mUnk_00, v16->mUnk_10);
    v17 = &data_02130f94;
    v1->mUnk_5c = v16;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *v17;
        v21 = (struct Unk020d467cX *) func_020073e4(a0, 8, 2, v19);
        b6 = v20 | ((v20 << 0xc) | (v20 << 8) | (v20 << 4));
        MIi_CpuClear16(b6, v21->mUnk_00, v21->mUnk_10);
        v22 = &v1->mUnk_00[v18];
        v18++;
        *(struct Unk020d467cX **) ((u8 *) v22 + 0x60) = v21;
        v17++;
    } while (v18 < 2);
    v23 = (struct Unk020d467cX *) func_020073e4(a0, 0x10, 2, 0);
    v24 = data_02130f94;
    b8 = v24 | ((v24 << 0xc) | (v24 << 8) | (v24 << 4));
    MIi_CpuClear16(b8, v23->mUnk_00, v23->mUnk_10);
    v1->mUnk_68 = v23;
    v1->mUnk_6c = 0;
    v1->mUnk_6e = 0;
    v1->mUnk_70 = 0;
    v1->mUnk_72 = 0;
    v1->mUnk_74 = 0;
    v1->mUnk_76 = 0;
    v1->mUnk_78 = 0;
    v1->mUnk_7a = 0xffff;
    v1->mUnk_7c = -1;
    v1->mUnk_80 = -1;
    v1->mUnk_84 = 0;
    v1->mUnk_88 = 0;
    v1->mUnk_8c = 0;
    v1->mUnk_90 = 0;
    v1->mUnk_92 = 0;
    v1->mUnk_94 = -1;
    v1->mUnk_96 = -1;
    v1->mUnk_98 = 0;
    v1->mUnk_9a = -1;
    v1->mUnk_9c = -1;
    v1->mUnk_a0 = 0;
    v1->mUnk_a4 = 0;
    v1->mUnk_a8 = 0;
    v1->mUnk_ac = 0;
    data_02159e64 = v1;
}

void func_020d4660(struct Unk02005e08 *a0) {
    a0->mUnk_02 = a0->mUnk_02 | 8;
    a0->mUnk_04 = a0->mUnk_04 | 1;
}

void func_020d45fc(s32 a0) {
    func_0200557c((struct Unk0200557c *) (a0 + 0x2c), 0, 0, 0, 0, 4, 0);
    func_020055fc((struct Unk020055fc *) (a0 + 0x78), 0, 0, 0, 0, 4, 0, 0);
}

void func_020d44f4(void) {
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c = 0;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_7a = 0xffff;
    GX_LoadBGPltt((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_1c, 0x1c0, 0x40);
    GXS_LoadBGPltt((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_1c, 0x1c0, 0x40);
    func_0206b3dc((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_00->mUnk_14, 0x1800, 0x800);
    func_0206b5e4((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_00->mUnk_14, 0x1800, 0x800);
    func_0206b71c((void *) ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_04 + 0xc), 0, 0x800);
    func_0206b924((void *) ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_04 + 0xc), 0, 0x800);
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x800;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x100;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a8 = 1;
}
