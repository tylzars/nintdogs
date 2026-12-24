#include "main/code_020dedf8.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02034b38.h"
#include "code_02041bfc.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "code_020b9384.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020d73dc.h"
#include "main/code_020dbb00.h"
#include "main/code_020df848.h"
#include "main/code_020df8dc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "ov000/code_0215a0a0_ov000.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0216c0c4.h"
#include "ov006/code_02161f1c.h"
#include "registers.h"

void func_020dedf8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;

    v1 = *(s16 *) ((u8 *) a0 + 0x26);
    *(u16 *) ((u8 *) a0 + 0x26) = *(s16 *) ((u8 *) a0 + 0x28);
    *(u16 *) ((u8 *) a0 + 0x28) = 0;
    *(u16 *) ((u8 *) a0 + 0x2a) = 0;
    *(u16 *) ((u8 *) a0 + 0x2e) = 0;
    *(u16 *) ((u8 *) a0 + 0x30) = 0;
    v2 = *(s16 *) ((u8 *) a0 + 0x26);
    switch (v2) {
        case 2:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f8a7c();
            break;
        case 4:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f8a40();
            func_020f9aec();
            break;
        case 9:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020d2c64(0, 0x4c4, 0, 0, 0);
            break;
        case 0xa:
            v3 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
            switch (v3) {
                case 0xa:
                    if (*(s32 *) ((u8 *) a0 + 0x134) != -3) {
                        func_020d2c64(2, 0xd50, 0, 0, 0);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        func_020d2c64(2, 0xd50, (s32(*)()) 1, (s32(*)())((s32) func_020df894), 0);
                    } else {
                        func_020d2c64(2, 0xd50, (s32(*)()) 1, (s32(*)())((s32) func_020df894), (s32(*)()) 1);
                    }
                    break;
                case 3:
                    if (*(s32 *) ((u8 *) a0 + 0x134) != -3) {
                        func_020d2c64(6, 0x1edd, 0, 0, (s32(*)()) 1);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        func_020d2c64(6, 0x1ede, 0, (s32(*)())((s32) func_020df894), 0);
                    } else {
                        func_020d2c64(6, 0x1ede, 0, (s32(*)())((s32) func_020df894), (s32(*)()) 1);
                    }
                    break;
                case 0xb:
                    if (*(s32 *) ((u8 *) a0 + 0x130) != -3) {
                        func_020d2c64(2, 0xd16, 0, 0, 0);
                    } else {
                        func_020d2c64(2, 0xd17, 0, (s32(*)())((s32) func_020df8dc), 0);
                    }
                    break;
                case 0x12:
                    func_020d2c64(2, 0xc8b, 0, 0, 0);
                    break;
            }
            break;
        case 0x10:
            v4 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
            switch (v4) {
                case 9:
                    if (*(s16 *) ((u8 *) a0 + 0x7c) == -1) {
                        *(u16 *) ((u8 *) a0 + 0x7c) = 0x70;
                        if (*(s16 *) ((u8 *) a0 + 0x7c) != -1) {
                            if (*(s16 *) ((u8 *) a0 + 0x76) == 0) {
                                *(u16 *) ((u8 *) a0 + 0x76) = 1;
                            } else {
                                func_020dc1e8(a0);
                            }
                        }
                    }
                    break;
                case 0xb:
                    func_020d2c64(2, 0xcf9, 0, (s32(*)())((s32) func_020ea260), 0);
                    func_020b95a0((struct Unk020b89fc *) (func_020a5fcc() + 0x88), 2);
                    *(u16 *) ((u8 *) a0 + 0x7c) = 0x71;
                    if (*(s16 *) ((u8 *) a0 + 0x7c) != -1) {
                        if (*(s16 *) ((u8 *) a0 + 0x76) == 0) {
                            *(u16 *) ((u8 *) a0 + 0x76) = 1;
                        } else {
                            func_020dc1e8(a0);
                        }
                    }
                    break;
                default:
                    func_020d2c64(2, 0xce4, 0, (s32(*)())((s32) func_020ea260), 0);
                    func_020426ec();
                    func_020b95a0((struct Unk020b89fc *) (func_020a5fcc() + 0x88), 2);
                    *(u16 *) ((u8 *) a0 + 0x7c) = 0x70;
                    if (*(s16 *) ((u8 *) a0 + 0x7c) != -1) {
                        if (*(s16 *) ((u8 *) a0 + 0x76) == 0) {
                            *(u16 *) ((u8 *) a0 + 0x76) = 1;
                        } else {
                            func_020dc1e8(a0);
                        }
                    }
                    break;
            }
            *(u16 *) ((u8 *) a0 + 0x102) = 0;
            break;
        case 0x11:
            func_020d2c64(2, 0xcfb, 0, (s32(*)())((s32) func_020e9510), 0);
            break;
        case 0x12:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            v5 = *(s16 *) ((u8 *) a0 + 0x118);
            switch (v5) {
                case 0:
                    if (func_020ce710() >= 1) {
                        func_020d2c64(2, 0xc26, (s32(*)()) 1, (s32(*)())((s32) func_020ec610), 0);
                    } else {
                        func_020d2c64(2, 0xc26, 0, (s32(*)())((s32) func_020ec610), 0);
                    }
                    break;
                case 0x18:
                    func_020d2c64(2, 0xc54, 0, (s32(*)())((s32) func_020ec610), 0);
                    break;
                case 0x19:
                    func_020f87e4();
                    break;
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x16:
                case 0x17:
                case 0x1a:
                case 0x1b:
                case 0x1c:
                    break;
            }
            break;
        case 0x14:
            reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
            v6 = *(s16 *) ((u8 *) a0 + 0x118);
            switch (v6) {
                case 0x11:
                    func_020d2c64(2, 0xc4e, (s32(*)()) 1, (s32(*)())((s32) func_020ec610), 0);
                    break;
                case 0x16:
                    func_020d2c64(2, 0xc52, 0, (s32(*)())((s32) func_020ec610), 0);
                    break;
                case 0x1a:
                    func_020d2c64(2, 0xc58, 0, (s32(*)())((s32) func_020ec610), 0);
                    break;
            }
            break;
        case 0x13:
            func_020f94a4(8, 0, 0);
            break;
        case 7:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f8a08();
            func_020f9aec();
            break;
        case 8:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f89d4();
            func_020f9aec();
            break;
        case 5:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f8ab8();
            v7 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
            if (v7 == 0xa || v7 == 0xb || v7 == 0x12) {
                func_020f83fc(2);
            } else {
                func_020f83fc(0);
            }
            func_020f9aec();
            break;
        case 6:
            if (v1 == 2) {
                func_02034f60();
            }
            v8 = *(s16 *) ((u8 *) a0 + 0x7c) - 0x4f;
            switch (v8) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                    v9 = 0;
                    break;
                default:
                    v9 = 1;
                    break;
            }
            if (v9 != 0) {
                reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
                func_020f9aec();
                func_020f8ad8();
            } else {
                reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
                func_020f9aec();
                func_020f8ac8();
            }
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_021555f8) + 0x24) = 0;
            break;
        case 3:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f8794(2);
            break;
        case 0xb:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            break;
        case 0xc:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            break;
        case 0xd:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f88e4();
            break;
        case 0xe:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f94a4(0xb, 1, func_020ce86c());
            break;
        case 0xf:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f94a4(0x1b, 1, (u8 *) func_020ce7cc());
            break;
        case 0x15:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020f94a4(0xb, 0, 0);
            break;
        case 0x19:
            func_020d2c64(2, 0xc20, 0, (s32(*)())((s32) func_020eac04), 0);
            break;
        case 0x28:
            func_ov004_0215a8bc();
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_020d2c64(7, 0x1f41, 0, 0, (s32(*)()) 1);
            func_ov004_0215a10c();
            func_ov004_0216c78c();
            break;
        case 0x29:
            reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
            func_020d2c10();
            func_020d2c64(7, 0x1f42, 0, 0, (s32(*)()) 1);
            func_ov004_0215a174();
            func_ov004_0216c680();
            break;
        case 0x2a:
            func_ov004_0215a8ec();
            break;
        case 0x2b:
            v10 = func_020ce8c4();
            if (v10 <= 0x77) {
                func_020d2c64(7, 0x1f5e, 0, (s32(*)())((s32) func_020e5f6c), 0);
            } else if (v10 <= 0x12b) {
                func_020d2c64(7, 0x1f5f, 0, (s32(*)())((s32) func_020e5f6c), 0);
            } else if (v10 <= 0x1f3) {
                func_020d2c64(7, 0x1f60, 0, (s32(*)())((s32) func_020e5f6c), 0);
            } else {
                v11 = func_ov004_0215a0c8();
                if (v11 != 0) {
                    v12 = func_ov000_0215a0a0(v11);
                    if (v12 >= 6) {
                        func_020d2c64(7, 0x1f57, 0, (s32(*)())((s32) func_020e5f6c), 0);
                    } else if (v12 >= 5) {
                        func_020d2c64(7, 0x1f56, 0, (s32(*)())((s32) func_020e5f6c), 0);
                    } else if (v12 >= 1) {
                        func_020d2c64(7, 0x1f55, 0, (s32(*)())((s32) func_020e5f6c), 0);
                    } else {
                        func_020d2c64(7, 0x1f58, 0, (s32(*)())((s32) func_020e5f6c), 0);
                    }
                } else {
                    func_020d2c64(7, 0x1f59, 0, (s32(*)())((s32) func_020e5f6c), 0);
                }
            }
            break;
        case 0x1c:
            func_ov006_02162a30(1);
            break;
        case 0x23:
            func_020f87e4();
            break;
        case 0x24:
            func_020f8ab8();
            func_020f83fc(1);
            break;
    }
    if (func_02003a6c() != 0) {
        func_02003d54();
    } else if (func_02003a34() != 0) {
        func_02003d80(0x14);
    }
    *(u16 *) ((u8 *) a0 + 0x2c) = 0;
}
