#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02068744.h"
#include "code_0206b374.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "registers.h"
#include "code_02007de4.h"
#include "code_0207e670.h"
#include "color_blend_and_background_affine.h"
#include "code_02068d10.h"
#include "code_0206906c.h"
#include "code_0206a6b4.h"
#include "geometry_render_state_2.h"
#include "model_material_set.h"
#include "code_0206a91c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_020703a4.h"
#include "code_02071e20.h"
#include "code_0207d24c.h"
#include "code_0207d3ac.h"
#include "code_0207d3c8.h"
#include "code_0207d42c.h"
#include "code_0207d4b4.h"
#include "code_0207d4dc.h"
#include "code_0207d6e8.h"
#include "code_0207dc90.h"
#include "code_0207de1c.h"
#include "code_0207de5c.h"
#include "code_0207dee4.h"
#include "code_0207def0.h"
#include "code_0207e2f4.h"
#include "heap_frame_allocator.h"
#include "heap_list_common_head.h"
#include "code_0207d6f4.h"
#include "code_0207ec80.h"
#include "code_0207ed20.h"
#include "code_0208050c.h"
#include "overlay_load_start_and_unload.h"
#include "code_02000ee8.h"
#include "code_02002754.h"
#include "code_0200273c.h"
#include "code_02002cb8.h"
#include "code_02068654.h"
#include "code_0206ae88.h"
#include "code_0206da94.h"
#include "code_0207ef2c.h"
#include "code_0207f39c.h"
#include "code_0207f3ec.h"
#include "code_020808b0.h"
#include "rom_archive_init_and_callbacks.h"
#include "system_startup_init_calls.h"

enum func_020042d8_inline4_enum { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };

const u16 data_02124d10[10] = {0x40, 0x80, 0x20, 0x10, 0x400, 2, 0x800, 1, 0x200, 0x100};
u8 data_02134f50[12] = "PC :%08X";
u8 data_02134f44[12] = "LR :%08X";
u8 data_02134f38[12] = "SP :%08X";
u8 data_02134f2c[12] = "R%02d:%08X";
u8 data_02134f20[12] = "MainProc";
struct Unk02002e48 *data_0214cd58;
struct Unk02002fe8Z data_0214cd5c;

void func_02003250(struct Unk02003250Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = v1;
    v3 = v1;
    do {
        func_02006350();
        v4 = data_0214d5fc.mUnk_00;
        if ((u16) (v4 & 0xff3) != 0) {
            v5 = data_02124d10[v2];
            if (v5 == (u16) (v4 & v5)) {
                v2 = (s16) (v2 + 1);
                if (v2 >= 0xa) {
                    v1 = 1;
                }
            } else {
                v2 = v3;
            }
        }
        func_0207eb80(1, 1);
    } while (v1 == 0);
    if (func_02068d30() == 0) {
        GX_SetBankForBG(4);
        goto l40;
    }
l40:;
    GX_DispOn();
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, 0);
    GX_SetGraphicsMode(1, 0, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    func_02006018();
    func_02005f74();
    v6 = 0;
    v7 = v6;
    do {
        func_02005e68(v7, v6 & 0xff, data_02134f2c, v6, a0->mUnk_04[v6]);
        v6++;
    } while (v6 < 0xd);
    func_02005e68(0, 0x12, data_02134f38, a0->mUnk_38);
    func_02005e68(0, 0x13, data_02134f44, a0->mUnk_3c);
    func_02005e68(0, 0x14, data_02134f50, a0->mUnk_40);
    DC_StoreAll();
    while (TRUE) {
        func_02005fd4();
    }
}

void func_0200313c(void) {
    InitOs();
    data_0214cd5c.mUnk_04 = OS_GetTick();
    data_0214cd5c.mUnk_00 = gThreadSystem.mCurrent;
    func_0207f4a0(data_0214cd5c.mUnk_00, 0x100);
    func_020808b0((void (*)()) func_02003250, 0);
    func_020801ac();
    OS_InitTick();
    OS_InitAlarm();
    func_02068740();
    GXi_DmaId = 3;
    GX_Init();
    GX_DispOff();
    reg_GXS_DB_DISPCNT &= ~0x10000;
    OS_SetIrqFunction(1, (void (*)(u32)) func_0200347c);
    OS_SetIrqFunction(2, (void (*)(u32)) func_020033f8);
    OS_EnableIrqMask(1);
    OS_EnableIrqMask(2);
    reg_OS_IME;
    reg_OS_IME = 1;
    OS_EnableInterrupts();
    GX_VBlankIntr(1);
    GX_HBlankIntr(1);
    InitPower();
    PM_SetAmp(1);
    PM_SetAmpGain(2);
    RTC_Init();
    FS_Init(-1);
    SetDefaultFsDma(-1);
    func_02006678();
}

