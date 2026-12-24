#include "code_020033f8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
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

struct Unk02003fa4X data_02134f5c = {(s32(*)()) func_02005e64, (s32(*)()) func_02005e64, (s32(*)()) func_02005e64,
                                     (s32(*)()) func_02005e64};

void func_02005e64(void) {}

void func_02005e08(struct Unk02005e08 *a0) {
    a0->mUnk_00 = 1;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 1;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_0e = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_12 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_16 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1a = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_1e = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_22 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_26 = 0;
}

void func_02005de4(struct Unk02005988 *a0, s32 a1) {
    if (a1 > 0xbf) {
        a1 = 0xbf;
    }
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, a0->mUnk_1a[a1]);
}

void func_02005dc0(struct Unk02005988 *a0, s32 a1) {
    if (a1 > 0xbf) {
        a1 = 0xbf;
    }
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, a0->mUnk_1a[a1]);
}

struct Unk02005988 *func_02005d68(struct Unk02005988 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    a0->mUnk_00 = v1;
    a0->mUnk_02 = v1;
    a0->mUnk_04 = v1;
    a0->mUnk_06 = 1;
    a0->mUnk_08 = v1;
    a0->mUnk_0a = v1;
    a0->mUnk_0c = a1;
    a0->mUnk_0e = v1;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0x10;
    v2 = 0;
    do {
        a0->mUnk_1a[v1] = v2;
        v1++;
    } while (v1 < 0xc0);
    return a0;
}

void func_02005c84(struct Unk02005988 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 1:
            a0->mUnk_08 = a0->mUnk_08 + 1;
            v2 = a0->mUnk_0a;
            v3 = a0->mUnk_08;
            if (v3 >= v2) {
                a0->mUnk_04 = 2;
                a0->mUnk_18 = 0;
            } else {
                a0->mUnk_18 = 0x10 - (v3 << 4) / v2;
            }
            if (a0->mUnk_06 == 0) {
                a0->mUnk_18 = -a0->mUnk_18;
            }
            return;
        case 2:
            a0->mUnk_18 = 0;
            return;
        case 3:
            a0->mUnk_08 = a0->mUnk_08 + 1;
            v4 = a0->mUnk_0a;
            v5 = a0->mUnk_08;
            if (v5 >= v4) {
                a0->mUnk_04 = 0;
                a0->mUnk_18 = 0x10;
            } else {
                a0->mUnk_18 = (v5 << 4) / v4;
            }
            if (a0->mUnk_06 == 0) {
                a0->mUnk_18 = -a0->mUnk_18;
            }
            return;
        case 0:
        default:
            return;
    }
}

void func_02005a68(struct Unk02005988 *a0) {
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 1:
            a0->mUnk_0e = a0->mUnk_0e - 1;
            if (a0->mUnk_0e > 0) {
                return;
            }
            v2 = 1;
            v3 = 0;
            a0->mUnk_08 = a0->mUnk_08 + 1;
            for (; v3 < 0xc0; v3++) {
                if (a0->mUnk_0c == 0) {
                    v4 = 0xbf - v3;
                    v5 = v4 / 8;
                } else {
                    v5 = v3 / 8;
                }
                v6 = a0->mUnk_08;
                if (v6 >= v5) {
                    v7 = v6 - v5;
                    if (v7 > 8) {
                        v7 = 8;
                    }
                    v8 = v7 << 4;
                    a0->mUnk_1a[v3] = 0x10 - v8 / 8;
                    if (a0->mUnk_1a[v3] > 0) {
                        v2 = 0;
                    }
                } else {
                    a0->mUnk_1a[v3] = 0x10;
                    v2 = 0;
                }
                if (a0->mUnk_06 == 0) {
                    a0->mUnk_1a[v3] = -a0->mUnk_1a[v3];
                }
            }
            if (v2 == 0) {
                return;
            }
            a0->mUnk_04 = 2;
            a0->mUnk_18 = 0;
            a0->mUnk_14 = 0;
            return;
        case 3:
            v10 = 1;
            v3 = 0;
            a0->mUnk_08 = a0->mUnk_08 + 1;
            v12 = 0;
            for (; v3 < 0xc0; v3++) {
                if (a0->mUnk_0c == 0) {
                    v13 = v3 / 8;
                } else {
                    v14 = 0xbf - v3;
                    v13 = v14 / 8;
                }
                v15 = a0->mUnk_08;
                if (v15 >= v13) {
                    v16 = v15 - v13;
                    if (v16 > 8) {
                        v16 = 8;
                    }
                    v17 = v16 << 4;
                    a0->mUnk_1a[v3] = v17 / 8;
                    if (a0->mUnk_1a[v3] < 0x10) {
                        v10 = 0;
                    }
                } else {
                    a0->mUnk_1a[v3] = v12;
                    v10 = 0;
                }
                if (a0->mUnk_06 == 0) {
                    a0->mUnk_1a[v3] = -a0->mUnk_1a[v3];
                }
            }
            if (v10 != 0) {
                a0->mUnk_04 = 0;
                a0->mUnk_18 = 0x10;
                a0->mUnk_14 = 0;
            }
            return;
        case 0:
        case 2:
        default:
            return;
    }
}

void func_020059f8(struct Unk02005988 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 1;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_10 = func_02005a68;
    a0->mUnk_0e = 5;
    v2 = 0x10;
    if (a0->mUnk_0c == 0) {
        a0->mUnk_14 = (s32(*)()) func_02005de4;
    } else {
        a0->mUnk_14 = (s32(*)()) func_02005dc0;
    }
    for (v1 = 0; v1 < 0xc0; v1++) {
        a0->mUnk_1a[v1] = v2;
    }
}

void func_02005988(struct Unk02005988 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 3;
    a0->mUnk_06 = 1;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_10 = func_02005a68;
    v2 = 0;
    if (a0->mUnk_0c == 0) {
        a0->mUnk_14 = (s32(*)()) func_02005de4;
    } else {
        a0->mUnk_14 = (s32(*)()) func_02005dc0;
    }
    for (v1 = v2; v1 < 0xc0; v1++) {
        a0->mUnk_1a[v1] = v2;
    }
}

