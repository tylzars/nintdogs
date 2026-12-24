#include "code_02005a68.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02006724.h"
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

s32 func_020066f0(u32 a0, s32 (*a1)()) {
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

void func_0200669c(struct Unk0200669c *a0) {
    a0->mUnk_00 = 0xff;
    a0->mUnk_01 = 0xff;
    a0->mUnk_02 = 0;
}

void func_02006678(void) {
    data_0214d624.mUnk_00 = 0xff;
    data_0214d624.mUnk_01 = 0xff;
    data_0214d624.mUnk_02 = 0;
}

// non-matching: size, frame: 4 bytes smaller (0xe8 vs 0xec); 38 words differ (first +0x1c)
void func_0200658c(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0200658cZ b0;

    func_02006fd8((struct Unk02006fd8 *) (&b0), 1);
    v1 = b0.mUnk_04;
    if (v1 != 0) {
        if (b0.mUnk_06 != 0) {
            return;
        }
        v2 = *(u16 *) ((u8 *) &data_0214d624);
        v3 = data_0214d624.mUnk_02;
        data_0214d624.mUnk_02 = 0x8000;
        data_0214d624.mUnk_00 = b0.mUnk_00;
        data_0214d624.mUnk_01 = b0.mUnk_02;
        if (v1 == 1) {
            v4 = data_0214d624.mUnk_02;
        }
        b0.mUnk_0e = v3;
        b0.mUnk_0c = v2;
        if (v1 == 1) {
            data_0214d624.mUnk_02 = v4 | 1;
        }
        if ((b0.mUnk_0e & 1) == 0) {
            data_0214d624.mUnk_02 = data_0214d624.mUnk_02 | 2;
        }
        return;
    }
    data_0214d624.mUnk_02 = 0;
    b0.mUnk_0a = data_0214d624.mUnk_02;
    data_0214d624.mUnk_00 = b0.mUnk_00;
    data_0214d624.mUnk_01 = b0.mUnk_02;
    b0.mUnk_08 = *(u16 *) ((u8 *) &data_0214d624);
    if ((b0.mUnk_0a & 1) != 0) {
        data_0214d624.mUnk_02 = data_0214d624.mUnk_02 | 4;
    }
}

void func_0200657c(struct Unk0200657c *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
}

// non-matching: size: 8 bytes smaller (0x164 vs 0x16c); 12 words differ (first +0x24)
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
            if ((a0 & a1->mUnk_0c) == 0) {
                a1->mUnk_08 = 0;
                return;
            }
            a1->mUnk_0a = a1->mUnk_0a + 1;
            if (a1->mUnk_0a < a1->mUnk_0e) {
                return;
            }
            a1->mUnk_08 = 2;
            a1->mUnk_0a = 0;
            a1->mUnk_06 = a0 & a1->mUnk_0c;
            return;
        case 2:
            if ((a0 & a1->mUnk_0c) == 0) {
                a1->mUnk_08 = 0;
                return;
            }
            a1->mUnk_0a = a1->mUnk_0a + 1;
            if (a1->mUnk_0a >= a1->mUnk_10) {
                a1->mUnk_0a = 0;
                a1->mUnk_06 = a0 & a1->mUnk_0c;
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
    s32 v;

    if (data_0214d5fc.mUnk_24 != 0) {
        v = func_0200615c();
    } else {
        v = (u16) (((reg_PAD_KEYINPUT | ((OSSystemWork *) 0x027ffc00)->mButtonXY) ^ 0x2fff) & 0x2fff);
    }
    func_02006410(v, &data_0214d5fc);
}

void func_02006338(s32 a0, s32 a1, s32 a2) {
    data_0214d5fc.mUnk_0c = a0;
    data_0214d5fc.mUnk_0e = a1;
    data_0214d5fc.mUnk_10 = a2;
}

void func_020062a4(s32 a0, s32 a1, s32 a2, u32 a3) {
    u32 v1;
    u32 v2;
    u32 v3;

    v1 = data_0214d5e0.mUnk_14;
    switch (a1) {
        default:
            if (a1 == 2) {
                a3 = data_0214d5e0.mUnk_0c - a0 * v1;
            }
            break;
        case 0:
            a3 = a0 * v1 + data_0214d5e0.mUnk_00;
            break;
        case 1:
            a3 = a0 * v1 + data_0214d5e0.mUnk_08;
            break;
    }
    v2 = data_0214d5e0.mUnk_00;
    if (a3 < v2) {
        a3 = v2;
    }
    v3 = data_0214d5e0.mUnk_04;
    if (v3 < (u32) (a3 + v1)) {
        a3 = v2 + v1 * ((u32) (v3 - v2) / v1);
    }
    data_0214d5e0.mUnk_08 = a3;
}

// non-matching: size, frame: 12 bytes smaller (0xa4 vs 0xb0); 17 words differ (first +0x0)
void func_020061f4(s32 a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;

    v1 = *(s32 *) ((u8 *) &data_0214d5e0 + 0x14);
    v2 = *(s32 *) ((u8 *) &data_0214d5e0 + 8);
    v3 = *(s32 *) ((u8 *) &data_0214d5e0 + 4);
    v4 = v2 + v1;
    if (v4 > v3) {
        return;
    }
    if (v1 == 1) {
        v4 = *(u16 *) ((u8 *) &data_0214d5e0 + 0x18);
        v5 = 1;
        v6 = 1;
        v7 = 0;
        do {
            v3 = (u16) v5;
            if ((v3 & v4) != 0) {
                v8 = v6 << 1;
                if ((v3 & a0) != 0) {
                    v7 |= v6;
                }
                v6 = v8 & 0xff;
                if (v6 == 0) {
                    break;
                }
            }
            v5 <<= 1;
        } while (v5 < 0x10000);
        *(u8 *) ((u8 *) v2) = v7;
    } else {
        *(u16 *) ((u8 *) v2) = a0;
    }
    func_020062a4(1, 1, v3, v4);
    v9 = *(s32 *) ((u8 *) &data_0214d5e0 + 8);
    if (v9 > (u32) * (s32 *) ((u8 *) &data_0214d5e0 + 0xc)) {
        *(s32 *) ((u8 *) &data_0214d5e0 + 0xc) = v9;
    }
}

// non-matching: size, frame: 12 bytes larger (0xa4 vs 0x98); 19 words differ (first +0x0)
s32 func_0200615c(void) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) &data_0214d5e0 + 0x14);
    v2 = *(s32 *) ((u8 *) &data_0214d5e0 + 8);
    v3 = v2 + v1;
    if (v3 > (u32) * (s32 *) ((u8 *) &data_0214d5e0 + 4)) {
        return 0;
    }
    if (v1 == 1) {
        v3 = *(u8 *) ((u8 *) v2);
        v4 = 1;
        v2 = *(u16 *) ((u8 *) &data_0214d5e0 + 0x18);
        v5 = 1;
        v6 = 0;
        do {
            v7 = v4;
            if ((v7 & v2) != 0) {
                v8 = v5 << 1;
                if ((v5 & v3) != 0) {
                    v6 |= v7;
                }
                v5 = v8 & 0xff;
                if (v5 == 0) {
                    break;
                }
            }
            v4 <<= 1;
        } while (v4 < 0x10000);
    } else {
        v6 = *(u16 *) ((u8 *) v2);
    }
    func_020062a4(1, 1, v3, v2);
    return v6;
}

