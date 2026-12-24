#include "code_020142a4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_020239a4.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202c55c.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02041914.h"
#include "ov003/code_02195e78.h"

void func_02014da4(struct Unk0202644c *a0, s32 a1) {
    struct Unk02014da4Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    a0->mUnk_108 = a0->mUnk_108 + 1;
    v1 = func_020350fc((struct Unk0200cf88 *) a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338((struct Unk0200cf88 *) a0);
    } else {
        v5 = 0;
    }
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        a0->mUnk_108 = 0;
        return;
    }
    if (a0->mUnk_fc > 0x12c) {
        v7 = (s32 *) data_0214da84;
        v8 = *v7 * 0x10dcd + 1;
        *v7 = v8;
        if ((u16) ((u32) ((u16) v8 * 0x64) >> 0x10) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    v9 = 0x2710 - func_02027f68(a0, 0);
    v10 = a0->mUnk_108;
    if (v10 <= v9 >> 2) {
        return;
    }
    a0->mUnk_108 = 0;
    func_02027f30((struct Unk02027aac *) a0, 0, 0x2710);
    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0x4c));
}

// non-matching: size: 8 bytes smaller (0x1fc vs 0x204); 50 words differ (first +0xdc)
void func_02014ba0(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;

    a0->mUnk_100.mUnk_06 = a0->mUnk_100.mUnk_06 + 1;
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 == 0) {
        if (a0->mUnk_100.mUnk_06 <= 0x8ca0) {
            if (a0->mUnk_fc <= 0x12c) {
                return;
            }
            v7 = data_0214da84;
            v8 = v7->mUnk_00 * 0x10dcd + 1;
            v7->mUnk_00 = v8;
            if ((u16) ((u32) ((u16) v8 * 0x64) >> 0x10) != 0) {
                return;
            }
            func_0202fa6c(a0, (s16) a1);
            return;
        }
        a0->mUnk_100.mUnk_04 = 0x3c;
        a0->mUnk_100.mUnk_06 = 0;
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
        return;
    }
    if (func_02041914(a0) != 0 && (u32) (a0->mUnk_b8 = a0->mUnk_b8 + 1) >= 2) {
        func_0202812c((struct Unk0202812c *) a0);
        a0->mUnk_b8 = 0;
    }
    func_02027ed0(a0, 2, 0xfffff448);
    a0->mUnk_100.mUnk_04 = 0xa;
    a0->mUnk_100.mUnk_06 = 0;
}

// non-matching: size: 4 bytes larger (0x90 vs 0x8c); 10 words differ (first +0x2c)
void func_02014b14(struct Unk02014b14 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_93;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        return;
    }
    if (v1 == 0x17) {
        return;
    }
    if (v1 == 0x18) {
        return;
    }
    switch (a1) {
        default:
            return;
        case 0:
            return;
        case 1:
            return;
        case 2:
            return;
        case 3:
            return;
        case 4:
            return;
        case 5:
            return;
        case 6:
            return;
        case 0xd:
            return;
        case 0xe:
            return;
        case 7:
        case 9:
        case 0xb:
            a0->mUnk_12e = 0xe000;
            return;
        case 8:
        case 0xa:
        case 0xc:
            a0->mUnk_12e = 0x2000;
            return;
    }
}

void func_02014ab8(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 0);
}

void func_02014a5c(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 1);
}

void func_02014a00(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 2);
}

void func_020149a4(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 3);
}

void func_02014948(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 4);
}

void func_020148ec(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 5);
}

void func_02014890(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 6);
}

void func_02014808(struct Unk020145e8 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0xe000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 7);
}

void func_02014780(struct Unk020145e8 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0x2000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 8);
}

void func_020146f8(struct Unk020145e8 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0xe000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 9);
}

void func_02014670(struct Unk020145e8 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0x2000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 0xa);
}

void func_020145e8(struct Unk020145e8 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0xe000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 0xb);
}

void func_02014560(struct Unk020145e8 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0x2000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 0xc);
}

void func_02014504(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 0xd);
}

void func_020144a8(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 0xe);
}

void func_0201444c(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 4);
}

void func_020143f0(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 5);
}

void func_02014394(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk020145e8 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 6);
}

// non-matching: size: 4 bytes smaller (0xec vs 0xf0); 14 words differ (first +0x28)
void func_020142a4(struct Unkov003_02187774 *a0, s32 a1) {
    struct Unk020142a4Y *v1;
    s32 *v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk020142a4Y *) func_02024104((struct Unkov003_02170478Z *) a0, a0->mUnk_f8);
    if (!v1) {
        return;
    }
    v2 = (s32 *) data_0214da84;
    v3 = *v2 * 0x10dcd + 1;
    *v2 = v3;
    v4 = (u16) ((u32) ((u16) v3 * 0xa) >> 0x10) == 0;
    func_02022124(a0, a0->mUnk_88, a1, a0->mUnk_f8, v4);
    func_02028174(a0);
    if (a0->mUnk_f8 == 0) {
        func_0202801c(a0, 1, -0xa);
        func_0202801c(a0, 2, 0xa);
    }
    v1->mUnk_02 = v1->mUnk_02 + 0x32;
    a0->mUnk_a3 = 0;
    a0->mUnk_f8 = -1;
    a0->mUnk_118 = 0;
}
