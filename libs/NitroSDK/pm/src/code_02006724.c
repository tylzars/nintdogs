#include "code_02006724.h"
#include "cell_data_unpack.h"
#include "code_020015c8.h"
#include "code_020016e8.h"
#include "code_02001830.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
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
#include "fixed_divide_and_square_root.h"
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

s32 func_02007344(struct Unk02007344 *a0, s32 a1, s32 a2) {
    s32 v7;
    s32 v1;
    s32 v4;
    s32 v2;
    s32 v3;
    s32 v9;
    s32 v6;
    s32 v5;
    s32 (*v8)();

    v1 = a1 + (a2 << 5);
    v2 = (s32) a0->mUnk_00;
    v3 = a0->mUnk_08 == 0 ? 0x20 : 0x40;
    v4 = v3 * v1;
    v5 = a0->mUnk_06 >> 3;
    v6 = a0->mUnk_10 / (u32) v5;
    v7 = 0;
    if (v5 <= 0) {
        return v6;
    }
    v8 = data_02124d2c.mUnk_08;
    do {
        v8(v2, v4, v6);
        v9 = a0->mUnk_06;
        v7++;
        v2 += (a0->mUnk_04 >> 3) * v3;
        v4 += v3 << 5;
    } while (v7 < v9 >> 3);
    return v9;
}

s32 func_020072f4(struct Unk020072f4 *a0) {
    u32 v1;
    u32 v2;

    if (a0->mUnk_00 >= 0x64) {
        return 0;
    }
    v1 = a0->mUnk_04;
    if (v1 < 1 || v1 > 0xc) {
        return 0;
    }
    v2 = a0->mUnk_08;
    if (v2 < 1 || v2 > 0x1f) {
        return 0;
    }
    return 1;
}

s32 func_020072c0(struct Unk020072c0 *a0) {
    if (a0->mUnk_00 >= 0x18) {
        return 0;
    }
    if (a0->mUnk_04 >= 0x3c) {
        return 0;
    }
    return a0->mUnk_08 < 0x3c;
}

// non-matching: size: 4 bytes smaller (0xdc vs 0xe0); 5 words differ (first +0x28)
void func_020071e0(s32 a0, struct Unk020071e0 *a1) {
    s32 v1;
    u32 v2;
    u32 v3;
    s32 v4;

    if (a0 != 0) {
        return;
    }
    if (a1->mUnk_00.mUnk_00 >= 0x64) {
        v1 = 0;
    } else {
        v2 = a1->mUnk_00.mUnk_04;
        if (v2 >= 1 && v2 <= 0xc) {
            v3 = a1->mUnk_00.mUnk_08;
            v1 = v3 >= 1 && v3 <= 0x1f;
        } else {
            v1 = 0;
        }
    }
    if (v1 == 0) {
        return;
    }
    v4 = a1->mUnk_10.mUnk_00 >= 0x18 ? 0 : a1->mUnk_10.mUnk_04 >= 0x3c ? 0 : a1->mUnk_10.mUnk_08 < 0x3c;
    if (v4 == 0) {
        return;
    }
    a1->mUnk_1c = a1->mUnk_00;
    a1->mUnk_2c = a1->mUnk_10;
}

s32 func_0200718c(struct Unk0200718c *a0, struct Unk0200718cB *a1) {
    s32 v1;

    a0->mUnk_00 = 0;
    a0->mUnk_04 = 1;
    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    a1->mUnk_00 = 0;
    a1->mUnk_04 = 0;
    a1->mUnk_08 = 0;
    do {
        v1 = GetDateAndTime(a0, a1);
    } while (v1 != 0);
    return v1;
}

struct Unk0214d750B *func_020070b0(struct Unk0207d42cB **a0) {
    struct Unk0214d750B *v1;
    struct Unk020070b0B *v2;
    u8 b0[12];

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x44);
    TP_Init();
    if (TP_GetUserInfo((TPCalibrateParam *) b0) != 0) {
        TP_SetCalibrateParam((TPCalibrateParam *) b0);
    }
    SendTouchCommand3(3, 0x1e);
    TP_WaitBusy(8);
    TP_CheckError(8);
    v1->mUnk_00.mUnk_00 = 0;
    v1->mUnk_00.mUnk_04 = 1;
    v1->mUnk_00.mUnk_08 = 1;
    v1->mUnk_00.mUnk_0c = 0;
    v1->mUnk_10.mUnk_00 = 0;
    v1->mUnk_10.mUnk_04 = 0;
    v1->mUnk_10.mUnk_08 = 0;
    v2 = &v1->mUnk_10;
    while (GetDateAndTime(v1, v2) != 0) {
    }
    v1->mUnk_1c = v1->mUnk_00;
    v1->mUnk_2c = v1->mUnk_10;
    v1->mUnk_38 = 0;
    v1->mUnk_3c = 0;
    v1->mUnk_3e = 0;
    v1->mUnk_40 = 0;
    v1->mUnk_42 = 3;
    data_0214d750 = v1;
    return v1;
}

