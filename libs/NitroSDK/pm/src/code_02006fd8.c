#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02080f80.h"
#include "itcm/code_01ff8058.h"
#include "code_02058408.h"
#include "itcm/code_01ffab98.h"
#include "ov003/code_0218a244.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "main/code_020554bc.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "fixed_arctangent.h"
#include "code_0208d820.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "code_02074848.h"
#include "code_020142a4.h"
#include "fixed_divide_and_square_root.h"
#include "code_02067c84.h"
#include "code_02081aec.h"
#include "code_0206cbc4.h"
#include "code_0207cf7c.h"
#include "code_020861e0.h"
#include "color_blend_and_background_affine.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"
#include "code_02090d30.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/code_020dbb00.h"
#include "main/data_0213aa1c.h"
#include "data_02139014.h"
#include "code_02067ef8.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_021643d4.h"
#include "main/code_020cfe78.h"
#include "code_0205ece8.h"
#include "code_02066fe4.h"
#include "code_0206810c.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "cell_data_unpack.h"
#include "code_020015c8.h"
#include "code_020016e8.h"
#include "code_02001830.h"
#include "code_02068b0c.h"
#include "code_02068b6c.h"
#include "code_02068bb4.h"
#include "code_02068bfc.h"
#include "code_02068c14.h"
#include "code_02068c90.h"
#include "code_02068cc0.h"
#include "code_02068cf0.h"
#include "code_02068d00.h"
#include "code_02068d10.h"
#include "code_0206da94.h"
#include "code_02071e20.h"
#include "code_02073968.h"
#include "code_02073acc.h"
#include "code_0207c208.h"
#include "code_0206b374.h"
#include "graphic_resource_unpack.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "heap_expanded_allocator.h"
#include "real_time_clock_requests.h"
#include "screen_data_unpack.h"
#include "texture_vram_key_and_range_save.h"
#include "touch_panel_calibration_and_sampling.h"
#include "touch_panel_init_and_replies.h"
#include "touch_panel_sampling.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_display_setup_4.h"
#include "main/code_020b89fc.h"
#include "code_02068744.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"

struct Unk0214d758 data_0214d758;

NNSGfdVramTransferTask *data_0214d754;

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

const s64 data_02124d24 = 0x10;

void (*const data_02124d2c[4])(void *, s32, u32) = {func_0206b64c, func_0206b57c, func_0206b4ac, func_0206b3dc};

const s16 data_02124d4c[12] = {6, 0x12, 0x1e, 0x35, 0x40, 0x4d, 0x5a, 0x68, 0x75, 0x83, 0x91, -1};

const s16 data_02124d3c[8] = {0xf, 0x21, 0x33, 0x43, 0x53, 0x7b, 0x8d, -1};

struct Unk0214d750B *data_0214d750;

s32 func_02007344(struct Unk02007344 *a0, s32 a1, s32 a2) {
    s32 v7;
    s32 v1;
    s32 v4;
    u8 *v2;
    s32 v3;
    s32 v9;
    s32 v6;
    s32 v5;
    void (*v8)(void *, s32, u32);

    v1 = a1 + (a2 << 5);
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_08 == 0 ? 0x20 : 0x40;
    v4 = v3 * v1;
    v5 = a0->mUnk_06 >> 3;
    v6 = a0->mUnk_10 / (u32) v5;
    v7 = 0;
    if (v5 <= 0) {
        return v6;
    }
    v8 = data_02124d2c[2];
    do {
        v8(v2, v4, v6);
        v9 = a0->mUnk_06;
        v7++;
        v2 += (a0->mUnk_04 >> 3) * v3;
        v4 += v3 << 5;
    } while (v7 < v9 >> 3);
    return v9;
}

s32 func_020072f4(struct RTCDate *a0) {
    u32 v1;
    u32 v2;

    if (a0->mYear >= 0x64) {
        return 0;
    }
    v1 = a0->mMonth;
    if (v1 < 1 || v1 > 0xc) {
        return 0;
    }
    v2 = a0->mDay;
    if (v2 < 1 || v2 > 0x1f) {
        return 0;
    }
    return 1;
}