void func_02005928(void) {
    func_02005d68(&data_0214ce78, 0);
    func_02005d68(&data_0214cd9c, 1);
    func_02007c00();
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, data_0214ce78.mUnk_18);
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, data_0214cd9c.mUnk_18);
}

s32 func_020058f0(void) {
    s32 v1;

    OS_WaitIrq(1, 1);
    GX_DispOn();
    v1 = reg_GXS_DB_DISPCNT | 0x10000;
    reg_GXS_DB_DISPCNT = v1;
    return v1;
}

void func_02005718(struct Unk02005718 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_00.mUnk_00 = 0;
    a0->mUnk_00.mUnk_02 = 0;
    a0->mUnk_00.mUnk_04 = 0;
    a0->mUnk_00.mUnk_06 = 0;
    a0->mUnk_00.mUnk_08 = 0;
    a0->mUnk_00.mUnk_0a = 0;
    a0->mUnk_00.mUnk_0c = 0;
    a0->mUnk_10.mUnk_00 = 1;
    a0->mUnk_10.mUnk_04 = 0;
    a0->mUnk_10.mUnk_06 = 0;
    a0->mUnk_10.mUnk_02 = 0;
    a0->mUnk_10.mUnk_08 = 0;
    a0->mUnk_10.mUnk_0a = 0;
    a0->mUnk_10.mUnk_0c = 0;
    v1 = 6;
    switch (a1) {
        case 0:
        case 1:
        case 3:
            v1 = 1;
            break;
        case 2:
        case 4:
            v1 = 2;
            break;
        case 5:
            v1 = 3;
            break;
        case 6:
            break;
    }
    a0->mUnk_20.mUnk_00 = v1;
    switch (v1) {
        case 1:
            a0->mUnk_20.mUnk_04.mUnk_00 = 2;
            a0->mUnk_20.mUnk_04.mUnk_04 = 0;
            a0->mUnk_20.mUnk_04.mUnk_06 = 0;
            a0->mUnk_20.mUnk_04.mUnk_02 = 0;
            a0->mUnk_20.mUnk_04.mUnk_08 = 0;
            a0->mUnk_20.mUnk_04.mUnk_0a = 0;
            break;
        case 2:
            a0->mUnk_20.mUnk_04.mUnk_00 = 2;
            a0->mUnk_20.mUnk_04.mUnk_04 = 0;
            a0->mUnk_20.mUnk_04.mUnk_02 = 0;
            a0->mUnk_20.mUnk_04.mUnk_06 = 0;
            a0->mUnk_20.mUnk_04.mUnk_08 = 0;
            a0->mUnk_20.mUnk_04.mUnk_0a = 0;
            break;
        case 3:
            a0->mUnk_20.mUnk_04.mUnk_00 = 2;
            a0->mUnk_20.mUnk_04.mUnk_02 = 0;
            a0->mUnk_20.mUnk_04.mUnk_04 = 0;
            a0->mUnk_20.mUnk_04.mUnk_06 = 0;
            a0->mUnk_20.mUnk_04.mUnk_08 = 0;
            break;
    }
    v2 = 6;
    switch (a1) {
        case 0:
            v2 = 1;
            break;
        case 1:
        case 2:
            v2 = 2;
            break;
        case 3:
        case 4:
        case 5:
            v2 = 3;
            break;
        case 6:
            break;
    }
    a0->mUnk_30.mUnk_00 = v2;
    switch (v2) {
        case 1:
            a0->mUnk_30.mUnk_04.mUnk_00 = 2;
            a0->mUnk_30.mUnk_04.mUnk_04 = 0;
            a0->mUnk_30.mUnk_04.mUnk_06 = 0;
            a0->mUnk_30.mUnk_04.mUnk_02 = 0;
            a0->mUnk_30.mUnk_04.mUnk_08 = 0;
            a0->mUnk_30.mUnk_04.mUnk_0a = 0;
            break;
        case 2:
            a0->mUnk_30.mUnk_04.mUnk_00 = 2;
            a0->mUnk_30.mUnk_04.mUnk_04 = 0;
            a0->mUnk_30.mUnk_04.mUnk_02 = 0;
            a0->mUnk_30.mUnk_04.mUnk_06 = 0;
            a0->mUnk_30.mUnk_04.mUnk_08 = 0;
            a0->mUnk_30.mUnk_04.mUnk_0a = 0;
            break;
        case 3:
            a0->mUnk_30.mUnk_04.mUnk_00 = 2;
            a0->mUnk_30.mUnk_04.mUnk_02 = 0;
            a0->mUnk_30.mUnk_04.mUnk_04 = 0;
            a0->mUnk_30.mUnk_04.mUnk_06 = 0;
            a0->mUnk_30.mUnk_04.mUnk_08 = 0;
            break;
    }
    a0->mUnk_40 = 0;
    a0->mUnk_44 = 0;
}

void func_02005690(struct Unk0200562c *a0, struct Unk02005690 *a1) {
    a0->mUnk_00 = *a1;
    a0->mUnk_28 = 0;
    func_02005718(&a0->mUnk_2c, a1->mUnk_08);
    func_02005718(&a0->mUnk_78, a1->mUnk_0c);
    a0->mUnk_74 = 0;
    a0->mUnk_c4 = 0;
    a0->mUnk_cc = 0;
    a0->mUnk_d4 = 0;
    a0->mUnk_d8 = 0;
    a0->mUnk_dc = 0;
    a0->mUnk_c0 = 0;
}

struct Unk0200562c *func_0200562c(struct Unk0207d42cB **a0, void *a1) {
    struct Unk0200562c *v1;
    struct Unk020054dcB *v2;

    v1 = func_020038a8(a0, 0xe0);
    func_02005690(v1, a1);
    if (v1->mUnk_00.mUnk_0a == 1) {
        v2 = func_020038a8(a0, 8);
        v2->mUnk_00 = 0x5000;
        v2->mUnk_02 = 1;
        v2->mUnk_03 = 1;
        v1->mUnk_74 = v2;
    }
    return v1;
}