// non-matching: frame, regs, sched: 8 words differ (first +0x20)
s32 func_02007040(void) {
    struct Unk0214d750B *v1;
    s32 v2;
    s32 v3;
    struct Unk0214d750B *v4;
    struct Unk02007040Z b0;

    TP_RequestSamplingAsync();
    if (func_020015c8(&b0) == 0) {
        v1 = data_0214d750;
        v2 = b0.mUnk_02;
        v1->mUnk_3c = b0.mUnk_00;
        v1->mUnk_3e = v2;
        v3 = b0.mUnk_06;
        v1->mUnk_40 = b0.mUnk_04;
        v1->mUnk_42 = v3;
    }
    v4 = data_0214d750;
    return GetDateAndTimeAsync(v4, &v4->mUnk_10, (RTCCallback) func_020071e0, v4);
}

// non-matching: size: 8 bytes larger (0x70 vs 0x68); 12 words differ (first +0x1c)
void func_02006fd8(struct Unk02006fd8 *a0, s32 a1) {
    s32 v1;
    struct Unk0214d750B *v2;
    struct Unk02006fd8 *v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    if (a1 <= 0) {
        return;
    }
    v2 = data_0214d750;
    do {
        v3 = &a0[v1];
        v4 = v2->mUnk_3e;
        a0[v1].mUnk_00 = v2->mUnk_3c;
        v3->mUnk_02 = v4;
        v1++;
        v5 = v2->mUnk_42;
        v3->mUnk_04 = v2->mUnk_40;
        v3->mUnk_06 = v5;
    } while (v1 < a1);
}

s32 func_02006fc0(s32 a0) {
    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        a0 = 0x1000;
    }
    return a0;
}

s32 func_02006f88(s32 a0) {
    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    return ((struct Unk02006f88Z *) data_02124e64)[(u16) (a0 << 2) >> 4].mUnk_00;
}

s32 func_02006f44(s32 a0) {
    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    return 0x1000 - ((s16 *) data_02124e64)[((u16) (a0 << 2) >> 4 << 1) + 1];
}

s32 func_02006ed8(s32 a0) {
    s32 v1;

    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    v1 = ((struct Unk02006ed8Z *) data_02124e64)[(u16) ((a0 << 0xf >> 0xc) - 0x4000) >> 4].mUnk_00;
    return (s32) ((((s64) v1 << 0xb) + 0x800) >> 12) + 0x800;
}

s32 func_02006e70(s32 a0) {
    s32 v1;

    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    v1 = ((s16 *) data_02124e64)[((u16) (a0 << 3) >> 4 << 1) + 1];
    return 0x800 - (s32) ((((s64) v1 << 0xb) + 0x800) >> 12);
}

s32 func_02006e3c(s32 a0) {
    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    return (s32) (((s64) a0 * a0 + 0x800) >> 12);
}

s32 func_02006dfc(s32 a0) {
    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    return FX_Sqrt(a0);
}

s32 func_02006db4(s32 a0) {
    s32 v1;

    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    v1 = (s32) (((s64) a0 * a0 + 0x800) >> 12);
    return (s32) (((s64) a0 * v1 + 0x800) >> 12);
}

s32 func_02006d24(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    v1 = a0 - 0x800;
    v2 = (s32) ((((s64) v1 << 0xd) + 0x800) >> 12);
    v3 = (s32) (((s64) v2 * v2 + 0x800) >> 12);
    v4 = (s32) (((s64) v3 * v2 + 0x800) >> 12);
    return (s32) ((((s64) v4 << 0xb) + 0x800) >> 12) + 0x800;
}