s32 func_020072c0(struct RTCTime *a0) {
    if (a0->mHour >= 0x18) {
        return 0;
    }
    if (a0->mMinute >= 0x3c) {
        return 0;
    }
    return a0->mSecond < 0x3c;
}

static inline s32 func_020071e0_inline(struct RTCDate *a0) {
    u32 v1;
    u32 v2;

    if (a0->mYear >= 0x64) {
        return 0;
    }
    v1 = a0->mMonth;
    if (v1 < 1 || v1 > 0xc) {
        return 0;
    }
    v2 = a0->mDay;
    if (v2 < 1 || v2 > 0x1f) {
        return 0;
    }
    return 1;
}

static inline s32 func_020071e0_inline2(struct RTCTime *a0) {
    if (a0->mHour >= 0x18) {
        return 0;
    }
    if (a0->mMinute >= 0x3c) {
        return 0;
    }
    if (a0->mSecond >= 0x3c) {
        return 0;
    }
    return 1;
}

void func_020071e0(s32 a0, struct Unk0214d750B *a1) {
    if (a0 != 0) {
        return;
    }
    if (func_020071e0_inline(&a1->mUnk_00) == 0) {
        return;
    }
    if (func_020071e0_inline2(&a1->mUnk_10) == 0) {
        return;
    }
    a1->mUnk_1c = a1->mUnk_00;
    a1->mUnk_2c = a1->mUnk_10;
}

s32 func_0200718c(struct RTCDate *a0, struct RTCTime *a1) {
    s32 v1;

    a0->mYear = 0;
    a0->mMonth = 1;
    a0->mDay = 1;
    a0->mWeek = 0;
    a1->mHour = 0;
    a1->mMinute = 0;
    a1->mSecond = 0;
    do {
        v1 = GetDateAndTime(a0, a1);
    } while (v1 != 0);
    return v1;
}

struct Unk0214d750B *func_020070b0(struct Unk0207d42cB **a0) {
    struct Unk0214d750B *v1;
    struct RTCTime *v2;
    TPCalibrateParam b0;

    v1 = func_020038a8(a0, 0x44);
    TP_Init();
    if (TP_GetUserInfo(&b0) != 0) {
        TP_SetCalibrateParam(&b0);
    }
    SendTouchCommand3(3, 0x1e);
    TP_WaitBusy(8);
    TP_CheckError(8);
    v1->mUnk_00.mYear = 0;
    v1->mUnk_00.mMonth = 1;
    v1->mUnk_00.mDay = 1;
    v1->mUnk_00.mWeek = 0;
    v1->mUnk_10.mHour = 0;
    v1->mUnk_10.mMinute = 0;
    v1->mUnk_10.mSecond = 0;
    v2 = &v1->mUnk_10;
    while (GetDateAndTime(v1, v2) != 0) {
    }
    v1->mUnk_1c = v1->mUnk_00;
    v1->mUnk_2c = v1->mUnk_10;
    v1->mUnk_38 = 0;
    v1->mUnk_3c.mX = 0;
    v1->mUnk_3c.mY = 0;
    v1->mUnk_3c.mTouch = 0;
    v1->mUnk_3c.mValidity = 3;
    data_0214d750 = v1;
    return v1;
}

s32 func_02007040(void) {
    struct Unk0214d750B *v1;
    struct Unk0214d750B *v4;
    TPData b0;

    TP_RequestSamplingAsync();
    if (func_020015c8(&b0) == 0) {
        v1 = data_0214d750;
        v1->mUnk_3c = b0;
    }
    v4 = data_0214d750;
    return GetDateAndTimeAsync(v4, &v4->mUnk_10, (RTCCallback) func_020071e0, v4);
}

void func_02006fd8(TPData *a0, s32 a1) {
    s32 v1;
    struct Unk0214d750B *v3;

    v1 = 0;
    if (a1 <= 0) {
        return;
    }
    v3 = data_0214d750;
    do {
        a0[v1] = v3->mUnk_3c;
        v1++;
    } while (v1 < a1);
}