void func_020055fc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    a0->mUnk_00.mUnk_00 = a1;
    a0->mUnk_00.mUnk_04 = a3;
    a0->mUnk_00.mUnk_06 = a4;
    a0->mUnk_00.mUnk_02 = a2;
    a0->mUnk_00.mUnk_08 = a5;
    a0->mUnk_00.mUnk_0a = a6;
    a0->mUnk_00.mUnk_0c = a7;
}

void func_020055cc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    a0->mUnk_10.mUnk_00 = a1;
    a0->mUnk_10.mUnk_04 = a3;
    a0->mUnk_10.mUnk_06 = a4;
    a0->mUnk_10.mUnk_02 = a2;
    a0->mUnk_10.mUnk_08 = a5;
    a0->mUnk_10.mUnk_0a = a6;
    a0->mUnk_10.mUnk_0c = a7;
}

void func_020055a4(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    a0->mUnk_20.mUnk_04.mUnk_00 = a1;
    a0->mUnk_20.mUnk_04.mUnk_02 = a2;
    a0->mUnk_20.mUnk_04.mUnk_04 = a3;
    a0->mUnk_20.mUnk_04.mUnk_06 = a4;
    a0->mUnk_20.mUnk_04.mUnk_08 = a5;
    a0->mUnk_20.mUnk_04.mUnk_0a = a6;
}

void func_0200557c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    a0->mUnk_30.mUnk_04.mUnk_00 = a1;
    a0->mUnk_30.mUnk_04.mUnk_02 = a2;
    a0->mUnk_30.mUnk_04.mUnk_04 = a3;
    a0->mUnk_30.mUnk_04.mUnk_06 = a4;
    a0->mUnk_30.mUnk_04.mUnk_08 = a5;
    a0->mUnk_30.mUnk_04.mUnk_0a = a6;
}

void func_02005554(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_20.mUnk_00 = 4;
    a0->mUnk_20.mUnk_04.mUnk_00 = a1;
    a0->mUnk_20.mUnk_04.mUnk_02 = a2;
    a0->mUnk_20.mUnk_04.mUnk_04 = a3;
    a0->mUnk_20.mUnk_04.mUnk_06 = a4;
    a0->mUnk_20.mUnk_04.mUnk_08 = a5;
}

void func_0200552c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_30.mUnk_00 = 4;
    a0->mUnk_30.mUnk_04.mUnk_00 = a1;
    a0->mUnk_30.mUnk_04.mUnk_02 = a2;
    a0->mUnk_30.mUnk_04.mUnk_04 = a3;
    a0->mUnk_30.mUnk_04.mUnk_06 = a4;
    a0->mUnk_30.mUnk_04.mUnk_08 = a5;
}

void func_02005504(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_30.mUnk_00 = 5;
    a0->mUnk_30.mUnk_04.mUnk_00 = a1;
    a0->mUnk_30.mUnk_04.mUnk_02 = a2;
    a0->mUnk_30.mUnk_04.mUnk_04 = a3;
    a0->mUnk_30.mUnk_04.mUnk_06 = a4;
    a0->mUnk_30.mUnk_04.mUnk_08 = a5;
}

void func_020054f8(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_74->mUnk_00 = a1;
}

void func_020054dc(struct Unk0200562c *a0, s32 a1, s32 a2) {
    a0->mUnk_74->mUnk_02 = a1;
    a0->mUnk_74->mUnk_03 = a2;
}

void func_020054d4(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_78.mUnk_44 = a1;
}

void func_020054cc(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_2c.mUnk_40 = a1;
}

void func_020054c4(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_78.mUnk_40 = a1;
}

void func_02004f00(struct Unk02004f00 *a0, s32 a1) {
    s32 v1;
    struct Unk02004f00B *v2;
    s32 b8[4];
    enum { func_02004f00_enum } v3;

    b8[1] = 0;
    b8[2] = 0;
    b8[0] = 0x1000;
    b8[3] = 0x1000;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_04;
    switch (v1) {
        case 1:
            if (a1 != 0) {
                *(volatile s32 *) 0x4000018 = 0;
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
                } else {
                    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
                }
                reg_G2_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG2CNT & 0x43) | (v2->mUnk_06 << 7) |
                                (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2);
                return;
            }
            reg_G2S_DB_BG2OFS = 0;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
            } else {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
            }
            reg_G2S_DB_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | (v2->mUnk_06 << 7) |
                                (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2);
            return;
        case 2:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
                } else {
                    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
                }
                reg_G2_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG2CNT & 0x43) | (v2->mUnk_08 << 8) |
                                (v2->mUnk_0a << 2) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
            } else {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
            }
            reg_G2S_DB_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | (v2->mUnk_08 << 8) |
                                (v2->mUnk_0a << 2) | (v2->mUnk_06 << 0xd);
            return;
        case 3:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
                } else {
                    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
                }
                v3 = v2->mUnk_08;
                reg_G2_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG2CNT & 0x43) | (v3 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
            } else {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
            }
            v3 = v2->mUnk_08;
            reg_G2S_DB_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | (v3 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 4:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
                } else {
                    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
                }
                v3 = v2->mUnk_08;
                reg_G2_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG2CNT & 0x43) | 0x80 | (v3 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
            } else {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
            }
            v3 = v2->mUnk_08;
            reg_G2S_DB_BG2CNT =
                (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | 0x80 | (v3 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 5:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
                } else {
                    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
                }
                v3 = v2->mUnk_08;
                reg_G2_BG2CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG2CNT & 0x43) | 0x84 | (v3 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
            } else {
                reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
            }
            v3 = v2->mUnk_08;
            reg_G2S_DB_BG2CNT =
                (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | (v3 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 0:
        default:
            return;
    }
}

static inline void func_0200493c_inline(vu16 *a0, struct Unk0200493cB *a1) {
    *a0 = (*a0 & ~3) | a1->mUnk_00;
    if (a1->mUnk_02 != 0) {
        *a0 = *a0 | 0x40;
    } else {
        *a0 = *a0 & ~0x40;
    }
}

