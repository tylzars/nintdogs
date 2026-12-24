#include "ov003/code_02177c58.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202a0bc.h"
#include "code_0202c55c.h"
#include "code_0202cde8.h"
#include "code_0202f2dc.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "main/code_020298c0.h"
#include "ov003/code_02189794.h"
#include "ov003/code_02195e78.h"
#include "registers.h"

// non-matching: size: 16 bytes larger (0x774 vs 0x764); 111 words differ (first +0x4c)
void func_ov003_02177c58(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                         s32 a10, s32 a11) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    struct Unk0203b934_108 *v6;
    s32 v7;
    s32 v8;
    struct Unkov003_02177c58 *v9;
    s32 v10;
    s32 v11;
    struct Unk0203b934_108 *v12;
    s32 v13;
    s32 v14;
    struct Unk0202a610 *v15;
    s32 v16;
    s32 v17;
    struct Unk0214da84 *v18;
    s32 v19;
    u32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;

    v1 = a0->mUnk_8b;
    v2 = 0;
    v3 = 0x3c;
    if (v1 != 1) {
        if (v1 == 2) {
            v3 += 0xf0;
        }
    } else {
        v3 += 0x3c;
    }
    v4 = a0->mUnk_8e;
    if (v4 == 0 || v4 == 1) {
        v3 += 0x78;
    }
    a0->mUnk_464 = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c()) {
        if ((data_02159e94->mUnk_84 & 1) != 0) {
            func_02027ed0(a0, 1, 5);
        } else {
            func_02027ed0(a0, 1, -0x32);
        }
        if (a4 != 0) {
            func_020394f8((struct Unk020145e8 *) a0);
        }
        v5 = func_02026e58(a0);
        func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v5);
        if (v5 != 0) {
            v6 = data_02159e94;
            v7 = v6->mUnk_98;
            v8 = v6->mUnk_94;
            if (v7 <= 0) {
                v7 = -v7;
            }
            if (v8 <= 0) {
                v8 = -v8;
            }
            if (v8 + v7 > 2) {
                a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e + 1;
            } else {
                v9 = &a0->mUnk_100;
                v10 = v9->mUnk_1e;
                if (v10 != 0) {
                    v9->mUnk_1e = v10 - 1;
                }
            }
        } else {
            v9 = &a0->mUnk_100;
            v10 = v9->mUnk_1e;
            if (v10 != 0) {
                v9->mUnk_1e = v10 - 1;
            }
        }
        if (a6 != 0) {
            a0->mUnk_464 = v5;
            v11 = a0->mUnk_100.mUnk_1e;
            if ((u32) v11 > 0x14 && v11 > v3 - 0x14) {
                func_0203e5ac((struct Unk0202644c *) a0, 1, a8);
                a0->mUnk_97 = a10;
            } else {
                func_0203e5ac((struct Unk0202644c *) a0, 1, a9);
                a0->mUnk_97 = a11;
            }
            if (a0->mUnk_464 != 0) {
                a0->mUnk_b9 = 1;
            } else {
                a0->mUnk_b9 = 0;
            }
        }
        if (func_02022e04(a0, 0x25) != 0) {
            if (func_020399a4(a0) != 0) {
                func_020a5a1c(8, (struct Unk020b89fc *) a0->mUnk_88);
                func_02039948(a0);
            }
        } else if (a3 != 0) {
            if (a0->mUnk_100.mUnk_1a > 0x64) {
                func_0202d804(a0, 0);
            } else {
                v12 = data_02159e94;
                v13 = v12->mUnk_86;
                if (v13 > -0x46 && v13 < 0x46 && v12->mUnk_88 > 0x4b) {
                    if (func_020399a4(a0) != 0) {
                        func_020a5a1c(0xe, (struct Unk020b89fc *) a0->mUnk_88);
                        func_02039948(a0);
                    }
                    v2 = (data_02159e94->mUnk_84 & 1) != 0;
                } else if (v12->mUnk_88 < -0xa) {
                    func_0202d804(a0, 0);
                }
            }
        }
    }
    if (a0->mUnk_8b != 1 && func_02022dc0(a0) == 0) {
        a0->mUnk_488 = a0->mUnk_488 + 1;
    }
    if (a0->mUnk_f0 == 1) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    if (func_02022e04(a0, 1) != 0) {
        if (data_02159e7c->mUnk_00 != 0x11) {
            func_0203df68((struct Unk02028ec4 *) a0, func_020234f8(a0, (u16) (a0->mUnk_f0 - 0xc), a0->mUnk_a5));
            func_02028ec4((struct Unk02028ec4 *) a0, 0xe, (a1 + 1) & 0xff);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
        }
    }
    if (a5 != 0 && func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) == 0 && func_0202c55c(a0, a1) != 0) {
        return;
    }
    if (func_020298c0((struct Unk020298c0 *) a0, a1, a2, 0) != 0) {
        return;
    }
    if (func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) == 0 &&
        (func_02026de0(a0) != 0 || func_02026d2c((struct Unk020138fc *) a0) != 0)) {
        if (func_02026de0(a0) == 0) {
            v14 = func_020382c4(a0);
            switch (v14) {
                case 0:
                    func_0203e5e8(a0, 0x30f);
                    break;
                case 1:
                    func_0203e5e8(a0, 0x311);
                    break;
                case 2:
                    func_0203e5e8(a0, 0x312);
                    break;
                case 3:
                    func_0203e5e8(a0, 0x313);
                    break;
            }
            if (a0->mUnk_f0 == 1) {
                func_02029248((struct Unk0202d3cc *) a0);
                return;
            }
            if (func_02022e04(a0, 1) == 0) {
                return;
            }
            func_02029248((struct Unk0202d3cc *) a0);
            return;
        }
        v15 = func_020350fc(a0);
        if (v15) {
            func_ov003_021964c0(a0, v15, data_02139d70[a1]);
            return;
        }
        func_0202fa5c(a0);
        return;
    }
    if (func_0202a520(a0) != 0) {
        if (a7 == 0) {
            return;
        }
        func_0203e5e8(a0, 0x35a);
        func_02033dd4((struct Unk02025bfc *) a0);
        return;
    }
    v16 = a0->mUnk_100.mUnk_1e;
    if (v16 > v3) {
        v17 = a0->mUnk_464;
        switch (v17) {
            default:
                return;
            case 1:
                func_0203e5e8(a0, (s16) (a1 + 0xf5));
                return;
            case 2:
                func_0203e5e8(a0, (s16) (a1 + 0xfe));
                return;
            case 3:
                func_0203e5e8(a0, (s16) (a1 + 0x107));
                return;
        }
    } else {
        if (v2 != 0) {
            v18 = data_0214da84;
            v19 = v18->mUnk_00 * 0x10dcd + 1;
            v18->mUnk_00 = v19;
            v20 = (u32) ((u16) v19 * 0x14) >> 0x10 << 0x10;
            v21 = data_02139e0c[a0->mUnk_8d];
            if (v21 > v20 >> 0x10) {
                v22 = a0->mUnk_8b;
                switch (v22) {
                    case 0:
                    case 2:
                    case 3:
                        func_0203e5e8(a0, 0x38f);
                        return;
                    case 1:
                        func_0203e5e8(a0, 0x391);
                        return;
                    case 4:
                    case 5:
                    default:
                        return;
                }
            }
        }
        if (a7 == 0) {
            return;
        }
        v23 = data_02159e7c->mUnk_00;
        if (v23 == 1 || v23 == 4) {
            func_0203e5e8(a0, 0x3ab);
            return;
        }
        v24 = func_020382c4(a0);
        switch (v24) {
            case 0:
                func_0203e5e8(a0, 0x3ab);
                return;
            case 1:
                func_0203e5e8(a0, 0x3ad);
                return;
            case 2:
                func_0203e5e8(a0, 0x3ae);
                return;
            case 3:
                func_0203e5e8(a0, 0x3af);
                return;
            default:
                return;
        }
    }
}
