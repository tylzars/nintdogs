#include "code_020073e4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_02027884.h"
#include "code_02009688.h"
#include "code_0206cbc4.h"
#include "code_0207cf7c.h"
#include "code_020861e0.h"
#include "color_blend_and_background_affine.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ffd8f8.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct Unk0214d758 data_0214d758;

NNSGfdVramTransferTask *data_0214d754;

s32 (*data_02138450[3])() = {(s32(*)()) func_020080c8, (s32(*)()) func_02008028, (s32(*)()) func_02007f88};

void func_02008028(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8B;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02007f88(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8B;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02007efc(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02007e70(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02007de4(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02007d78(struct Unk0214d758 *a0) {
    u8 b0[1];
    u8 b1[3];

    *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
    *(u8 *) b0 = *(u8 *) b1;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b,
                            -8 - -(a0->mUnk_06 << 3) / a0->mUnk_08);
}

void func_02007d14(struct Unk0214d758 *a0) {
    u8 b0[1];
    u8 b1[3];

    *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
    *(u8 *) b0 = *(u8 *) b1;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b, -(a0->mUnk_06 << 3) / a0->mUnk_08);
}

void func_02007c78(struct Unk0214d758 *a0, s32 a1) {
    s32 v1;

    v1 = a1 + 1;
    if (v1 >= 0xc0) {
        v1 = 0;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
    reg_G2S_DB_WIN0H = (a0->mUnk_24[v1] << 8) & 0xff00 | (a0->mUnk_1a4[v1] & 0xff);
    reg_G2S_DB_WIN0V = 0xc0;
    if (a0->mUnk_1a4[v1] < 0xff) {
        return;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
    reg_G2S_DB_WIN1H = 0xff00;
    reg_G2S_DB_WIN1V = 0xc0;
}

void func_02007c18(struct Unk0214d758 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    a0->mUnk_00 = v1;
    a0->mUnk_02 = v1;
    a0->mUnk_04 = v1;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_0a = a1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = v1;
    a0->mUnk_1c = v1;
    a0->mUnk_1e = v1;
    a0->mUnk_20 = v1;
    a0->mUnk_22 = v1;
    v2 = 0;
    do {
        a0->mUnk_24[v1] = v2;
        a0->mUnk_1a4[v1] = v2;
        v1++;
    } while (v1 < 0xc0);
}

void func_02007c00(void) {
    func_02007c18(&data_0214d758, 1);
}

void func_02007a74(struct Unk0214d758 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_04 == 0) {
        return;
    }
    if (a0->mUnk_04 != 1) {
        return;
    }
    a0->mUnk_06++;
    if (a0->mUnk_06 <= a0->mUnk_08) {
        v1 = a0->mUnk_18 * a0->mUnk_06 / a0->mUnk_08;
        v2 = MUL_FIXED12_ROUNDED_S64(v1, v1);
        v3 = v1 >> 12;
        a0->mUnk_20 = a0->mUnk_1e - v3 < 0 ? 0 : a0->mUnk_1e - v3;
        a0->mUnk_22 = a0->mUnk_1e + v3 >= 0xc0 ? 0xbf : a0->mUnk_1e + v3;
        for (i = 0; i < 0xc0; i++) {
            v4 = (i - a0->mUnk_1e) << 12;
            v4 = v2 - MUL_FIXED12_ROUNDED_S64(v4, v4);
            if (v4 > 0) {
                v4 = FX_Sqrt(v4);
                a0->mUnk_24[i] = a0->mUnk_1c - (v4 >> 12);
                if (a0->mUnk_24[i] < 0) {
                    a0->mUnk_24[i] = 0;
                }
                a0->mUnk_1a4[i] = a0->mUnk_1c + (v4 >> 12);
                if (a0->mUnk_1a4[i] >= 0x100) {
                    a0->mUnk_1a4[i] = 0xff;
                }
            } else {
                a0->mUnk_1a4[i] = a0->mUnk_1c;
                a0->mUnk_24[i] = a0->mUnk_1a4[i];
            }
        }
    } else {
        a0->mUnk_04 = 2;
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        reg_GXS_DB_DISPCNT &= ~0x800;
    }
}

void func_020078e4(struct Unk0214d758 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_04 == 0) {
        return;
    }
    if (a0->mUnk_04 != 1) {
        return;
    }
    a0->mUnk_06++;
    if (a0->mUnk_06 <= a0->mUnk_08) {
        v1 = a0->mUnk_18 - a0->mUnk_18 * a0->mUnk_06 / a0->mUnk_08;
        v2 = MUL_FIXED12_ROUNDED_S64(v1, v1);
        v3 = v1 >> 12;
        a0->mUnk_20 = a0->mUnk_1e - v3 < 0 ? 0 : a0->mUnk_1e - v3;
        a0->mUnk_22 = a0->mUnk_1e + v3 >= 0xc0 ? 0xbf : a0->mUnk_1e + v3;
        for (i = 0; i < 0xc0; i++) {
            v4 = (i - a0->mUnk_1e) << 12;
            v4 = v2 - MUL_FIXED12_ROUNDED_S64(v4, v4);
            if (v4 > 0) {
                v4 = FX_Sqrt(v4);
                a0->mUnk_24[i] = a0->mUnk_1c - (v4 >> 12);
                if (a0->mUnk_24[i] < 0) {
                    a0->mUnk_24[i] = 0;
                }
                a0->mUnk_1a4[i] = a0->mUnk_1c + (v4 >> 12);
                if (a0->mUnk_1a4[i] >= 0x100) {
                    a0->mUnk_1a4[i] = 0xff;
                }
            } else {
                a0->mUnk_1a4[i] = a0->mUnk_1c;
                a0->mUnk_24[i] = a0->mUnk_1a4[i];
            }
        }
    } else {
        a0->mUnk_04 = 2;
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        reg_GXS_DB_DISPCNT &= ~0x800;
    }
}

static inline void func_02007614_inline(s32 a0, s32 a1) {
    u32 v1;

    v1 = (reg_G2S_DB_WININ & ~0x3f) | a0;
    if (a1 != 0) {
        v1 |= 0x20;
    }
    reg_G2S_DB_WININ = v1;
}

static inline void func_02007614_inline2(s32 a0, s32 a1) {
    u32 v1;

    v1 = (reg_G2S_DB_WININ & ~0x3f00) | a0;
    if (a1 != 0) {
        v1 |= 0x2000;
    }
    reg_G2S_DB_WININ = v1;
}

void func_0200776c(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u8 b0[1];
    u8 b1[3];

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 1;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = func_02007a74;
    if (a0->mUnk_0a == 0) {
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
    } else {
        a0->mUnk_10 = func_02007c78;
        a0->mUnk_14 = (s32(*)()) func_02007d78;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        func_02007614_inline(0x17, 1);
        func_02007614_inline2(0x1700, 1);
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 8;
        reg_G2S_DB_WIN0H = (a1 << 8) & 0xff00 | (a1 & 0xff);
        reg_G2S_DB_WIN0V = (a2 << 8) & 0xff00 | (a2 & 0xff);
        *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
        *(u8 *) b0 = *(u8 *) b1;
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b, -8);
    }
    a0->mUnk_18 = 0xff000;
    a0->mUnk_1c = a1;
    a0->mUnk_1e = a2;
    v1 = 0;
    a0->mUnk_20 = v1;
    a0->mUnk_22 = v1;
    v2 = 0;
    do {
        a0->mUnk_24[v1] = v2;
        a0->mUnk_1a4[v1] = v2;
        v1++;
    } while (v1 < 0xc0);
}

void func_02007614(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u8 b0[1];
    u8 b1[3];

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 1;
    v1 = 0;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = func_020078e4;
    if (a0->mUnk_0a == 0) {
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
    } else {
        for (v1 = 0; v1 < 0xc0; v1++) {
            a0->mUnk_24[v1] = 0;
            a0->mUnk_1a4[v1] = 0xff;
        }
        v2 = 0;
        a0->mUnk_20 = v2;
        a0->mUnk_22 = 0xc0;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        func_02007614_inline(8, 1);
        func_02007614_inline2(0x800, 1);
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = 0xc0;
        *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
        *(u8 *) b0 = *(u8 *) b1;
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b, v2);
        a0->mUnk_10 = func_02007c78;
        a0->mUnk_14 = (s32(*)()) func_02007d14;
    }
    a0->mUnk_18 = 0xff000;
    a0->mUnk_1c = a1;
    a0->mUnk_1e = a2;
}

void func_020075fc(s32 a0, s32 a1, s32 a2) {
    func_0200776c(&data_0214d758, a1, a2, a0);
}

void func_020075e4(s32 a0, s32 a1, s32 a2) {
    func_02007614(&data_0214d758, a1, a2, a0);
}

NNSGfdVramTransferTask **func_020075b8(struct Unk0207d42cB **a0) {
    NNSGfdVramTransferTask *v1;

    v1 = func_020038a8(a0, 0x300);
    NNS_GfdInitVramTransferManager(v1, 0x30);
    data_0214d754 = v1;
    return &data_0214d754;
}

NNSGfdVramTransferTask **func_020075a4(void) {
    data_0214d754 = 0;
    return &data_0214d754;
}

s32 func_020074e0(NNSG3dResTex *a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    void *v5;

    v1 = a0->mTexInfo.mSizeTex << 3;
    if (v1 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0, (a0->mTexInfo.mVramKey & 0xffff) << 3, (u8 *) a0 + a0->mTexInfo.mOfsTex,
                                           v1);
        a0->mTexInfo.mFlag = a0->mTexInfo.mFlag | 1;
    }
    v2 = a0->mTex4x4Info.mSizeTex << 3;
    if (v2 != 0) {
        v3 = a0->mTex4x4Info.mVramKey & 0xffff;
        v4 = v3 << 3;
        v5 = (void *) ((u8 *) a0 + a0->mTex4x4Info.mOfsTexPlttIdx);
        NNS_GfdRegisterNewVramTransferTask(0, v4, (u8 *) a0 + a0->mTex4x4Info.mOfsTex, v2);
        NNS_GfdRegisterNewVramTransferTask(
            0, ((u32) (0x1ffff & (v3 << 3)) >> 1) + 0x20000 + ((u32) (v4 & 0x40000) >> 2), v5, v2 >> 1);
        a0->mTex4x4Info.mFlag = a0->mTex4x4Info.mFlag | 1;
    }
    return 1;
}