void func_0200493c(struct Unk0200493c *a0, s32 a1) {
    s32 v1;
    struct Unk0200493cB *v2;
    s32 b8[4];
    enum { func_0200493c_enum } v3;

    b8[1] = 0;
    b8[2] = 0;
    b8[0] = 0x1000;
    b8[3] = 0x1000;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_04;
    switch (v1) {
        case 1:
            if (a1 != 0) {
                *(volatile s32 *) 0x400001c = 0;
                func_0200493c_inline(&reg_G2_BG3CNT, v2);
                reg_G2_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG3CNT & 0x43) | (v2->mUnk_06 << 7) |
                                (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2);
                return;
            }
            *(volatile s32 *) 0x400101c = 0;
            func_0200493c_inline(&reg_G2S_DB_BG3CNT, v2);
            reg_G2S_DB_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | (v2->mUnk_06 << 7) |
                                (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2);
            return;
        case 2:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, b8, 0, 0, 0, 0);
                func_0200493c_inline(&reg_G2_BG3CNT, v2);
                reg_G2_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG3CNT & 0x43) | (v2->mUnk_08 << 8) |
                                (v2->mUnk_0a << 2) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, b8, 0, 0, 0, 0);
            func_0200493c_inline(&reg_G2S_DB_BG3CNT, v2);
            reg_G2S_DB_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | (v2->mUnk_08 << 8) |
                                (v2->mUnk_0a << 2) | (v2->mUnk_06 << 0xd);
            return;
        case 3:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, b8, 0, 0, 0, 0);
                func_0200493c_inline(&reg_G2_BG3CNT, v2);
                v3 = v2->mUnk_08;
                reg_G2_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG3CNT & 0x43) | (v3 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, b8, 0, 0, 0, 0);
            func_0200493c_inline(&reg_G2S_DB_BG3CNT, v2);
            v3 = v2->mUnk_08;
            reg_G2S_DB_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | (v3 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 4:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, b8, 0, 0, 0, 0);
                func_0200493c_inline(&reg_G2_BG3CNT, v2);
                v3 = v2->mUnk_08;
                reg_G2_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG3CNT & 0x43) | 0x80 | (v3 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, b8, 0, 0, 0, 0);
            func_0200493c_inline(&reg_G2S_DB_BG3CNT, v2);
            v3 = v2->mUnk_08;
            reg_G2S_DB_BG3CNT =
                (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | 0x80 | (v3 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 5:
            if (a1 != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, b8, 0, 0, 0, 0);
                func_0200493c_inline(&reg_G2_BG3CNT, v2);
                v3 = v2->mUnk_08;
                reg_G2_BG3CNT = (v2->mUnk_04 << 0xe) | (reg_G2_BG3CNT & 0x43) | 0x84 | (v3 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, b8, 0, 0, 0, 0);
            func_0200493c_inline(&reg_G2S_DB_BG3CNT, v2);
            v3 = v2->mUnk_08;
            reg_G2S_DB_BG3CNT =
                (v2->mUnk_04 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | 0x84 | (v3 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 0:
        default:
            return;
    }
}

static inline void func_020042d8_inline(s32 a0, void *a1, s32 a2) {
    volatile s32 b0;

    b0 = a0;
    MIi_CpuClearFast(b0, a1, a2);
}

static inline void func_020042d8_inline2(void) {
    func_020042d8_inline(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
}

static inline void func_020042d8_inline3(void) {
    func_020042d8_inline(0, (void *) HW_BG_PLTT, 0x400);
    func_020042d8_inline(0, (void *) HW_DB_BG_PLTT, 0x400);
}

enum func_020042d8_inline4_enum { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };

static inline void func_020042d8_inline4(vu16 *a0, enum func_020042d8_inline4_enum a1,
                                         enum func_020042d8_inline4_enum a2, enum func_020042d8_inline4_enum a3,
                                         enum func_020042d8_inline4_enum a4, enum func_020042d8_inline4_enum a5) {
    *a0 = (u16) ((*a0 & 0x43) | (a1 << 0xe) | (a2 << 7) | (a3 << 8) | (a4 << 2) | (a5 << 0xd));
}

static inline void func_020042d8_inline5(enum func_020042d8_inline4_enum a0, enum func_020042d8_inline4_enum a1) {
    reg_G3_SWAP_BUFFERS = (a1 << 1) | a0;
}

static inline void func_020042d8_inline6(vu32 *a0, enum func_020042d8_inline4_enum a1) {
    *a0 = (*a0 & 0xffcfffef) | a1;
}

static inline void func_020042d8_inline7(vu32 *a0, enum func_020042d8_inline4_enum a1) {
    *a0 = (*a0 & 0xffbfff9f) | a1;
}

static inline void func_020042d8_inline8(vu32 *a0, enum func_020042d8_inline4_enum a1) {
    *a0 = (*a0 & ~0x60) | a1;
}

s32 func_020042d8(struct Unk0200562c *a0) {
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
    struct Unk020054dcB *v19;
    s32 v20;
    struct Unk020042d8Z *v21;
    struct Unk020042d8Z *v22;
    struct Unk020042d8Z *v23;
    struct Unk020042d8Z *v24;
    s32 v25;

    data_0214cd98 = a0;
    GX_SetBankForLCDC(0x1ff);
    func_020042d8_inline2();
    GX_DisableBankForLCDC();
    func_020042d8_inline(0xc0, (void *) HW_OAM, 0x400);
    func_020042d8_inline(0xc0, (void *) HW_DB_OAM, 0x400);
    func_020042d8_inline3();
    func_02005fc0();
    v6 = data_0214cd98->mUnk_00.mUnk_0e[0];
    if (v6 != 0) {
        GX_SetBankForBG(v6);
    }
    v7 = data_0214cd98->mUnk_00.mUnk_0e[1];
    if (v7 != 0) {
        GX_SetBankForOBJ(v7);
    }
    v8 = data_0214cd98->mUnk_00.mUnk_0e[2];
    if (v8 != 0) {
        GX_SetBankForBGExtPltt(v8);
    }
    v9 = data_0214cd98->mUnk_00.mUnk_0e[3];
    if (v9 != 0) {
        GX_SetBankForOBJExtPltt(v9);
    }
    v10 = data_0214cd98->mUnk_00.mUnk_0e[4];
    if (v10 != 0) {
        GX_SetBankForTex(v10);
    }
    v11 = data_0214cd98->mUnk_00.mUnk_0e[5];
    if (v11 != 0) {
        GX_SetBankForTexPltt(v11);
    }
    v12 = data_0214cd98->mUnk_00.mUnk_0e[6];
    if (v12 != 0) {
        GX_SetBankForClearImage(v12);
    }
    v13 = data_0214cd98->mUnk_00.mUnk_0e[7];
    if (v13 != 0) {
        GX_SetBankForSubBG(v13);
    }
    v14 = data_0214cd98->mUnk_00.mUnk_0e[8];
    if (v14 != 0) {
        GX_SetBankForSubOBJ(v14);
    }
    v15 = data_0214cd98->mUnk_00.mUnk_0e[9];
    if (v15 != 0) {
        GX_SetBankForSubBGExtPltt(v15);
    }
    v16 = data_0214cd98->mUnk_00.mUnk_0e[10];
    if (v16 != 0) {
        GX_SetBankForSubOBJExtPltt(v16);
    }
    v17 = data_0214cd98->mUnk_00.mUnk_0e[11];
    if (v17 != 0) {
        GX_SetBankForARM7(v17);
    }
    v18 = data_0214cd98->mUnk_00.mUnk_0e[12];
    if (v18 != 0) {
        GX_SetBankForLCDC(v18);
    }
    GX_SetGraphicsMode(a0->mUnk_00.mUnk_00[3], a0->mUnk_00.mUnk_08, a0->mUnk_00.mUnk_0a);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (a0->mUnk_00.mUnk_00[1] << 8);
    GXS_SetGraphicsMode(a0->mUnk_00.mUnk_0c);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (a0->mUnk_00.mUnk_00[2] << 8);
    if (a0->mUnk_00.mUnk_0a == 1) {
        NNS_G3dInit();
        reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xffffcffd;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 4;
        reg_G3X_ALPHA_TEST_REF = 0;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
        reg_G2_BLDCNT = 0;
        v19 = a0->mUnk_74;
        func_020042d8_inline5(v19->mUnk_02, v19->mUnk_03);
        v20 = a0->mUnk_74->mUnk_00;
        G3X_SetClearColor((u16) (v20 & 0x7fff), (u8) ((v20 & 0x8000) >> 0xf), 0x7fff, 0x3f, 0);
    }
    if ((a0->mUnk_00.mUnk_00[1] & 1) != 0) {
        v21 = &a0->mUnk_2c.mUnk_00;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | a0->mUnk_2c.mUnk_00.mUnk_00;
        if (v21->mUnk_02 != 0) {
            reg_G2_BG0CNT = reg_G2_BG0CNT | 0x40;
        } else {
            reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
        }
        if (a0->mUnk_00.mUnk_0a == 1) {
            G2Bg0OfsWrite(0);
        } else {
            reg_G2_BG0OFS = 0;
            func_020042d8_inline4(&reg_G2_BG0CNT, v21->mUnk_04, v21->mUnk_06, v21->mUnk_08, v21->mUnk_0a, v21->mUnk_0c);
        }
    }
    if ((a0->mUnk_00.mUnk_00[2] & 1) != 0) {
        reg_G2S_DB_BG0OFS = 0;
        v22 = &a0->mUnk_78.mUnk_00;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | a0->mUnk_78.mUnk_00.mUnk_00;
        if (v22->mUnk_02 != 0) {
            reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT | 0x40;
        } else {
            reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
        }
        func_020042d8_inline4(&reg_G2S_DB_BG0CNT, v22->mUnk_04, v22->mUnk_06, v22->mUnk_08, v22->mUnk_0a, v22->mUnk_0c);
    }
    if ((a0->mUnk_00.mUnk_00[1] & 2) != 0) {
        reg_G2_BG1OFS = 0;
        v23 = &a0->mUnk_2c.mUnk_10;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | a0->mUnk_2c.mUnk_10.mUnk_00;
        if (v23->mUnk_02 != 0) {
            reg_G2_BG1CNT = reg_G2_BG1CNT | 0x40;
        } else {
            reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
        }
        func_020042d8_inline4(&reg_G2_BG1CNT, v23->mUnk_04, v23->mUnk_06, v23->mUnk_08, v23->mUnk_0a, v23->mUnk_0c);
    }
    if ((a0->mUnk_00.mUnk_00[2] & 2) != 0) {
        reg_G2S_DB_BG1OFS = 0;
        v24 = &a0->mUnk_78.mUnk_10;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | a0->mUnk_78.mUnk_10.mUnk_00;
        if (v24->mUnk_02 != 0) {
            reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT | 0x40;
        } else {
            reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
        }
        func_020042d8_inline4(&reg_G2S_DB_BG1CNT, v24->mUnk_04, v24->mUnk_06, v24->mUnk_08, v24->mUnk_0a, v24->mUnk_0c);
    }
    if ((a0->mUnk_00.mUnk_00[1] & 4) != 0) {
        func_02004f00(&a0->mUnk_2c.mUnk_20, 1);
    }
    if ((a0->mUnk_00.mUnk_00[2] & 4) != 0) {
        func_02004f00(&a0->mUnk_78.mUnk_20, 0);
    }
    if ((a0->mUnk_00.mUnk_00[1] & 8) != 0) {
        func_0200493c(&a0->mUnk_2c.mUnk_30, 1);
    }
    if ((a0->mUnk_00.mUnk_00[2] & 8) != 0) {
        func_0200493c(&a0->mUnk_78.mUnk_30, 0);
    }
    if ((a0->mUnk_00.mUnk_00[1] & 0x10) != 0) {
        func_020042d8_inline6(&reg_GX_DISPCNT, a0->mUnk_2c.mUnk_40);
        func_020042d8_inline7(&reg_GX_DISPCNT, a0->mUnk_2c.mUnk_44);
    }
    if ((a0->mUnk_00.mUnk_00[2] & 0x10) != 0) {
        func_020042d8_inline6(&reg_GXS_DB_DISPCNT, a0->mUnk_78.mUnk_40);
        func_020042d8_inline8(&reg_GXS_DB_DISPCNT, a0->mUnk_78.mUnk_44);
    }
    v25 = reg_GX_POWCNT | 0x8000;
    reg_GX_POWCNT = v25;
    return v25;
}

struct Unk0200562c **func_02004270(void) {
    data_0214cd98->mUnk_c0 = 0;
    GX_DisableBankForBG();
    GX_DisableBankForOBJ();
    GX_DisableBankForBGExtPltt();
    GX_DisableBankForOBJExtPltt();
    GX_DisableBankForTex();
    GX_DisableBankForTexPltt();
    GX_DisableBankForClearImage();
    GX_DisableBankForSubBG();
    GX_DisableBankForSubOBJ();
    GX_DisableBankForSubBGExtPltt();
    GX_DisableBankForSubOBJExtPltt();
    GX_DisableBankForARM7();
    GX_DisableBankForLCDC();
    data_0214cd98 = 0;
    return &data_0214cd98;
}

s32 func_02004170(s32 a0) {
    s32 v1;
    struct Unk0200562c *v2;
    s64 v3;
    struct Unk0200562c *v4;
    struct Unk0200562c *v5;
    s64 v6;
    s64 v7;
    struct Unk0200562c *v8;
    s64 v9;
    s64 v10;
    s32 v11;

    v1 = a0;
    do {
        v2 = data_0214cd98;
        v2->mUnk_c4 = OS_GetTick();
        if (v2->mUnk_00.mUnk_0a == 1) {
            G3X_Reset();
        }
        data_02134f5c.mUnk_00();
        func_02003fa4();
        data_02134f5c.mUnk_0c();
        v3 = OS_GetTick();
        v4 = data_0214cd98;
        v4->mUnk_28 = v4->mUnk_28 + 1;
        v5 = data_0214cd98;
        v6 = (v3 - v5->mUnk_cc);
        v7 = v6 * 0xfa00;
        v5->mUnk_d8 = _ll_udiv(v7, 0x82ea, 0);
        v8 = data_0214cd98;
        v9 = (v3 - v8->mUnk_c4);
        v10 = v9 * 0xfa00;
        v11 = _ll_udiv(v10, 0x82ea, 0);
        v1--;
        v8->mUnk_dc = v11;
    } while (v1 > 0);
    return v11;
}

s32 func_0200412c(void) {
    struct Unk0200562c *v1;
    s32 (*v2)();

    v1 = data_0214cd98;
    v1->mUnk_c4 = OS_GetTick();
    if (v1->mUnk_00.mUnk_0a == 1) {
        G3X_Reset();
    }
    v2 = data_02134f5c.mUnk_00;
    return v2(v2);
}

struct Unk0200562c *data_0214cd98;

struct Unk0207d42cB **data_0214cd94;
struct Unk02005988 data_0214cd9c;
struct Unk02005988 data_0214ce78;

s32 func_02003fa4(void) {
    s32 v1;
    s32 v2;
    void (*v3)(struct Unk02005988 *);
    void (*v4)(struct Unk02005988 *);
    struct Unk0200562c *v5;
    struct Unk020054dcB *v6;
    struct Unk0200562c *v7;
    s64 v8;
    s64 v9;
    u16 v10;
    void (*v11)(struct Unk0214d758 *);
    s32 v13;
    s32 v14;

    v1 = data_0214ce78.mUnk_18;
    v2 = data_0214cd9c.mUnk_18;
    data_02134f5c.mUnk_04();
    v3 = data_0214ce78.mUnk_10;
    if (v3 != 0) {
        v3(&data_0214ce78);
    }
    v4 = data_0214cd9c.mUnk_10;
    if (v4 != 0) {
        v4(&data_0214cd9c);
    }
    DC_StoreAll();
    v5 = data_0214cd98;
    if (v5->mUnk_00.mUnk_0a == 1) {
        v6 = v5->mUnk_74;
        reg_G3_SWAP_BUFFERS = (v6->mUnk_03 << 1) | v6->mUnk_02;
    }
    v7 = data_0214cd98;
    v8 = (OS_GetTick() - v7->mUnk_c4);
    v9 = v8 * 0xfa00;
    v7->mUnk_d4 = _ll_udiv(v9, 0x82ea, 0);
    for (v10 = 0; v10 < data_0214cd98->mUnk_00.mUnk_00[0]; v10++) {
        OS_WaitIrq(1, 1);
    }
    v11 = data_0214d758.mUnk_0c;
    if (v11 != 0) {
        v11(&data_0214d758);
    }
    data_0214cd98->mUnk_cc = OS_GetTick();
    v13 = data_0214ce78.mUnk_18;
    if (v1 != v13) {
        GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, v13);
    }
    v14 = data_0214cd9c.mUnk_18;
    if (v2 != v14) {
        GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, v14);
    }
    return data_02134f5c.mUnk_08();
}

s32 func_02003eec(void) {
    s64 v1;
    struct Unk0200562c *v2;
    struct Unk0200562c *v3;
    s64 v4;
    s64 v5;
    struct Unk0200562c *v6;
    s64 v7;
    s64 v8;
    s32 v9;

    data_02134f5c.mUnk_0c();
    v1 = OS_GetTick();
    v2 = data_0214cd98;
    v2->mUnk_28 = v2->mUnk_28 + 1;
    v3 = data_0214cd98;
    v4 = (v1 - v3->mUnk_cc);
    v5 = v4 * 0xfa00;
    v3->mUnk_d8 = _ll_udiv(v5, 0x82ea, 0);
    v6 = data_0214cd98;
    v7 = (v1 - v6->mUnk_c4);
    v8 = v7 * 0xfa00;
    v9 = _ll_udiv(v8, 0x82ea, 0);
    v6->mUnk_dc = v9;
    return v9;
}

s32 func_02003e4c(void) {
    s64 v1;
    struct Unk0200562c *v2;
    struct Unk0200562c *v3;
    s64 v4;
    s64 v5;
    struct Unk0200562c *v6;
    s64 v7;
    s64 v8;
    s32 v9;

    v1 = OS_GetTick();
    v2 = data_0214cd98;
    v2->mUnk_28 = v2->mUnk_28 + 1;
    v3 = data_0214cd98;
    v4 = (v1 - v3->mUnk_cc);
    v5 = v4 * 0xfa00;
    v3->mUnk_d8 = _ll_udiv(v5, 0x82ea, 0);
    v6 = data_0214cd98;
    v7 = (v1 - v6->mUnk_c4);
    v8 = v7 * 0xfa00;
    v9 = _ll_udiv(v8, 0x82ea, 0);
    v6->mUnk_dc = v9;
    return v9;
}

s32 func_02003de8(s16 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = func_02005c84;
    data_0214ce78.mUnk_0e = 0;
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = func_02005c84;
    data_0214cd9c.mUnk_0e = 0;
    return a0;
}

s32 func_02003db4(s16 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = func_02005c84;
    data_0214ce78.mUnk_0e = 0;
    return a0;
}

s32 func_02003d80(s16 a0) {
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = func_02005c84;
    data_0214cd9c.mUnk_0e = 0;
    return a0;
}

void func_02003d54(void) {
    func_020059f8(&data_0214ce78);
    func_020059f8(&data_0214cd9c);
}

void func_02003cf0(s16 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 3;
    data_0214ce78.mUnk_06 = 0;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = func_02005c84;
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 3;
    data_0214cd9c.mUnk_06 = 0;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = func_02005c84;
}

void func_02003c90(s16 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 3;
    data_0214ce78.mUnk_06 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = func_02005c84;
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 3;
    data_0214cd9c.mUnk_06 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = func_02005c84;
}

void func_02003c48(s16 a0) {
    data_0214ce78.mUnk_00 = 0;
    data_0214ce78.mUnk_04 = 3;
    data_0214ce78.mUnk_06 = 1;
    data_0214ce78.mUnk_08 = 0;
    data_0214ce78.mUnk_0a = a0;
    data_0214ce78.mUnk_10 = func_02005c84;
}

void func_02003c00(s16 a0) {
    data_0214cd9c.mUnk_00 = 0;
    data_0214cd9c.mUnk_04 = 3;
    data_0214cd9c.mUnk_06 = 1;
    data_0214cd9c.mUnk_08 = 0;
    data_0214cd9c.mUnk_0a = a0;
    data_0214cd9c.mUnk_10 = func_02005c84;
}

void func_02003bd4(void) {
    func_02005988(&data_0214ce78);
    func_02005988(&data_0214cd9c);
}

s32 func_02003aa0(void (*a0)(), void (*a1)()) {
    void (*v1)();
    struct Unk0200562c *v2;
    s64 v3;
    struct Unk0200562c *v4;
    struct Unk0200562c *v5;
    s64 v6;
    s64 v7;
    struct Unk0200562c *v8;
    s64 v9;
    s64 v10;
    s32 v11;

    v1 = a0;
    do {
        v2 = data_0214cd98;
        v2->mUnk_c4 = OS_GetTick();
        if (v2->mUnk_00.mUnk_0a == 1) {
            G3X_Reset();
        }
        data_02134f5c.mUnk_00();
        v1();
        func_02003fa4();
        if (a1 != 0) {
            a1();
        }
        data_02134f5c.mUnk_0c();
        v3 = OS_GetTick();
        v4 = data_0214cd98;
        v4->mUnk_28 = v4->mUnk_28 + 1;
        v5 = data_0214cd98;
        v6 = (v3 - v5->mUnk_cc);
        v7 = v6 * 0xfa00;
        v5->mUnk_d8 = _ll_udiv(v7, 0x82ea, 0);
        v8 = data_0214cd98;
        v9 = (v3 - v8->mUnk_c4);
        v10 = v9 * 0xfa00;
        v8->mUnk_dc = _ll_udiv(v10, 0x82ea, 0);
    } while (data_0214ce78.mUnk_04 != 0 || (v11 = data_0214cd9c.mUnk_04) != 0);
    return v11;
}

s32 func_02003a6c(void) {
    if (data_0214ce78.mUnk_04 == 0 && data_0214cd9c.mUnk_04 == 0) {
        return 1;
    }
    return 0;
}

s32 func_02003a50(void) {
    return data_0214ce78.mUnk_04 == 0;
}

s32 func_02003a34(void) {
    return data_0214cd9c.mUnk_04 == 0;
}

s32 func_02003a00(void) {
    if (data_0214ce78.mUnk_04 == 2 && data_0214cd9c.mUnk_04 == 2) {
        return 1;
    }
    return 0;
}

s32 func_020039e4(void) {
    return data_0214ce78.mUnk_04 == 2;
}

s32 func_020039c8(void) {
    return data_0214cd9c.mUnk_04 == 2;
}

void func_020039b8(s32 a0, void (*a1)()) {
    ((s32 *) &data_02134f5c)[a0] = (s32) a1;
}

void func_02003970(NNSFndList *a0, s32 a1, struct Unk02003970 *a2) {
    if (a2->mUnk_00 != func_0207d3ac(a0)) {
        return;
    }
    a2->mUnk_04 = a2->mUnk_04 + NNS_FndGetSizeForMBlockExpHeap(a0);
}

NNSFndHeapHandle func_02003960(void *a0, u32 a1) {
    return NNS_FndCreateExpHeapEx(a0, a1, 1);
}

void func_02003908(void *a0, void *a1, s32 a2) {
    s32 v1;
    NNSiFndHeapHead *v2;

    v2 = a1;
    v1 = v2->mSignature;
    switch (v1) {
        default:
            return;
        case 0x45585048:
            func_0207e314(a0, a1, a2);
            return;
        case 0x46524d48:
            func_0207e2f4(a0, a1, a2);
            return;
    }
}

void *func_020038a8(void *a0, u32 a1) {
    s32 v1;
    void *v2;
    NNSiFndHeapHead *v3;

    v3 = a0;
    v1 = v3->mSignature;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndAllocFromExpHeapEx(a0, a1, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndAllocFromFrmHeapEx(a0, a1, 4);
            break;
    }
    return v2;
}

u8 *func_02003850(void *a0, s32 a1, s32 a2) {
    s32 v1;
    void *v2;
    NNSiFndHeapHead *v3;

    v3 = a0;
    v1 = v3->mSignature;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndAllocFromExpHeapEx(a0, a1, a2);
            break;
        case 0x46524d48:
            v2 = NNS_FndAllocFromFrmHeapEx(a0, a1, a2);
            break;
    }
    return v2;
}

