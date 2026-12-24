#include "code_020142a4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_02014f54.h"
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
#include "ov003/code_0218c834.h"
#include "code_0200347c.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0202fd60.h"
#include "code_02030d5c.h"
#include "code_020315a8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020208f4.h"
#include "main/code_020300c0.h"
#include "main/code_020306f0.h"
#include "main/code_02031854.h"
#include "main/code_02031f6c.h"
#include "main/code_02037130.h"
#include "ov004/code_021643d4.h"
#include "code_02074848.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

struct Unk02139a24 data_02139a24 = {(s32(*)()) func_0201d1dc, (s32(*)()) func_0202f694, (s32(*)()) func_0202f5a8,
                                    (s32(*)()) func_0202f4b8, (s32(*)()) func_0202f3cc, (s32(*)()) func_0202f2dc};

void (*data_02139a0c[6])() = {func_02015184, func_02015184, func_02015184, func_02014f54, func_02014da4, func_02014ba0};

void func_02014da4(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk02014da4Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    a0->mUnk_100.mUnk_08 = a0->mUnk_100.mUnk_08 + 1;
    v1 = func_020350fc(a0);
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
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        a0->mUnk_100.mUnk_08 = 0;
        return;
    }
    if (a0->mUnk_fc > 0x12c) {
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v7->mUnk_00 = v8;
        if ((u16) ((u32) ((u16) v8 * 0x64) >> 0x10) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    v9 = 0x2710 - func_02027f68(a0, 0);
    v10 = a0->mUnk_100.mUnk_08;
    if (v10 <= v9 >> 2) {
        return;
    }
    a0->mUnk_100.mUnk_08 = 0;
    func_02027f30(a0, 0, 0x2710);
    func_0203e5e8(a0, (s16) (a1 + 0x4c));
}

static inline s32 func_02014ba0_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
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
        return func_ov003_02196338(a0);
    }
    return 0;
}

static inline u16 func_02014ba0_inline2(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_02014ba0(struct Unk0200cf88 *a0, s32 a1) {
    s32 v5;
    s32 v6;

    a0->mUnk_100.mUnk_06 = a0->mUnk_100.mUnk_06 + 1;
    v5 = func_02014ba0_inline(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        if (func_02041914(a0) != 0 && (u32) (a0->mUnk_b8 = a0->mUnk_b8 + 1) >= 2) {
            func_0202812c(a0);
            a0->mUnk_b8 = 0;
        }
        func_02027ed0(a0, 2, 0xfffff448);
        a0->mUnk_100.mUnk_04 = 0xa;
        a0->mUnk_100.mUnk_06 = 0;
    } else if (a0->mUnk_100.mUnk_06 > 0x8ca0) {
        a0->mUnk_100.mUnk_04 = 0x3c;
        a0->mUnk_100.mUnk_06 = 0;
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
    } else if (a0->mUnk_fc > 0x12c && func_02014ba0_inline2(0x64) == 0) {
        func_0202fa6c(a0, (s16) a1);
    }
}

void func_02014b14(struct Unk0200cf88 *a0, s32 a1) {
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
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xd:
        case 0xe:
            break;
        case 7:
        case 9:
        case 0xb:
            a0->mUnk_12e = 0xe000;
            break;
        case 8:
        case 0xa:
        case 0xc:
            a0->mUnk_12e = 0x2000;
            break;
    }
}

void func_02014ab8(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 6);
}

void func_02014808(struct Unk0200cf88 *a0) {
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

void func_02014780(struct Unk0200cf88 *a0) {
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

void func_020146f8(struct Unk0200cf88 *a0) {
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

void func_02014670(struct Unk0200cf88 *a0) {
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

void func_020145e8(struct Unk0200cf88 *a0) {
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

void func_02014560(struct Unk0200cf88 *a0) {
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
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

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 6);
}

void func_020142a4(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk020142a4Y *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;

    v1 = func_02024104(a0, a0->mUnk_f8);
    if (!v1) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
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
    a0->mUnk_100.mUnk_18 = 0;
}
