#include "ov004/code_02167b88.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200e3f4.h"
#include "code_0200fd80.h"
#include "code_020135fc.h"
#include "code_0201d674.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_02165004_ov004.h"
#include "ov004/code_02169320.h"
#include "ov004/code_02169ec8.h"
#include "ov004/code_0216c0c4.h"

void func_ov004_02168524(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;

    func_ov004_021696c8((s32) a0, func_0202f9b4(a0));
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        v3 = (u32) ((u16) v2 * 3) >> 0x10;
        switch (v3) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        v6 = (u32) (v5 << 0x10) >> 0x1f;
        switch (v6) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

void func_ov004_0216836c(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;
    struct Unkov004_0216836cZ *v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;

    v1 = func_0202f9b4(a0);
    v2 = func_0200c488(0, 0);
    if (a0->mUnk_154 == 0xb && func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    if (v1 && v2) {
        a0->mUnk_26c = v2->mUnk_08;
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    if (a0->mUnk_fc <= 0x46) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v3->mUnk_00 = v4;
        v5 = (u32) ((u16) v4 * 3) >> 0x10;
        switch (v5) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        v8 = (u32) (v7 << 0x10) >> 0x1f;
        switch (v8) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

// non-matching: size: 4 bytes smaller (0xe4 vs 0xe8); 11 words differ (first +0x18)
void func_ov004_02168284(struct Unk02027aac *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_f0 == 0x52) {
        func_02027f30(a0, 1, 0x2710);
        func_02027f30(a0, 5, 0);
        a0->mUnk_2a0 = 0;
        a0->mUnk_2a4 = 0;
        a0->mUnk_2a8 = 0;
    }
    if (a0->mUnk_112 != 0) {
        v1 = 0;
    } else {
        v2 = a0->mUnk_f0;
        if (v2 != 0 && v2 == 0x6f) {
            v1 = 0;
        } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
            v1 = func_0202d930(a0, 0, 0, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
            v1 = 0;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_02029248((struct Unk0202d3cc *) a0);
}

// non-matching: size: 4 bytes smaller (0xd0 vs 0xd4); 11 words differ (first +0x1c)
void func_ov004_021681b0(struct Unk0202d3cc *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_112 != 0) {
        v1 = 0;
    } else {
        v2 = a0->mUnk_f0;
        if (v2 != 0 && v2 == 0x6f) {
            v1 = 0;
        } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
            v1 = func_0202d930(a0, 0, 0, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
        } else {
            func_02029248(a0);
            v1 = 0;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_02029248(a0);
    func_02027f30((struct Unk02027aac *) a0, 1, 0x2710);
    func_02027f30((struct Unk02027aac *) a0, 5, 0);
    func_020a5860();
}

void func_ov004_02168094(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov004_02168094Z b0;

    if (func_ov004_0216c608() == 0 && (data_02159e94->mUnk_84 & 2) != 0) {
        a0->mUnk_488 = 0;
    }
    if (a0->mUnk_488 < 0x64) {
        b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
        v1 = func_0202daec(a0);
        switch (v1) {
            case 0:
            case 4:
            case 5:
            case 6:
                func_0203e5ac((struct Unk0202644c *) a0, 2, 9);
                a0->mUnk_93 = 5;
                a0->mUnk_3b4 = b0.mUnk_00;
                break;
            case 1:
            case 2:
            case 3:
                func_0203e5ac((struct Unk0202644c *) a0, 2, 6);
                a0->mUnk_93 = 0xa;
                a0->mUnk_3b4 = b0.mUnk_00;
                break;
        }
    }
    if (!func_020350fc(a0)) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
}

// non-matching: size: 20 bytes larger (0x520 vs 0x50c); 115 words differ (first +0x84)
s32 func_ov004_02167b88(struct Unk02025bfc *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk021555f8B *v4;
    struct Unk021249c8 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u16 v16;
    struct Unk0214da84 *v17;
    s32 v18;
    struct Unk0214da84 *v19;
    s32 v20;
    u16 v21;
    struct Unkov004_02167b88Z b8;
    struct Unkov004_02167b88Y b20;
    struct Unkov004_02167b88X b30;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094((struct Unk0200cf88 *) a0);
    if (a0->mUnk_112 != 0) {
        v1 = 0;
    } else {
        v2 = a0->mUnk_f0;
        if (v2 != 0 && v2 == 0x6f) {
            v1 = 0;
        } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
            v1 = func_0202d930(a0, 0, (s16) a1, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
            v1 = 0;
        }
    }
    if (v1 != 0) {
        return 1;
    }
    v3 = data_02159e94->mUnk_7a;
    if (v3 >= 0) {
        v4 = data_021555f8;
        v5 = v4->mUnk_20 > v3 ? v4->mUnk_04[v3] : 0;
    } else {
        v5 = 0;
    }
    if (v5) {
        v6 = v5->mUnk_8c.mUnk_04;
        v7 = v6 == 0 || v6 == 2 ? 1 : v5->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v5) == 0;
        if (v7 == 0 && v5->mUnk_8c.mUnk_0a == 0x14) {
            b8.mUnk_00 = v5->mUnk_bc;
            v8 = b8.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
            if (v8 > 0 && v8 < 0x1000) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4bd);
                v9 = 1;
            } else {
                v9 = 0;
            }
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    if (v9 != 0) {
        return 1;
    }
    if (a2 == 0 || func_0203535c(a0) == 0) {
        if (a0->mUnk_fc <= 0x3c) {
            return 0;
        }
        v10 = data_0214da84;
        v11 = v10->mUnk_00 * 0x10dcd + 1;
        v10->mUnk_00 = v11;
        if ((u16) ((u32) ((u16) v11 * 0x64) >> 0x10) != 0) {
            return 0;
        }
        b30.mUnk_00[0] = data_ov004_0216e2fc.mUnk_00;
        b30.mUnk_02 = data_ov004_0216e2fc.mUnk_02;
        b30.mUnk_04 = data_ov004_0216e2fc.mUnk_04;
        b30.mUnk_06 = data_ov004_0216e2fc.mUnk_06;
        *(u16 *) ((u8 *) &b30 + 8) = data_ov004_0216e2fc.mUnk_08;
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        v12 = data_0214da84;
        v13 = v12->mUnk_00 * 0x10dcd + 1;
        v12->mUnk_00 = v13;
        if ((u16) ((u32) (b30.mUnk_00[a0->mUnk_8e] * (u16) v13) >> 0x10) == 0) {
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v16 = (u32) ((u16) v15 * 5) >> 0x10;
            v14->mUnk_00 = v15;
            switch (v16) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ac);
                    break;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ad);
                    break;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ae);
                    break;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4af);
                    break;
                case 4:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4b0);
                    break;
            }
        } else {
            func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
        }
        return 1;
    }
    b20.mUnk_00[0] = data_ov004_0216e2fc.mUnk_00;
    b20.mUnk_02 = data_ov004_0216e2fc.mUnk_02;
    b20.mUnk_04 = data_ov004_0216e2fc.mUnk_04;
    b20.mUnk_06 = data_ov004_0216e2fc.mUnk_06;
    *(u16 *) ((u8 *) &b20 + 8) = data_ov004_0216e2fc.mUnk_08;
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    v17 = data_0214da84;
    v18 = v17->mUnk_00 * 0x10dcd + 1;
    v17->mUnk_00 = v18;
    if ((u16) ((u32) (b20.mUnk_00[a0->mUnk_8e] * (u16) v18) >> 0x10) == 0) {
        v19 = data_0214da84;
        v20 = v19->mUnk_00 * 0x10dcd + 1;
        v21 = (u32) ((u16) v20 * 5) >> 0x10;
        v19->mUnk_00 = v20;
        switch (v21) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ac);
                break;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ad);
                break;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ae);
                break;
            case 3:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4af);
                break;
            case 4:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4b0);
                break;
        }
    } else {
        func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
    }
    return 1;
}