s32 func_020037f4(void *a0) {
    s32 v1;
    s32 v2;
    NNSiFndHeapHead *v3;

    v3 = a0;
    v1 = v3->mSignature;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndGetTotalFreeSizeForExpHeap(a0);
            break;
        case 0x46524d48:
            v2 = NNS_FndGetAllocatableSizeForFrmHeapEx(a0, 4);
            break;
    }
    return v2;
}

s32 func_02003798(struct Unk02003798 *a0, s32 a1) {
    s32 v1;
    struct Unk02003798Z b0;

    b0.mUnk_00 = a1;
    b0.mUnk_02 = 0;
    b0.mUnk_04 = 0;
    v1 = a0->mUnk_00;
    switch (v1) {
        case 0x45585048:
            NNS_FndVisitAllocatedForExpHeap(a0, (s32(*)()) func_02003970, &b0);
            break;
        case 0x46524d48:
            break;
    }
    return b0.mUnk_04;
}

void func_02003718(void *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;
    NNSiFndHeapHead *v4;

    v4 = a0;
    v1 = v4->mSignature;
    switch (v1) {
        case 0x45585048:
            NNS_FndDestroyExpHeap(a0);
            break;
        case 0x46524d48:
            NNS_FndDestroyFrmHeap(a0);
            break;
    }
    v2 = NNS_FndFindContainHeap(a0);
    if (!v2) {
        return;
    }
    v3 = *v2;
    switch (v3) {
        case 0x45585048:
            NNS_FndFreeToExpHeap((NNSFndHeapHandle) v2, a0);
            break;
        case 0x46524d48:
            break;
    }
}

