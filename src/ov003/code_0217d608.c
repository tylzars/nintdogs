#include "ov003/code_0217d608.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202a0bc.h"
#include "code_0202ba94.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "ov003/code_0218c400.h"
#include "registers.h"

s32 func_ov003_0217df20(struct Unk02012dc8 *a0, s32 a1, s32 a2) {
    s32 v9;
    struct Unk0214da84 *v8;
    s32 v7;
    s32 v6;
    s32 v5;
    struct Unk0203b934_108 *v4;
    s32 v3;
    s32 v2;
    struct Unk0203b934_108 *v1;

    if (a0->mUnk_93 != 0) {
        switch (a1) {
            case 7:
            case 8:
                if (a0->mUnk_484 == 0) {
                    a0->mUnk_12e = 0x5000;
                } else {
                    a0->mUnk_12e = 0xb000;
                }
                break;
            case 5:
            case 6:
                if (a0->mUnk_484 == 0) {
                    a0->mUnk_12e = 0x2000;
                } else {
                    a0->mUnk_12e = 0xe000;
                }
                break;
        }
        a0->mUnk_3b4 = data_02159e94->mUnk_9c;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v1 = data_02159e94;
        if ((v1->mUnk_84 & 1) != 0) {
            v2 = v1->mUnk_98;
            v3 = v1->mUnk_94;
            if (v2 <= 0) {
                v2 = -v2;
            }
            if (v3 <= 0) {
                v3 = -v3;
            }
            if (v3 + v2 > 0xa) {
                func_02027ed0(a0, 5, 0x1e);
            } else {
                func_02027ed0(a0, 5, -0xa);
            }
        }
    }
    if (func_02026e58(a0) != 0) {
        a0->mUnk_11c = 0;
    } else {
        a0->mUnk_11c = a0->mUnk_11c + 1;
    }
    v4 = data_02159e94;
    v5 = v4->mUnk_98;
    v6 = v4->mUnk_94;
    if (v5 <= 0) {
        v5 = -v5;
    }
    if (v6 <= 0) {
        v6 = -v6;
    }
    if (v6 + v5 > 2) {
        a0->mUnk_11e = a0->mUnk_11e + 1;
    } else {
        v7 = a0->mUnk_11e;
        if (v7 != 0) {
            a0->mUnk_11e = v7 - 1;
        }
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (a0->mUnk_11c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (func_0202bdf0(a0, a1, a2) != 0) {
        return 1;
    }
    if (func_0203614c((struct Unk0200cf88 *) a0) == 0 || func_0202a520((struct Unk0200cf88 *) a0) != 0) {
        return func_ov003_0218c400(a0, a1);
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x190) >> 0x10) != 0) {
        return 0;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x222));
    return 1;
}

// non-matching: frame: 6 words differ (first +0x4)
void func_ov003_0217de58(s32 a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unkov003_0217de58Z b0;
    u8 b12[12];

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    func_020447ac(b12);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x6000), (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) (a0 + 0x2a0), (struct Unk020285d8B *) (a0 + 0x278));
    v3 = (void *) (a0 + 0x278);
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) b12, v3, v3);
    func_02039128((struct Unk02024f08 *) a0);
    func_02037130((struct Unk02037130 *) a0, 0x200);
    if (func_ov003_0217df20((struct Unk02012dc8 *) a0, 7, 0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x20d);
}

// non-matching: frame: 6 words differ (first +0x4)
void func_ov003_0217dd94(s32 a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unkov003_0217dd94Z b0;
    u8 b12[12];

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    func_020447ac(b12);
    func_01ff832c((struct Unkov003_0218927cY *) 0x6000, (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) (a0 + 0x2a0), (struct Unk020285d8B *) (a0 + 0x278));
    v3 = (void *) (a0 + 0x278);
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) b12, v3, v3);
    func_02039128((struct Unk02024f08 *) a0);
    func_02037130((struct Unk02037130 *) a0, 0x200);
    if (func_ov003_0217df20((struct Unk02012dc8 *) a0, 8, 0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x20e);
}

void func_ov003_0217dc04(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;

    if (func_ov003_0217df20(a0, (s16) (a0->mUnk_484 + 7), 1) != 0) {
        return;
    }
    if (func_0202958c(a0) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x64) >> 0x10) != 0) {
        return;
    }
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = (u32) ((u16) v4 * 0xa) >> 0x10;
    v3->mUnk_00 = v4;
    switch (v5) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x215);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x216);
            return;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x217);
            return;
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x218));
            return;
        case 4:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x21a));
            return;
        default:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x20f));
            return;
    }
}