// non-matching: size: 16 bytes smaller (0x60 vs 0x70); 8 words differ (first +0x4)
struct Unk02006cb4 *func_02006cb4(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk02006cb4 *v1;
    s32 v2;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 8);
    if (v1) {
        v1->mUnk_00 = a1;
        v1->mUnk_02 = 0;
        v1->mUnk_04 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) (a1 << 3));
        v1->mUnk_02 = 0;
        v2 = 0xc0;
        func_0206cbf8((u32) v2, (void *) v1->mUnk_04, (u32) ((struct Unk02140fe8 *) (v1->mUnk_00 << 3)));
    }
    return v1;
}

void func_02006c64(struct Unk02006cb4 *a0, struct Unk02006c64B *a1) {
    u32 v1;
    struct Unk02006c64C *v2;
    struct Unk02006c64C *a;

    v1 = a0->mUnk_02;
    if (v1 >= a0->mUnk_00) {
        return;
    }
    v2 = (struct Unk02006c64C *) a0->mUnk_04;
    a = &v2[v1];
    a->mUnk_00 = a1->mUnk_00;
    a->mUnk_04 = a1->mUnk_04;
    a0->mUnk_02 = a0->mUnk_02 + 1;
}

// non-matching: order: 1 word differs (first +0x10)
void func_02006c04(struct Unk02006c04 *a0, void *a1, s32 a2, void *a3, s32 a4, s32 a5) {
    s32 v1;

    v1 = a0->mUnk_02;
    a0->mUnk_02 = a0->mUnk_02 + func_02073acc(a0->mUnk_04 + (v1 << 3), (u16) (a0->mUnk_00 - v1), a1, a2, a3, a4, a5);
}

struct Unk0214cf5cB *func_02006bd0(NNSG2dBinaryFileHeader *a0) {
    struct Unk0214cf5cB *v1;

    v1 = &((struct Unk02073a6cB *) FindPartByTag(a0, 0x4345424b))->mUnk_08;
    if (((s32) v1->mUnk_04 & 0xf000000) == 0) {
        NNS_G2dUnpackNCE((NNSG2dCellDataBank *) v1);
    }
    return v1;
}

struct Unk0214cf5cB *func_02006b9c(NNSG2dBinaryFileHeader *a0) {
    struct Unk0214cf5cB *v1;

    v1 = &((struct Unk02073a6cB *) FindPartByTag(a0, 0x43484152))->mUnk_08;
    if (((s32) v1->mUnk_14 & 0xf000000) == 0) {
        func_020739c8((s32) v1);
    }
    return v1;
}

struct Unk0214cf5cB *func_02006b68(NNSG2dBinaryFileHeader *a0) {
    struct Unk0214cf5cB *v1;

    v1 = &((struct Unk02073a6cB *) FindPartByTag(a0, 0x504c5454))->mUnk_08;
    if (((s32) v1->mUnk_0c & 0xf000000) == 0) {
        NNS_G2dUnpackNCL((NNSG2dPaletteData *) v1);
    }
    return v1;
}

s32 func_02006a20(void *a0, void *a1) {
    const Vec3 *v1 = a0;
    Vec3 *v2 = a1;
    s64 t;
    s32 v;

    t = (s64) v1->x * v1->x;
    t += (s64) v1->y * v1->y;
    t += (s64) v1->z * v1->z;
    reg_CP_DIVCNT = 2;
    reg_CP_DIV_NUMER = (u64) 1 << 56;
    reg_CP_DIV_DENOM = t;
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = t << 2;
    while (reg_CP_SQRTCNT & 0x8000) {
    }
    v = reg_CP_SQRT_RESULT;
    while (reg_CP_DIVCNT & 0x8000) {
    }
    t = reg_CP_DIV_RESULT;
    t = t * v;
    v2->x = (s32) ((t * v1->x + ((s64) 1 << 44)) >> 45);
    v2->y = (s32) ((t * v1->y + ((s64) 1 << 44)) >> 45);
    v2->z = (s32) ((t * v1->z + ((s64) 1 << 44)) >> 45);
    return (v + 1) >> 1;
}