s32 func_020036c0(void *a0, NNSG3dResFileHeader *a1, u8 *a2) {
    s32 v1;
    s32 v2;
    NNSiFndHeapHead *v3;

    v3 = a0;
    v1 = v3->mSignature;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndResizeForMBlockExpHeap(a0, a1, (u32) a2);
            break;
        case 0x46524d48:
            v2 = ResizeFrameHeapHeadBlock((NNSFndHeapHandle) a0, a1, (u32) a2);
            break;
    }
    return v2;
}

NNSFndHeapHandle func_0200360c(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    NNSiFndHeapHead *v5;

    v5 = a0;
    v1 = v5->mSignature;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndGetAllocatableSizeForExpHeapEx(a0, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndGetAllocatableSizeForFrmHeapEx(a0, 4);
            break;
    }
    v3 = v5->mSignature;
    v4 = 0;
    switch (v3) {
        case 0x45585048:
            v4 = NNS_FndAllocFromExpHeapEx(a0, v2, 4);
            break;
        case 0x46524d48:
            v4 = NNS_FndAllocFromFrmHeapEx(a0, v2, 4);
            break;
    }
    return NNS_FndCreateExpHeapEx(v4, v2, 1);
}

struct Unk0207d42cB **func_02003558(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    NNSiFndHeapHead *v5;

    v5 = a0;
    v1 = v5->mSignature;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndGetAllocatableSizeForExpHeapEx(a0, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndGetAllocatableSizeForFrmHeapEx(a0, 4);
            break;
    }
    v3 = v5->mSignature;
    v4 = 0;
    switch (v3) {
        case 0x45585048:
            v4 = NNS_FndAllocFromExpHeapEx(a0, v2, 4);
            break;
        case 0x46524d48:
            v4 = NNS_FndAllocFromFrmHeapEx(a0, v2, 4);
            break;
    }
    return (struct Unk0207d42cB **) NNS_FndCreateFrmHeapEx(v4, v2, 1);
}

