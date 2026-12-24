#include "ov003/code_021843a8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200fd80.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02184f9c.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"

// non-matching: regs, order: 113 words differ (first +0x20)
void func_ov003_02184d6c(struct Unk02025bfc *a0, s32 a1) {
    s32 v1;

    if (func_ov003_02185208((struct Unk0200cf88 *) a0, 3, a1) == 0) {
        v1 = a0->mUnk_152 - 0x1b8;
        switch (v1) {
            case 0:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1ba);
                a0->mUnk_91 = 0;
                return;
            case 1:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1bb);
                a0->mUnk_92 = 0;
                return;
            case 6:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1c0);
                a0->mUnk_91 = 0;
                return;
            case 7:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1c1);
                a0->mUnk_92 = 0;
                return;
        }
        if (func_0203535c(a0) == 0) {
            return;
        }
        func_0203e5e8((struct Unk0200cf88 *) a0, 0xef);
        return;
    }
    if (data_02159e94->mUnk_88 >= 0xa) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, (s16) (a1 + 0x1be));
        if (a0->mUnk_fc <= 0x1e) {
            return;
        }
        if (a1 == 0) {
            func_02023644(a0, 0xb, 3);
            return;
        }
        func_02023644(a0, 0xb, 4);
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, (s16) (a1 + 0x1b8));
    if (a0->mUnk_fc <= 0x1e) {
        return;
    }
    if (a1 == 0) {
        func_02023644(a0, 0xb, 1);
        return;
    }
    func_02023644(a0, 0xb, 2);
}

// non-matching: frame, order: 47 words differ (first +0x4)
void func_ov003_02184c74(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02009ea8 b0;
    u8 b12[12];

    if (func_ov003_02185208((struct Unk0200cf88 *) a0, a1, a2) == 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0xec));
        return;
    }
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    VEC_Subtract((Vec3 *) (a0 + 0x33c), (Vec3 *) ((s16) a2 * (s16) 0xc + (a0 + 0x30c)), (Vec3 *) b12);
    v3 = a2 != 0 ? func_02009ea8(&b0, (struct Unk0206ab00 *) b12) == 0 : func_02009ea8(&b0, (struct Unk0206ab00 *) b12);
    if (v3 != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, (s16) (0x83 - a2));
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, (s16) (0x7f - a2));
}

void func_ov003_02184c30(void *a0, s32 a1, s32 a2) {
    if (func_ov003_02185208(a0, a1, a2) != 0) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0xec));
}

void func_ov003_02184bf8(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xa, 1);
    }
    func_ov003_021851a8((struct Unk0200cf88 *) a0, 0, 0);
}

void func_ov003_02184be8(struct Unk02025bfc *a0) {
    func_ov003_02184f9c(a0, 0);
}

void func_ov003_02184bdc(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02184bcc(struct Unk02025bfc *a0) {
    func_ov003_02184d6c(a0, 0);
}

void func_ov003_02184b94(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xc, 1);
    }
    func_ov003_021851a8((struct Unk0200cf88 *) a0, 4, 0);
}

void func_ov003_02184b80(s32 a0) {
    func_ov003_02184c74(a0, 5, 0);
}

void func_ov003_02184b48(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xe, 1);
    }
    func_ov003_02184c74((s32) a0, 6, 0);
}

void func_ov003_02184b10(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xf, 1);
    }
    func_ov003_02184c30(a0, 7, 0);
}

void func_ov003_02184ad8(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0x10, 1);
    }
    func_ov003_02184c30(a0, 8, 0);
}

void func_ov003_02184aa0(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xa, 2);
    }
    func_ov003_021851a8((struct Unk0200cf88 *) a0, 0, 1);
}

void func_ov003_02184a90(struct Unk02025bfc *a0) {
    func_ov003_02184f9c(a0, 1);
}

void func_ov003_02184a84(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02184a74(struct Unk02025bfc *a0) {
    func_ov003_02184d6c(a0, 1);
}

void func_ov003_02184a3c(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xc, 2);
    }
    func_ov003_021851a8((struct Unk0200cf88 *) a0, 4, 1);
}

void func_ov003_02184a04(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xd, 1);
    }
    func_ov003_02184c74((s32) a0, 5, 1);
}

void func_ov003_021849f0(s32 a0) {
    func_ov003_02184c74(a0, 6, 1);
}

void func_ov003_021849b8(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0xf, 2);
    }
    func_ov003_02184c30(a0, 7, 1);
}

void func_ov003_02184980(struct Unk02025bfc *a0) {
    if (a0->mUnk_fc > 0x1e) {
        func_02023644(a0, 0x10, 2);
    }
    func_ov003_02184c30(a0, 8, 1);
}

void func_ov003_02184940(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02184918(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_0218490c(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021848e8(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_021848c4(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_021848a0(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_02184864(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02184828(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_021847ec(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_021847ac(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02184784(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02184778(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02184754(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02184730(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_021846f4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_021846d0(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02184694(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02184658(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

// non-matching: size, frame: 24 bytes larger (0x8c vs 0x74); 27 words differ (first +0x0)
void func_ov003_021845e4(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xec);
}

// non-matching: size, frame: 24 bytes larger (0x8c vs 0x74); 27 words differ (first +0x0)
void func_ov003_02184570(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xed);
}

// non-matching: size, frame: 24 bytes larger (0x8c vs 0x74); 27 words differ (first +0x0)
void func_ov003_021844fc(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xee);
}

// non-matching: size, frame: 24 bytes larger (0x88 vs 0x70); 27 words differ (first +0x0)
void func_ov003_0218448c(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0203535c(a0);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xef);
}

// non-matching: size, frame: 24 bytes larger (0x8c vs 0x74); 27 words differ (first +0x0)
void func_ov003_02184418(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf0);
}

// non-matching: size, frame: 24 bytes larger (0x88 vs 0x70); 27 words differ (first +0x0)
void func_ov003_021843a8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0203535c(a0);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf1);
}