void func_02003110(void) {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        OS_GetArenaLo(v1);
        OS_GetArenaHi(v1);
    }
}

void func_0200303c(void) {
    u32 n;

    func_0200313c();
    func_02005928();
    data_0214cd5c.mUnk_0c = (u32) data_02000000;
    data_0214cd5c.mUnk_10 = OS_GetArenaLo(0);
    func_02003110();
    n = (u32) OS_GetArenaLo(0);
    n = (u32) OS_GetArenaHi(0) - n;
    data_0214cd5c.mUnk_14 = func_02003960(OS_GetArenaLo(0), n);
    n = (u32) OS_GetArenaLo(4);
    n = (u32) OS_GetArenaHi(4) - n;
    if (n == 0) {
        data_0214cd5c.mUnk_18.mUnk_1c = 0;
    } else {
        data_0214cd5c.mUnk_18.mUnk_1c = NNS_FndCreateExpHeapEx(OS_GetArenaLo(4), n, 1);
    }
    func_02002fc0(&data_0214cd5c.mUnk_18, 0);
    data_0214cd5c.mUnk_18.mUnk_00 = (s32) data_02134f20;
    func_020063bc();
}

void func_02003008(void (*a0)()) {
    func_02002f8c(&data_0214cd5c.mUnk_18, (s32(*)()) a0);
    func_02002e60(&data_0214cd5c.mUnk_18, (void *) 0xbeef);
}

NNSFndHeapHandle func_02002ff8(void) {
    return data_0214cd5c.mUnk_14;
}

NNSFndHeapHandle func_02002fe8(void) {
    return data_0214cd5c.mUnk_18.mUnk_1c;
}

void func_02002fc0(struct Unk02002e48 *a0, s32 (*a1)()) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = a1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_04 = -1;
}

void func_02002f94(struct Unk02002e48 *a0, s32 (*a1)(), s32 a2) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = a1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_04 = -1;
    a0->mUnk_04 = a2;
}

void func_02002f8c(struct Unk02002e48 *a0, s32 (*a1)()) {
    a0->mUnk_08 = a1;
}

s32 func_02002e60(void *a0, void *a1) {
    struct Unk02002e48 *p;
    struct Unk02002e48 *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    void *v7;
    void *v8;

    p = a0;
    p->mUnk_18 = data_0214cd58;
    v1 = p->mUnk_18;
    if (v1 != 0) {
        v2 = v1->mUnk_0c;
        v3 = v1->mUnk_10;
        v4 = v1->mUnk_14;
    } else {
        v2 = func_02002ff8();
        v3 = func_02002fe8();
        v4 = 0;
    }
    p->mUnk_0c = func_0200360c(v2);
    if (v3 == 0) {
        p->mUnk_10 = 0;
    } else {
        p->mUnk_10 = func_0200360c(v3);
    }
    if (v4 == 0) {
        p->mUnk_14 = 0;
    } else {
        p->mUnk_14 = func_0200360c(v4);
    }
    data_0214cd58 = p;
    v5 = p->mUnk_04;
    if (v5 != -1) {
        FS_LoadOverlay(0, v5);
    }
    v6 = p->mUnk_08(a1);
    if (p->mUnk_04 != -1) {
        FS_UnloadOverlay(0, p->mUnk_04);
    }
    data_0214cd58 = p->mUnk_18;
    func_02003718(p->mUnk_0c);
    p->mUnk_0c = 0;
    v7 = p->mUnk_10;
    if (v7 != 0) {
        func_02003718(v7);
        p->mUnk_10 = 0;
    }
    v8 = p->mUnk_14;
    if (v8 != 0) {
        func_02003718(v8);
        p->mUnk_14 = 0;
    }
    return v6;
}

struct Unk02002e48 *func_02002e50(void) {
    return data_0214cd58;
}

void *func_02002e48(struct Unk02002e48 *a0) {
    return a0->mUnk_0c;
}

void *func_02002e40(struct Unk02002e48 *a0) {
    return a0->mUnk_10;
}