void *func_020034f0(void *a0, s32 a1) {
    s32 v1;
    void *v2;
    NNSiFndHeapHead *v3;

    v3 = a0;
    v1 = v3->mSignature;
    v2 = 0;
    switch (v1) {
        case 0x45585048:
            v2 = NNS_FndAllocFromExpHeapEx(a0, a1, 4);
            break;
        case 0x46524d48:
            v2 = NNS_FndAllocFromFrmHeapEx(a0, a1, 4);
            break;
    }
    return NNS_FndCreateFrmHeapEx(v2, a1, 1);
}

s32 func_020034bc(void *a0) {
    s32 v1;

    v1 = NNS_FndAdjustFrmHeap(a0);
    return NNS_FndResizeForMBlockExpHeap((NNSFndHeapHandle) NNS_FndFindContainHeap(a0), a0, v1);
}

void func_020034ac(struct Unk0207d42cB **a0) {
    data_0214cd94 = a0;
}

void func_02003498(void) {
    data_0214cd94 = 0;
}

void func_0200347c(void) {
    IRQ_CHECK_FLAGS |= 1;
}

void func_020033f8(void) {
    u16 v1;

    v1 = reg_GX_VCOUNT;
    if (data_0214ce78.mUnk_14 != 0) {
        data_0214ce78.mUnk_14(&data_0214ce78, v1);
    }
    if (data_0214cd9c.mUnk_14 != 0) {
        data_0214cd9c.mUnk_14(&data_0214cd9c, v1);
    }
    if (data_0214d758.mUnk_10 != 0) {
        data_0214d758.mUnk_10(&data_0214d758, v1);
    }
    IRQ_CHECK_FLAGS |= 2;
}
