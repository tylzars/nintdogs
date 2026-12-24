#include "code_02005e68.h"
#include "code_02002e40.h"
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
#include "code_02080ba4.h"
#include "code_02080b4c.h"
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

struct Unk0214cf5cB *data_0214cf5c;

s32 data_0214cf54;
struct Unk0214cf5cB *data_0214cf58;

u8 data_0214cf60[128];
u16 data_0214cfe0[768];

void func_02006074(s32 *a0, u8 *a1, u8 *a2) {
    u32 v1;
    NNSG2dBinaryFileHeader *v2;
    u32 v3;
    NNSG2dBinaryFileHeader *v4;
    struct Unk02006074Z b0;

    if (data_0214cf5c != 0) {
        return;
    }
    InitFile((FSFile *) (&b0));
    FS_OpenFile((FSFile *) (&b0), a1);
    v1 = (b0.mUnk_24 - b0.mUnk_20);
    v2 = func_020038a8(a0, v1);
    func_02087e70((FSFile *) &b0, (void *) v2, (s32) v1);
    FS_CloseFile((FSFile *) (&b0));
    data_0214cf5c = func_02006b9c(v2);
    FS_OpenFile((FSFile *) (&b0), a2);
    v3 = (b0.mUnk_24 - b0.mUnk_20);
    v4 = func_020038a8(a0, v3);
    func_02087e70((FSFile *) &b0, (void *) v4, (s32) v3);
    FS_CloseFile((FSFile *) (&b0));
    data_0214cf58 = func_02006b68(v4);
}

s32 *func_02006018(void) {
    func_0206b57c(data_0214cf5c->mUnk_14, 0, 0xc00);
    GX_LoadBGPltt(data_0214cf58->mUnk_0c, 0x1e0, 6);
    data_0214cf54 = 1;
    return &data_0214cf54;
}

void func_02005fd4(void) {
    if (data_0214cf54 == 0) {
        return;
    }
    func_0206b8bc(data_0214cfe0, 0, 0x600);
}

void func_02005fc0(void) {
    data_0214cf54 = 0;
}

void func_02005f74(void) {
    vu16 v1;

    if (data_0214cf54 == 0) {
        return;
    }
    v1 = 0xf000;
    MIi_CpuClear16(v1, data_0214cfe0, 0x600);
}

static inline void func_02005e68_inline(s32 a0, s32 a1, u32 a2) {
    if (data_0214cf54 != 0 && (u32) a0 < 32 && (u32) a1 < 24) {
        ((u16(*)[0x400]) data_0214cfe0)[(a0 >> 5) + (a1 >> 5) * 2][((a1 & 31) << 5) + (a0 & 31)] =
            ((a2 - 32) & 0x3fff) | 0xf000;
    }
}

static inline void func_02005e68_inline2(u8 a0, u8 a1, const u8 *a2) {
    u8 x;

    x = a0;
    if (data_0214cf54 == 0) {
        return;
    }
    while (*a2 != 0) {
        if (*a2 == '\n') {
            a1++;
            x = a0;
        } else {
            func_02005e68_inline(x, a1, *a2);
            x++;
        }
        a2++;
    }
}

void func_02005e68(u8 a0, u8 a1, const u8 *a2, ...) {
    u8 *v1;

    if (data_0214cf54 == 0) {
        return;
    }
    v1 = (u8 *) (((int) &a2 & ~3) + 4);
    func_0205ed18((char *) data_0214cf60, 0x80, (const char *) a2, v1);
    func_02005e68_inline2(a0, a1, data_0214cf60);
}

enum func_020042d8_inline4_enum { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };
