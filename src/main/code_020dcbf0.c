#include "main/code_020dcbf0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02041bfc.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "code_020c1b80.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dd924.h"
#include "main/code_020de5c8.h"
#include "main/code_020df8dc.h"
#include "main/code_020e0524.h"
#include "main/code_020e8bd4.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020ff1b4.h"
#include "ov006/code_02161f1c.h"
#include "registers.h"

// non-matching: order: ldr r1 at +0xa50, strh r0 at +0xa54 vs strh r0 at +0xa50, ldr r1 at +0xa54
struct Unk021249c8 *func_020dcbf0(void *a0, s32 a1) {
    struct Unk0203b934_108 *v1;
    s16 i;
    s16 j;
    struct Unk021482b8 *v4;
    s32 v5;
    s32 v6;
    u32 v2;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x144);
    func_020ca530((struct Unk020ca530 *) v1, 0xff);
    func_020ca4b0((struct Unk021249c8 *) v1, (s32(*)()) func_020dd924);
    v1->mUnk_1c = (struct Unkov005_021639d8B *) func_020a5fcc();
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_26 = 2;
    v1->mUnk_28 = 0;
    v1->mUnk_2a = 0;
    v1->mUnk_2c = 0;
    v1->mUnk_2e = 0;
    v1->mUnk_30 = 0;
    v1->mUnk_34 = -1;
    v1->mUnk_3a = 0;
    v1->mUnk_38 = 0;
    v1->mUnk_3c = -1;
    v1->mUnk_42 = 0;
    v1->mUnk_40 = 0;
    v1->mUnk_44 = 0;
    v1->mUnk_46 = 0;
    v1->mUnk_48 = func_020deb3c;
    v1->mUnk_4c = func_020de734;
    v1->mUnk_50 = 0;
    v1->mUnk_54 = 0;
    v1->mUnk_56 = 0;
    v1->mUnk_58 = -2;
    v1->mUnk_5a = 0;
    v1->mUnk_5c = 0;
    v1->mUnk_5e = 0;
    v1->mUnk_60 = 0;
    v1->mUnk_64 = 0;
    v1->mUnk_66 = 0;
    v1->mUnk_68 = -1;
    v1->mUnk_6a = 0;
    v1->mUnk_70 = 1;
    v1->mUnk_6c = -1;
    v1->mUnk_74 = 0;
    v1->mUnk_76 = 0;
    v1->mUnk_78 = 0;
    v1->mUnk_7a = 0;
    v1->mUnk_7c = -1;
    v1->mUnk_7e = -1;
    v1->mUnk_80 = 0;
    func_0200669c((struct Unk0200669c *) &v1->mUnk_82);
    v1->mUnk_b4 = 0;
    v1->mUnk_b6 = -1;
    v1->mUnk_b8 = 0;
    v1->mUnk_bc = 0;
    for (i = 0; i < 3; i++) {
        ((s16(*)[2]) & v1->mUnk_86)[i][0] = 0;
        ((s16(*)[2]) & v1->mUnk_86)[i][1] = 0;
    }
    v1->mUnk_94 = 0;
    v1->mUnk_98 = 0;
    v1->mUnk_c4 = 0;
    v1->mUnk_9c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    v1->mUnk_9c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    v1->mUnk_a8.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    v1->mUnk_a8.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    v1->mUnk_a8.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    for (j = 0; j < 3; j++) {
        v1->mUnk_c6[j] = -1;
        v1->mUnk_d0[j].mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
        v1->mUnk_d0[j].mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
        v1->mUnk_d0[j].mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    }
    v1->mUnk_cc = -1;
    v1->mUnk_f4.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    v1->mUnk_f4.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    v1->mUnk_f4.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    v1->mUnk_100 = 0;
    v1->mUnk_102 = 0;
    v1->mUnk_104.mUnk_00 = -1;
    v1->mUnk_104.mUnk_02 = -1;
    v1->mUnk_108 = 0;
    v1->mUnk_10a = 3;
    v1->mUnk_10c = 0;
    v1->mUnk_10e = -1;
    v1->mUnk_110 = -1;
    v1->mUnk_112 = -1;
    v1->mUnk_114 = -1;
    v1->mUnk_116 = 0;
    v1->mUnk_118 = -1;
    v1->mUnk_11a = 0;
    v1->mUnk_11c = -1;
    v1->mUnk_11e = -1;
    v2 = func_020d049c(0)->mUnk_72;
    if (func_020ce710() < 1 && v2 >= 3 && v2 <= 4) {
        v1->mUnk_120 = 0x708;
        v1->mUnk_122 = 0x2a30;
    } else {
        v1->mUnk_120 = -1;
        v1->mUnk_122 = -1;
    }
    v1->mUnk_124 = 0;
    v1->mUnk_128.mUnk_00 = 0xffff;
    v1->mUnk_128.mUnk_02 = 0;
    v1->mUnk_128.mUnk_04 = -1;
    v1->mUnk_130 = -1;
    v1->mUnk_134 = -1;
    v1->mUnk_138 = 0;
    v1->mUnk_13c = 0;
    v1->mUnk_140 = 0;
    switch (data_02159e7c->mUnk_00) {
        case 0:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            if (data_02144478 != 0) {
                v1->mUnk_26 = 1;
                func_020f9c6c();
            } else {
                switch (data_02159e7c->mUnk_0c) {
                    case 12:
                        v4 = func_020ff59c(0, data_02159e7c->mUnk_18);
                        v1->mUnk_26 = 5;
                        func_020f8928(*(s16 *) ((u8 *) v4 + 4), data_02159e7c->mUnk_18);
                        break;
                    case 4:
                    case 5:
                        if (func_020d8e58() >= 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v4 = func_020ff59c(0, data_02159e7c->mUnk_18);
                            v1->mUnk_26 = 5;
                            func_020f8928(*(s16 *) ((u8 *) v4 + 4), data_02159e7c->mUnk_18);
                        }
                        break;
                    case 8:
                    case 9:
                        v1->mUnk_26 = 7;
                        reg_GX_POWCNT |= 0x8000;
                        func_020f8a08();
                        func_020f9aec();
                        break;
                    case 10:
                    case 11:
                        if (data_02159e7c->mUnk_12 != 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 7;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f8a08();
                            func_020f9aec();
                        }
                        break;
                    case 7:
                        if (func_020ced04() != 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 7;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f8a08();
                            func_020f9aec();
                        }
                        break;
                    case 0:
                    case 1:
                    case 2:
                        if (func_020d8e58() >= 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 8;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f89d4();
                            func_020f9aec();
                        }
                        break;
                    case 3:
                    case 6:
                        if (func_020d8e58() >= 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 4;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f8a40();
                            func_020f9aec();
                        }
                        break;
                    default:
                        v1->mUnk_26 = 2;
                        func_020f8a7c();
                        break;
                }
            }
            switch (data_02159e7c->mUnk_0c) {
                case 3:
                    if (func_020d8e58() >= 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xd51;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (func_020d8e58() >= 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc82;
                    }
                    break;
                case 4:
                case 5:
                    if (func_020d8e58() >= 0) {
                        if (data_02159e7c->mUnk_14 >= 0x2329) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb6;
                        } else if (data_02159e7c->mUnk_14 >= 0x1771) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb7;
                        } else if (data_02159e7c->mUnk_14 >= 0xbb9) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb8;
                        } else if (data_02159e7c->mUnk_14 >= 1) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb9;
                        }
                    }
                    break;
                case 6:
                    if (func_020d8e58() >= 0 && data_02159e7c->mUnk_16 == 1) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xd21;
                    }
                    break;
                case -1:
                    if (data_02159e98 != 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc84;
                        data_02159e98 = 0;
                    }
                    break;
            }
            break;
        case 11:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            v1->mUnk_26 = 2;
            v1->mUnk_130 = -2;
            if (func_020e8bd4() == 0) {
                v1->mUnk_128.mUnk_00 = 2;
                v1->mUnk_128.mUnk_02 = 0;
                v1->mUnk_128.mUnk_04 = 0xcf8;
            } else {
                func_02042834((s8) data_02159e7c->mUnk_1c);
            }
            v5 = data_02159e74->mUnk_38 ? data_02159e74->mUnk_38->mUnk_04 : 0;
            if (v5 != 0) {
                v1->mUnk_138 = 1;
            }
            break;
        case 10:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            v1->mUnk_134 = -2;
            v1->mUnk_26 = 2;
            v1->mUnk_128.mUnk_00 = 2;
            v1->mUnk_128.mUnk_02 = 0;
            v1->mUnk_128.mUnk_04 = 0xd4f;
            break;
        case 18:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            v1->mUnk_26 = 2;
            v1->mUnk_128.mUnk_00 = 2;
            v1->mUnk_128.mUnk_02 = 0;
            v1->mUnk_128.mUnk_04 = 0xc8a;
            break;
        case 17:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de628;
            v1->mUnk_26 = 18;
            switch (data_02159e7c->mUnk_1a) {
                case 2:
                    v1->mUnk_118 = 3;
                    v1->mUnk_11c = data_02159e7c->mUnk_0e;
                    if (func_020d049c(v1->mUnk_11c)->mUnk_78 != 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc45;
                    } else {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc30;
                    }
                    break;
                case 3:
                    v1->mUnk_118 = 16;
                    v1->mUnk_11c = data_02159e7c->mUnk_0e;
                    v1->mUnk_128.mUnk_00 = 2;
                    v1->mUnk_128.mUnk_02 = 0;
                    v1->mUnk_128.mUnk_04 = 0xc4e;
                    break;
            }
            break;
        case 12:
            v1->mUnk_4c = func_020de628;
            v1->mUnk_26 = 44;
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 15:
            v1->mUnk_20 |= 1;
            v1->mUnk_26 = 2;
            break;
        case 2:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 33;
            break;
        case 1:
            v1->mUnk_20 |= 0x10;
            v1->mUnk_24 = 2;
            func_020e0dfc((struct Unk020e0dfc *) v1);
            v1->mUnk_48 = func_020deb00;
            v1->mUnk_4c = func_020de614;
            break;
        case 3:
            v1->mUnk_24 = 0;
            v1->mUnk_48 = func_020deb00;
            reg_GX_POWCNT &= ~0x8000;
            if (data_02159e74->mUnk_00 != 0) {
                v1->mUnk_26 = 27;
            } else {
                v1->mUnk_26 = 28;
                v1->mUnk_134 = -2;
                func_ov006_02162a30(1);
                v1->mUnk_128.mUnk_00 = 6;
                v1->mUnk_128.mUnk_02 = 1;
                v1->mUnk_128.mUnk_04 = 0x1edc;
            }
            break;
        case 4:
            v1->mUnk_20 |= 2;
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 30;
            v1->mUnk_48 = func_020deb00;
            v1->mUnk_4c = func_020de5c8;
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 0x8003:
            v1->mUnk_24 = 2;
            v1->mUnk_26 = 45;
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 7:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 34;
            v6 = 0;
            if (data_02159e74->mUnk_38 != 0 && data_02159e74->mUnk_38->mUnk_08 != -1) {
                v6 = 1;
            }
            if (v6 != 0) {
                v1->mUnk_7c = 113;
                if (v1->mUnk_7c != -1) {
                    if (v1->mUnk_76 == 0) {
                        v1->mUnk_76 = 1;
                    } else {
                        func_020dc1e8(v1);
                    }
                }
            }
            break;
        case 6:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 35;
            break;
        case 8:
            v1->mUnk_20 |= 1;
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 38;
            v1->mUnk_7c = 110;
            if (v1->mUnk_7c != -1) {
                if (v1->mUnk_76 == 0) {
                    v1->mUnk_76 = 1;
                } else {
                    func_020dc1e8(v1);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 16:
            v1->mUnk_20 |= 1;
            v1->mUnk_24 = 2;
            v1->mUnk_26 = 39;
            v1->mUnk_7c = data_02159e7c->mUnk_10;
            if (v1->mUnk_7c != -1) {
                if (v1->mUnk_76 == 0) {
                    v1->mUnk_76 = 1;
                } else {
                    func_020dc1e8(v1);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 9:
            v1->mUnk_20 |= 8;
            v1->mUnk_4c = func_020de628;
            v1->mUnk_24 = 0;
            if (data_02159ea8->mUnk_00 != 0) {
                v1->mUnk_26 = 40;
                func_020d2c64(7, 0x1f41, 0, 0, (s32(*)()) 1);
            } else {
                v1->mUnk_26 = 42;
                reg_GX_POWCNT &= ~0x8000;
            }
            break;
        case 13:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 45;
            break;
        case 14:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 45;
            break;
        case 0x8005:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 45;
            break;
        case 0xc000:
            v1->mUnk_26 = 45;
            break;
        case 0xc002:
            v1->mUnk_26 = 45;
            break;
    }
    data_02159e94 = v1;
    func_020066f0(9, (s32(*)()) func_020dfaf8);
    return (struct Unk021249c8 *) v1;
}