s32 func_02007494(NNSG3dResTex *a0) {
    NNS_GfdRegisterNewVramTransferTask(1, (a0->mPlttInfo.mVramKey & 0xffff) << 3,
                                       (u8 *) a0 + a0->mPlttInfo.mOfsPlttData, a0->mPlttInfo.mSizePltt << 3);
    a0->mPlttInfo.mFlag = a0->mPlttInfo.mFlag | 1;
    return 1;
}

struct Unk02007344 *func_020073e4(struct Unk0207d42cB **a0, s32 a1, s32 a2, s32 a3) {
    u16 v1;
    u16 v2;
    u32 v3;
    struct Unk02007344 *v4;
    struct Unk02007344 *v5;
    u16 b8;

    v1 = a1 << 3;
    v2 = a2 << 3;
    v3 = 0;
    if (a3 != 0) {
        if (a3 == 1) {
            v3 = (u32) (v1 * v2 >> 1) << 1;
        }
    } else {
        v3 = (v1 * v2 >> 2 << 1);
    }
    v4 = func_020038a8(a0, v3);
    *(u16 *) &b8 = 0;
    MIi_CpuClear16(*(u16 *) &b8, v4, (s32) v3);
    v5 = func_020038a8(a0, 0x14);
    func_02086528((struct Unk02086528 *) v5, v4, v1, v2, a3, 0);
    v5->mUnk_10 = v3;
    return v5;
}