void func_ov003_0217dbf8(struct Unk02012dc8 *a0) {
    func_ov003_0217dc04(a0);
}

void func_ov003_0217dbec(struct Unk02012dc8 *a0) {
    func_ov003_0217dc04(a0);
}

void func_ov003_0217db9c(struct Unk02012dc8 *a0) {
    if (func_ov003_0217df20(a0, 5, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x41) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x211);
}

void func_ov003_0217db4c(struct Unk02012dc8 *a0) {
    if (func_ov003_0217df20(a0, 6, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x10) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x212);
}

void func_ov003_0217da68(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (func_ov003_0217df20(a0, (s16) (a0->mUnk_484 + 5), 1) != 0) {
        return;
    }
    if (func_0202938c(a0) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) ((u16) v2 * 0x32) >> 0x10;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x213));
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x21e));
            return;
    }
}

void func_ov003_0217d984(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (func_ov003_0217df20(a0, (s16) (a0->mUnk_484 + 5), 1) != 0) {
        return;
    }
    if (func_0202938c(a0) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) ((u16) v2 * 0x32) >> 0x10;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x213));
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a0->mUnk_484 + 0x21e));
            return;
    }
}

void func_ov003_0217d934(struct Unk02012dc8 *a0) {
    if (func_ov003_0217df20(a0, 7, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x5e) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x20d);
}

void func_ov003_0217d8e4(struct Unk02012dc8 *a0) {
    if (func_ov003_0217df20(a0, 8, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x2e) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x20e);
}

// non-matching: size: 4 bytes larger (0x1ec vs 0x1e8); 17 words differ (first +0x3c)
void func_ov003_0217d6fc(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (func_ov003_0217df20(a0, a1, 0) != 0) {
        return;
    }
    if (*(s32 *) ((u8 *) a0 + 0x484) == 1 && func_0203547c(a0, 0x10) != 0) {
        v1 = *(s32 *) ((u8 *) &data_0214da84);
        v2 = *(s32 *) ((u8 *) v1) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v1) = v2;
        if ((u16) ((u32) (v2 << 0x10) >> 0x1f) != 0 || *(s16 *) ((u8 *) a0 + 0xf0) == 4) {
            func_0203e5e8(a0, 0x212);
            return;
        }
    }
    if (*(s32 *) ((u8 *) a0 + 0x484) == 1 && func_0203547c(a0, 0x2e) != 0) {
        v3 = *(s32 *) ((u8 *) &data_0214da84);
        v4 = *(s32 *) ((u8 *) v3) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v3) = v4;
        if ((u16) ((u32) (v4 << 0x10) >> 0x1f) != 0) {
            func_0203e5e8(a0, 0x20e);
            return;
        }
    }
    if (*(s32 *) ((u8 *) a0 + 0x484) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x41) != 0) {
        v5 = *(s32 *) ((u8 *) &data_0214da84);
        v6 = *(s32 *) ((u8 *) v5) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v5) = v6;
        if ((u16) ((u32) (v6 << 0x10) >> 0x1f) != 0 || *(s16 *) ((u8 *) a0 + 0xf0) == 4) {
            func_0203e5e8(a0, 0x211);
            return;
        }
    }
    if (*(s32 *) ((u8 *) a0 + 0x484) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x5e) == 0) {
        return;
    }
    v7 = *(s32 *) ((u8 *) &data_0214da84);
    v8 = *(s32 *) ((u8 *) v7) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v7) = v8;
    if ((u16) ((u32) (v8 << 0x10) >> 0x1f) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x20d);
}

void func_ov003_0217d6ec(void *a0) {
    func_ov003_0217d6fc(a0, 7);
}

void func_ov003_0217d6dc(void *a0) {
    func_ov003_0217d6fc(a0, 8);
}

// non-matching: size: 8 bytes larger (0xdc vs 0xd4); 19 words differ (first +0x8)
void func_ov003_0217d608(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = a0->mUnk_484 + 7 << 0x10;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0) {
        v4 = 1;
    }
    v5 = v3 >> 0x10;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        v4 = 0;
    }
    if (func_ov003_0217df20(a0, v5, 0) != 0) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    if (a0->mUnk_484 == 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x20d);
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x20e);
}