void func_02006074(s32 *a0, u8 *a1, u8 *a2) {
    struct Unk02140fe8 *v1;
    NNSG2dBinaryFileHeader *v2;
    struct Unk02140fe8 *v3;
    NNSG2dBinaryFileHeader *v4;
    struct Unk02006074Z b0;

    if (data_0214cf5c != 0) {
        return;
    }
    InitFile((FSFile *) (&b0));
    FS_OpenFile((FSFile *) (&b0), a1);
    v1 = (struct Unk02140fe8 *) (b0.mUnk_24 - b0.mUnk_20);
    v2 = func_020038a8(a0, v1);
    func_02087e70((FSFile *) &b0, (void *) v2, (s32) v1);
    FS_CloseFile((FSFile *) (&b0));
    data_0214cf5c = func_02006b9c(v2);
    FS_OpenFile((FSFile *) (&b0), a2);
    v3 = (struct Unk02140fe8 *) (b0.mUnk_24 - b0.mUnk_20);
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

void func_02005fc0(void) {
    data_0214cf54 = 0;
}

void func_02005fd4(void) {
    if (data_0214cf54 == 0) {
        return;
    }
    func_0206b8bc(data_0214cfe0, 0, 0x600);
}

void func_02005f74(void) {
    vu16 v;

    if (data_0214cf54 == 0) {
        return;
    }
    v = 0xf000;
    MIi_CpuClear16(v, data_0214cfe0, 0x600);
}

static inline void func_02005e68_inline(s32 a0, s32 a1, u32 a2) {
    if (data_0214cf54 != 0 && (u32) a0 < 32 && (u32) a1 < 24) {
        ((u16(*)[0x400]) data_0214cfe0)[(a0 >> 5) + (a1 >> 5) * 2][(a0 & 31) + (a1 & 31) * 32] =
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

// non-matching: regs: and at +0xc0 and +0xc4: lr from r1, ip from r4 vs lr from r4, ip from r1; the add at +0xc8: add
// ip, lr, ip, lsl #5 vs add ip, ip, lr, lsl #5
void func_02005e68(u8 a0, u8 a1, const u8 *a2, ...) {
    u8 *v;

    if (data_0214cf54 == 0) {
        return;
    }
    v = (u8 *) (((int) &a2 & ~3) + 4);
    func_0205ed18((char *) data_0214cf60, 0x80, (const char *) a2, v);
    func_02005e68_inline2(a0, a1, data_0214cf60);
}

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

void func_02005de4(struct Unk02005de4 *a0, s32 a1) {
    if (a1 > 0xbf) {
        a1 = 0xbf;
    }
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, a0->mUnk_1a[a1]);
}

void func_02005dc0(struct Unk02005dc0 *a0, s32 a1) {
    if (a1 > 0xbf) {
        a1 = 0xbf;
    }
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, a0->mUnk_1a[a1]);
}

// non-matching: order: 7 words differ (first +0x34)
struct Unk02005988 *func_02005d68(struct Unk02005988 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    *(u16 *) ((u8 *) a0) = v1;
    *(u16 *) ((u8 *) a0 + 2) = v1;
    *(u16 *) ((u8 *) a0 + 4) = v1;
    *(u16 *) ((u8 *) a0 + 6) = 1;
    *(u16 *) ((u8 *) a0 + 8) = v1;
    *(u16 *) ((u8 *) a0 + 0xa) = v1;
    *(u16 *) ((u8 *) a0 + 0xc) = a1;
    *(u16 *) ((u8 *) a0 + 0xe) = v1;
    *(s32 *) ((u8 *) a0 + 0x10) = v1;
    *(s32 *) ((u8 *) a0 + 0x14) = v1;
    *(u16 *) ((u8 *) a0 + 0x18) = 0x10;
    v2 = 0;
    do {
        v3 = (s32) a0 + v1 + 0x1a;
        v1++;
        *(u8 *) ((u8 *) v3) = v2;
    } while (v1 < 0xc0);
    return a0;
}

void func_02005c84(struct Unk02005c84 *a0) {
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

// non-matching: size: 8 bytes smaller (0x214 vs 0x21c); 38 words differ (first +0x14)
void func_02005a68(struct Unk02005a68 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02005a68Z *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk02005a68Y *v18;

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
            do {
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
                    v9 = (struct Unk02005a68Z *) ((u8 *) a0 + v3);
                    v9->mUnk_1a = 0x10 - v8 / 8;
                    if (v9->mUnk_1a > 0) {
                        v2 = 0;
                    }
                } else {
                    v9 = (struct Unk02005a68Z *) ((u8 *) a0 + v3);
                    v9->mUnk_1a = 0x10;
                    v2 = 0;
                }
                v3++;
                if (a0->mUnk_06 == 0) {
                    v9->mUnk_1a = -v9->mUnk_1a;
                }
            } while (v3 < 0xc0);
            if (v2 == 0) {
                return;
            }
            a0->mUnk_04 = 2;
            a0->mUnk_18 = 0;
            a0->mUnk_14 = 0;
            return;
        case 3:
            v10 = 1;
            v11 = 0;
            a0->mUnk_08 = a0->mUnk_08 + 1;
            v12 = 0;
            do {
                if (a0->mUnk_0c == 0) {
                    v13 = v11 / 8;
                } else {
                    v14 = 0xbf - v11;
                    v13 = v14 / 8;
                }
                v15 = a0->mUnk_08;
                if (v15 >= v13) {
                    v16 = v15 - v13;
                    if (v16 > 8) {
                        v16 = 8;
                    }
                    v17 = v16 << 4;
                    v18 = (struct Unk02005a68Y *) ((u8 *) a0 + v11);
                    v18->mUnk_1a = v17 / 8;
                    if (v18->mUnk_1a < 0x10) {
                        v10 = 0;
                    }
                } else {
                    v18 = (struct Unk02005a68Y *) ((u8 *) a0 + v11);
                    v18->mUnk_1a = v12;
                    v10 = 0;
                }
                v11++;
                if (a0->mUnk_06 == 0) {
                    v18->mUnk_1a = -v18->mUnk_1a;
                }
            } while (v11 < 0xc0);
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
