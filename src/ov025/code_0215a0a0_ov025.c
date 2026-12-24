#include "ov025/code_0215a0a0_ov025.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0200cb28.h"
#include "code_02065194.h"
#include "code_020681f8.h"
#include "code_0206f6c4.h"
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_020be950.h"
#include "code_020c0278.h"
#include "code_020c0ec0.h"
#include "code_020c1b80.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "main/code_020042d8.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"

// non-matching: frame: 4 words differ (first +0x4)
void func_ov025_0215a5d0(void) {
    void *v1;
    s32 *v2;
    s32 v3;
    s32 *v4;
    void *v5;
    struct Unkov025_0215a5d0W *v6;
    struct Unkov025_0215a5d0Y *v7;
    struct Unkov025_0215a5d0Z *v8;
    struct Unkov025_0215a5d0X *v9;
    struct Unkov025_0215a5d0V b16;
    struct Unkov025_0215a5d0U b20;
    u8 b60[16];

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(1, (s32(*)()) func_02006890);
    func_020066f0(2, (s32(*)()) func_020067c8);
    func_020066f0(3, (s32(*)()) func_02006724);
    data_ov025_0215a7f4 = func_020038a8(v1, (struct Unk02140fe8 *) 0x74f8);
    v2 = func_020038a8(v1, (struct Unk02140fe8 *) 0x74f8);
    data_ov025_0215a7ec = v2;
    func_020c1b80(v1, v2, 0x74f8);
    func_02005e08((struct Unk02005e08 *) (&b20));
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 8;
    b20.mUnk_16 = 7;
    b20.mUnk_18 = 0x10;
    b20.mUnk_10 = 0x40;
    v3 = (s32) func_0200562c(v1, &b20);
    func_020055fc((struct Unk020055fc *) (v3 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    v4 = func_020038a8(v1, (struct Unk02140fe8 *) 4);
    *v4 = 0;
    data_ov025_0215a7f0 = v4;
    func_020042d8((struct Unk02004270Z *) v3);
    func_020c9304(v1);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) b60);
    v5 = func_020c90bc(v1, (struct Unk020c90bc *) b60);
    v6 = func_020ca604((s32) v5);
    v7 = &v6->mUnk_3c;
    v6->mUnk_3c.mUnk_00 = 0;
    v7->mUnk_04 = 0x400;
    v7->mUnk_08 = 0;
    v6->mUnk_30.mUnk_00 = 0;
    v8 = &v6->mUnk_30;
    v8->mUnk_04 = 0x3000;
    v8->mUnk_08 = 0x7000;
    VEC_Subtract((Vec3 *) v7, (Vec3 *) v8, (Vec3 *) (&v6->mUnk_48));
    v9 = &v6->mUnk_48;
    func_02006a20(v9, v9);
    *data_ov025_0215a7f0 = (s32) v5;
    func_020058f0();
}

void func_ov025_0215a5a0(void) {
    func_020ca618((struct Unk02159e2c *) (*data_ov025_0215a7f0));
    func_ov025_0215a0a0();
    func_020c19ac();
}

void func_ov025_0215a59c(void) {}

s32 func_ov025_0215a4d0(void) {
    s32 v1;

    v1 = 1;
    func_ov025_0215a5d0();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) (*data_ov025_0215a7f0));
        func_ov025_0215a0a0();
        func_020c19ac();
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0 && (u16) (data_0214d5fc.mUnk_02 & 4) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)()) func_ov025_0215a5a0, (s32(*)()) func_ov025_0215a59c);
    func_020c1b3c();
    func_020c92d8();
    func_02004270();
    func_02006894();
    data_ov025_0215a7f0 = 0;
    return 0;
}

void func_ov025_0215a3cc(s32 a0) {
    s32 v1;
    void *v2;
    s32 v3;

    data_ov025_0215a7e4 = a0;
    switch (a0) {
        case 0:
            func_020bf148();
            return;
        case 1:
            func_020bf1c4();
            return;
        case 2:
            func_020c19f4();
            return;
        case 3:
            v1 = data_ov025_0215a7e0 + 1;
            v2 = data_ov025_0215a7f4;
            data_ov025_0215a7e0 = v1;
            sprintf(v2, (char *) data_ov025_0215a7c0, data_ov025_0215a7e0, v1);
            v3 = (s32) data_ov025_0215a7f4;
            sprintf((char *) (v3 + 0x74f5), (char *) data_ov025_0215a7d8, data_ov025_0215a7e0, v3);
            func_020c1b28(0);
            func_020c1b0c(data_ov025_0215a7f4, 0x74f8);
            data_ov025_0215a7e8 = 0;
            return;
        case 4:
            func_020c19f4();
            return;
        default:
            return;
    }
}

// non-matching: size: 4 bytes smaller (0x184 vs 0x188); 18 words differ (first +0x28)
void func_ov025_0215a244(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = OS_DisableInterrupts();
    v2 = func_020c1750();
    v3 = func_020c1794();
    if (func_020c189c() == 5 && func_020bee8c() == 0x14) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    OS_RestoreInterrupts(v1);
    v5 = data_ov025_0215a7e8;
    switch (v5) {
        case 0:
            if (func_020c1a70() != 0) {
                data_ov025_0215a7e8 = 1;
            }
            break;
        case 1:
            v6 = 0;
            if (func_020c1848() != 0) {
                if (func_020c1780() != 0) {
                    v6 = 1;
                }
            } else if (func_020c1824() != 0) {
                v6 = 1;
            }
            if (v6 != 0 && func_020c17a8() != 0) {
                data_ov025_0215a7e8 = 2;
            }
            break;
        case 2:
            if (func_020bee78() != 0) {
                if (v3 != 0) {
                    data_ov025_0215a7e8 = 3;
                }
            } else if (v2 != 0) {
                data_ov025_0215a7e8 = 3;
            }
            break;
        case 3:
            func_ov025_0215a3cc(4);
            break;
    }
    if (data_ov025_0215a7e8 == 3) {
        return;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 2) != 0) {
        func_ov025_0215a3cc(2);
        return;
    }
    if (v4 == 0) {
        return;
    }
    func_020c19f4();
    data_ov025_0215a7e8 = 0;
}

// non-matching: size: 8 bytes smaller (0x19c vs 0x1a4); 29 words differ (first +0x8)
s32 func_ov025_0215a0a0(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = data_ov025_0215a7e4;
    switch (v1) {
        case 0:
            if (func_020c1964() != 0 && (u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                func_ov025_0215a3cc(1);
            }
            break;
        case 1:
            if (func_020c1988() != 0 && (u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                func_ov025_0215a3cc(3);
            }
            break;
        case 3:
            func_ov025_0215a244();
            break;
        case 4:
            if (func_020c189c() == 1) {
                if ((u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                    func_ov025_0215a3cc(0);
                }
            } else {
                if (func_020c189c() == 5 && func_020bee8c() == 0x14) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
                if (v2 != 0) {
                    func_020c19f4();
                }
            }
            break;
        case 2:
            if (func_020c189c() == 1) {
                if ((u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                    func_ov025_0215a3cc(0);
                }
            } else {
                if (func_020c189c() == 5 && func_020bee8c() == 0x14) {
                    v3 = 1;
                } else {
                    v3 = 0;
                }
                if (v3 != 0) {
                    func_020c19f4();
                }
            }
            break;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
        data_ov025_0215a7e4 = 2;
        func_020c19f4();
    }
    func_020c0e70(3);
    return func_020c186c();
}