// non-matching: size: 4 bytes larger (0xa0 vs 0x9c); 26 words differ (first +0x0)
void func_02006984(void *a0) {
    s32 v1;
    struct Unk0214d630 *v2;
    s32 v3;
    struct Unk0214d630 *v4;
    struct Unk0214d670 *v5;
    struct Unk0214d670 *v6;

    v1 = 0;
    data_0214d62c = a0;
    v2 = data_0214d630;
    v3 = 0;
    do {
        v2[v1].mUnk_00 = data_02134f6c;
        v4 = &v2[v1];
        v4->mUnk_04 = 0xff;
        v1++;
        v4->mUnk_06 = v3;
    } while (v1 < 8);
    v5 = data_0214d670;
    do {
        v5[v3].mUnk_00 = data_02134f78;
        v6 = &v5[v3];
        v6->mUnk_04 = 0;
        v6->mUnk_08 = 0;
        v6->mUnk_0c = 0;
        v6->mUnk_10 = 0;
        v6->mUnk_14 = 0;
        v6->mUnk_18 = 0;
        v3++;
        v6->mUnk_1c = 0;
    } while (v3 < 7);
}

// non-matching: size: 4 bytes larger (0xd4 vs 0xd0); 11 words differ (first +0xc)
struct Unk0214d628B *func_020068b4(s32 *a0, struct Unk020068b4Z *a1) {
    s32 v1;
    struct Unk0214d628B *v2;
    struct Unk020068b4Z b0;

    if (!a1) {
        a1 = &b0;
        b0.mUnk_00 = 0;
        b0.mUnk_02 = 0;
    }
    v1 = NNS_FndSetGroupIDForExpHeap((NNSFndHeapHandle) a0, a1->mUnk_00);
    v2 = func_020038a8(a0, (struct Unk02140fe8 *) 0x3c);
    v2->mUnk_00 = 2;
    v2->mUnk_04 = 0;
    v2->mUnk_06 = 0;
    v2->mUnk_0a = 0;
    v2->mUnk_0c = 0;
    v2->mUnk_0e = 0;
    v2->mUnk_10 = 0;
    v2->mUnk_12 = 0xff;
    v2->mUnk_14 = 0;
    v2->mUnk_16 = 0;
    v2->mUnk_18 = 4;
    v2->mUnk_1a = 0;
    v2->mUnk_1c = 0;
    v2->mUnk_1e = 0;
    v2->mUnk_20 = 0;
    v2->mUnk_24 = 0;
    v2->mUnk_28 = 0;
    v2->mUnk_2c = 0;
    v2->mUnk_30 = 0;
    v2->mUnk_34 = 0;
    v2->mUnk_38 = 0;
    func_02005f74();
    data_0214d628 = v2;
    NNS_FndSetGroupIDForExpHeap((NNSFndHeapHandle) a0, v1);
    return v2;
}

void func_020068b0(void) {}

void func_020068ac(void) {}

void func_020068a8(void) {}

struct Unk0214d628B **func_02006894(void) {
    data_0214d628 = 0;
    return &data_0214d628;
}

void func_02006890(void) {}

void func_0200688c(void) {}

// non-matching: regs, order: 18 words differ (first +0x10)
void func_020067c8(void) {
    void *v1;
    void *v2;
    u16 v3;
    u16 v4;
    struct Unk0214d628B *v5;

    func_02002ff8();
    v1 = func_02002e50();
    v2 = func_02002e48(v1);
    func_02002e40(v1);
    func_020037f4(v2);
    for (v3 = 0; v3 < 8; v3++) {
        func_02003798(data_0214d62c, data_0214d630[v3].mUnk_04);
    }
    v4 = 0;
    v5 = data_0214d628;
    if (v5->mUnk_10 <= 0) {
        return;
    }
    do {
        func_02003798(v2, v5->mUnk_30[v4].mUnk_04);
        v5 = data_0214d628;
        v4++;
    } while (v4 < v5->mUnk_10);
}

void func_02006724(void) {
    u8 b0[8];
    u8 b8[44];

    func_02068bb4();
    GX_GetBankForTex();
    GX_GetSizeOfTexPltt();
    func_02068ce0();
    func_02068b84();
    func_02068cd0();
    func_02068c14();
    func_02068d30();
    GX_GetSizeOfOBJ();
    func_02068d20();
    func_02068be4();
    func_02068d10();
    func_02068bcc();
    GetObjExtPlttBank();
    func_02068b6c();
    GX_GetBankForSubBG();
    GX_GetSizeOfSubOBJ();
    GX_GetBankForSubOBJ();
    func_02068b3c();
    func_02068c90();
    func_02068b24();
    GetSubObjExtPlttBank();
    func_02068b0c();
    func_02068cc0();
    if (GX_GetBankForTex() != 0) {
        func_0207c55c((s32 *) b8);
    }
    if (func_02068ce0() == 0) {
        return;
    }
    NNS_GfdGetFrmPlttVramState((u32 *) b0);
}
