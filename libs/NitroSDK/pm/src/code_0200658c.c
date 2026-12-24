#include "code_0200658c.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "cell_data_unpack.h"
#include "code_020015c8.h"
#include "code_020016e8.h"
#include "code_02001830.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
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
#include "main/code_020b89fc.h"
#include "code_02068744.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "registers.h"
#include "sin_cos_table.h"

u8 data_02134f78[] = "NONE    ";
struct Unk020b89fcU data_02134f84 = {
    (s32(*)(s32)) func_02006fc0, (s32(*)(s32)) func_02006f44, (s32(*)()) func_02006f88,
    (s32(*)(s32)) func_02006e3c, (s32(*)(s32)) func_02006dfc, (s32(*)(s32)) func_02006db4,
    (s32(*)(s32)) func_02006ed8, (s32(*)(s32)) func_02006e70, (s32(*)(s32)) func_02006d24};
u8 data_02134f6c[] = "UNKNOWN ";
struct Unk0214d630 data_0214d630[8];
struct Unk02003798 *data_0214d62c;
struct Unk0214d670 data_0214d670[7];

struct Unk0214d624 data_0214d624;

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
    return data_02124e64[((u16) (a0 << 2) >> 4) * 2];
}

s32 func_02006f44(s32 a0) {
    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    return 0x1000 - data_02124e64[((u16) (a0 << 2) >> 4 << 1) + 1];
}

