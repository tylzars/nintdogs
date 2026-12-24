#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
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

struct Unk0214d5fc data_0214d5fc;

struct Unk020062a4Z data_0214d5e0;

void func_0200657c(struct Unk0200657c *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
}

void func_02006410(s32 a0, struct Unk0214d5fc *a1) {
    s32 v1;

    if (a1->mUnk_20 != 0) {
        func_020061f4(a0);
    }
    a1->mUnk_00 = a0 & (a0 ^ a1->mUnk_02);
    a1->mUnk_04 = (a0 ^ 0xffff) & (a0 ^ a1->mUnk_02);
    a1->mUnk_02 = a0;
    a1->mUnk_06 = 0;
    v1 = a1->mUnk_08;
    switch (v1) {
        default:
            return;
        case 0:
            if ((a0 & a1->mUnk_0c) == 0) {
                return;
            }
            a1->mUnk_08 = 1;
            a1->mUnk_0a = 0;
            a1->mUnk_06 = a0 & a1->mUnk_0c;
            return;
        case 1:
            if ((a0 & a1->mUnk_0c) != 0) {
                a1->mUnk_0a = a1->mUnk_0a + 1;
                if (a1->mUnk_0a < a1->mUnk_0e) {
                    return;
                }
                a1->mUnk_08 = 2;
                a1->mUnk_0a = 0;
                a1->mUnk_06 = a0 & a1->mUnk_0c;
            } else {
                a1->mUnk_08 = 0;
            }
            return;
        case 2:
            if ((a0 & a1->mUnk_0c) != 0) {
                a1->mUnk_0a = a1->mUnk_0a + 1;
                if (a1->mUnk_0a >= a1->mUnk_10) {
                    a1->mUnk_0a = 0;
                    a1->mUnk_06 = a0 & a1->mUnk_0c;
                }
            } else {
                a1->mUnk_08 = 0;
            }
            return;
    }
}

void func_020063bc(void) {
    data_0214d5fc.mUnk_00 = 0;
    data_0214d5fc.mUnk_02 = 0;
    data_0214d5fc.mUnk_04 = 0;
    data_0214d5fc.mUnk_06 = 0;
    data_0214d5fc.mUnk_08 = 0;
    data_0214d5fc.mUnk_0a = 0;
    data_0214d5fc.mUnk_0c = 0;
    data_0214d5fc.mUnk_0e = 0x14;
    data_0214d5fc.mUnk_10 = 8;
    data_0214d5fc.mUnk_12 = 0;
    data_0214d5fc.mUnk_14 = 0;
    data_0214d5fc.mUnk_18 = 0;
    data_0214d5fc.mUnk_1c = 0;
    data_0214d5fc.mUnk_20 = 0;
    data_0214d5fc.mUnk_24 = 0;
}

void func_02006350(void) {
    s32 v1;

    if (data_0214d5fc.mUnk_24 != 0) {
        v1 = func_0200615c();
    } else {
        v1 = (u16) (((reg_PAD_KEYINPUT | ((OSSystemWork *) 0x027ffc00)->mButtonXY) ^ 0x2fff) & 0x2fff);
    }
    func_02006410(v1, &data_0214d5fc);
}

void func_02006338(s32 a0, s32 a1, s32 a2) {
    data_0214d5fc.mUnk_0c = a0;
    data_0214d5fc.mUnk_0e = a1;
    data_0214d5fc.mUnk_10 = a2;
}

void func_020062a4(s32 a0, s32 a1) {
    u32 v4;
    u32 v1;
    u32 v2;
    u32 v3;

    v1 = data_0214d5e0.mUnk_14;
    switch (a1) {
        default:
            if (a1 == 2) {
                v4 = data_0214d5e0.mUnk_0c - a0 * v1;
            }
            break;
        case 0:
            v4 = a0 * v1 + data_0214d5e0.mUnk_00;
            break;
        case 1:
            v4 = a0 * v1 + data_0214d5e0.mUnk_08;
            break;
    }
    v2 = data_0214d5e0.mUnk_00;
    if (v4 < v2) {
        v4 = v2;
    }
    v3 = data_0214d5e0.mUnk_04;
    if (v3 < (u32) (v4 + v1)) {
        v4 = v2 + v1 * ((u32) (v3 - v2) / v1);
    }
    data_0214d5e0.mUnk_08 = v4;
}

static inline u8 func_020061f4_inline(u32 a0) {
    u32 v0;
    u8 v1;
    u8 v2;
    u16 v3;

    v3 = data_0214d5e0.mUnk_18;
    v0 = 1;
    v1 = 1;
    v2 = 0;
    for (; v0 < 0x10000; v0 <<= 1) {
        if ((u16) v0 & v3) {
            if ((u16) v0 & a0) {
                v2 |= v1;
            }
            v1 <<= 1;
            if (v1 == 0) {
                break;
            }
        }
    }
    return v2;
}

void func_020061f4(s32 a0) {
    s32 v1;
    u32 v2;

    v1 = data_0214d5e0.mUnk_14;
    if ((u32) (data_0214d5e0.mUnk_08 + v1) > (u32) data_0214d5e0.mUnk_04) {
        return;
    }
    if (v1 == 1) {
        *(u8 *) data_0214d5e0.mUnk_08 = func_020061f4_inline(a0);
    } else {
        *(u16 *) data_0214d5e0.mUnk_08 = a0;
    }
    func_020062a4(1, 1);
    v2 = data_0214d5e0.mUnk_08;
    if (v2 > (u32) data_0214d5e0.mUnk_0c) {
        data_0214d5e0.mUnk_0c = v2;
    }
}

static inline u16 func_0200615c_inline(u8 a0) {
    u32 v0;
    u8 v1;
    u16 v2;
    u16 v3;

    v3 = data_0214d5e0.mUnk_18;
    v0 = 1;
    v1 = 1;
    v2 = 0;
    for (; v0 < 0x10000; v0 <<= 1) {
        if ((u16) v0 & v3) {
            if (v1 & a0) {
                v2 |= (u16) v0;
            }
            v1 <<= 1;
            if (v1 == 0) {
                break;
            }
        }
    }
    return v2;
}

s32 func_0200615c(void) {
    s32 v1;
    s32 v2;
    u16 v6;

    v1 = data_0214d5e0.mUnk_14;
    v2 = data_0214d5e0.mUnk_08;
    if ((u32) (v2 + v1) > (u32) data_0214d5e0.mUnk_04) {
        return 0;
    }
    if (v1 == 1) {
        v6 = func_0200615c_inline(*(u8 *) v2);
    } else {
        v6 = *(u16 *) v2;
    }
    func_020062a4(1, 1);
    return v6;
}