s32 func_02006ed8(s32 a0) {
    s32 v1;

    if (a0 <= 0) {
        return 0;
    }
    if (a0 >= 0x1000) {
        return 0x1000;
    }
    v1 = data_02124e64[((u16) ((a0 << 0xf >> 0xc) - 0x4000) >> 4) * 2];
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
    v1 = data_02124e64[((u16) (a0 << 3) >> 4 << 1) + 1];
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

struct Unk02006cb4 *func_02006cb4(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk02006cb4 *v1;
    vu32 v2;

    v1 = func_020038a8(a0, 8);
    if (v1) {
        v1->mUnk_00 = a1;
        v1->mUnk_02 = 0;
        v1->mUnk_04 = func_020038a8(a0, (a1 << 3));
        v1->mUnk_02 = 0;
        v2 = 0xc0;
        MIi_CpuClear32(v2, v1->mUnk_04, v1->mUnk_00 << 3);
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
    v2 = a0->mUnk_04;
    a = &v2[v1];
    a->mUnk_00 = a1->mUnk_00;
    a->mUnk_04 = a1->mUnk_04;
    a0->mUnk_02 = a0->mUnk_02 + 1;
}

void func_02006c04(struct Unk02006c04 *a0, void *a1, s32 *a2, void *a3, u16 a4, s32 a5) {
    s32 v1;

    v1 = a0->mUnk_02;
    a0->mUnk_02 = a0->mUnk_02 + func_02073acc(a0->mUnk_04 + v1, (u16) (a0->mUnk_00 - v1), a1, a2, a3, a4, a5);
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
        func_020739c8(v1);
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

void func_02006984(void *a0) {
    s32 v1;

    data_0214d62c = a0;
    for (v1 = 0; v1 < 8; v1++) {
        data_0214d630[v1].mUnk_00 = data_02134f6c;
        data_0214d630[v1].mUnk_04 = 0xff;
        data_0214d630[v1].mUnk_06 = 0;
    }
    for (v1 = 0; v1 < 7; v1++) {
        data_0214d670[v1].mUnk_00 = data_02134f78;
        data_0214d670[v1].mUnk_04 = 0;
        data_0214d670[v1].mUnk_08 = 0;
        data_0214d670[v1].mUnk_0c = 0;
        data_0214d670[v1].mUnk_10 = 0;
        data_0214d670[v1].mUnk_14 = 0;
        data_0214d670[v1].mUnk_18 = 0;
        data_0214d670[v1].mUnk_1c = 0;
    }
}

struct Unk0214d628B *func_020068b4(void *a0, struct Unk020068b4Z *a1) {
    u16 v1;
    struct Unk0214d628B *v2;
    struct Unk020068b4Z b0;

    if (!a1) {
        a1 = &b0;
        b0.mUnk_00 = 0;
        b0.mUnk_02 = 0;
    }
    v1 = NNS_FndSetGroupIDForExpHeap(a0, a1->mUnk_00);
    v2 = func_020038a8(a0, 0x3c);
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
    NNS_FndSetGroupIDForExpHeap(a0, v1);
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

void func_020067c8(void) {
    struct Unk02002e48 *v1;
    void *v2;
    u16 v3;

    func_02002ff8();
    v1 = func_02002e50();
    v2 = func_02002e48(v1);
    func_02002e40(v1);
    func_020037f4(v2);
    for (v3 = 0; v3 < 8; v3++) {
        func_02003798(data_0214d62c, data_0214d630[v3].mUnk_04);
    }
    for (v3 = 0; v3 < data_0214d628->mUnk_10; v3++) {
        func_02003798(v2, data_0214d628->mUnk_30[v3].mUnk_04);
    }
}

void func_02006724(void) {
    u32 b0[2];
    s32 b8[11];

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
        func_0207c55c(b8);
    }
    if (func_02068ce0() == 0) {
        return;
    }
    NNS_GfdGetFrmPlttVramState(b0);
}

struct Unk0214d628B *data_0214d628;

s32 func_020066f0(u32 a0, void (*a1)()) {
    s32 v1;
    struct Unk0214d628B *v2;
    s32 *v3;

    v1 = 0;
    v2 = data_0214d628;
    v3 = v2->mUnk_28;
    if (v3 && a0 < v2->mUnk_0a) {
        v3[a0] = (s32) a1;
        v1 = 1;
    }
    return v1;
}

s32 func_020066c0(u32 a0) {
    s32 v1;
    struct Unk0214d628B *v2;
    s32 v3;

    v1 = 0;
    v2 = data_0214d628;
    v3 = v2->mUnk_2c;
    if (v3 != 0 && a0 < v2->mUnk_0c) {
        v1 = v3 + (a0 << 5);
    }
    return v1;
}

void func_020066bc(void) {}

s32 func_020066b8(s32 a0) {
    return a0;
}

void func_0200669c(struct Unk0214d624 *a0) {
    a0->mUnk_00 = 0xff;
    a0->mUnk_01 = 0xff;
    a0->mUnk_02 = 0;
}

void func_02006678(void) {
    data_0214d624.mUnk_00 = 0xff;
    data_0214d624.mUnk_01 = 0xff;
    data_0214d624.mUnk_02 = 0;
}

void func_0200658c(void) {
    struct Unk0200658cZ b0;

    func_02006fd8((TPData *) (&b0), 1);
    if (b0.mUnk_04 == 0) {
        struct Unk0214d624 v1 = data_0214d624;

        data_0214d624.mUnk_00 = b0.mUnk_00;
        data_0214d624.mUnk_01 = b0.mUnk_02;
        data_0214d624.mUnk_02 = 0;
        if ((v1.mUnk_02 & 1) != 0) {
            data_0214d624.mUnk_02 |= 4;
        }
        return;
    }
    if (b0.mUnk_06 != 0) {
        return;
    }
    {
        struct Unk0214d624 v2 = data_0214d624;

        data_0214d624.mUnk_00 = b0.mUnk_00;
        data_0214d624.mUnk_01 = b0.mUnk_02;
        data_0214d624.mUnk_02 = 0x8000;
        if (b0.mUnk_04 == 1) {
            data_0214d624.mUnk_02 |= 1;
        }
        if ((v2.mUnk_02 & 1) == 0) {
            data_0214d624.mUnk_02 |= 2;
        }
    }
}
