#include "code_02007de4.h"
#include "code_02006fd8.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02080f80.h"
#include "itcm/code_01ff8058.h"
#include "code_02058408.h"
#include "itcm/code_01ffab98.h"
#include "ov003/code_0218a244.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "main/code_020554bc.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "fixed_arctangent.h"
#include "code_0208d820.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "code_02074848.h"
#include "code_020142a4.h"
#include "fixed_divide_and_square_root.h"
#include "code_02067c84.h"
#include "code_02081aec.h"
#include "code_0206cbc4.h"
#include "code_0207cf7c.h"
#include "code_020861e0.h"
#include "color_blend_and_background_affine.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"
#include "code_02090d30.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/code_020dbb00.h"
#include "main/data_0213aa1c.h"
#include "data_02139014.h"
#include "code_02067ef8.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_021643d4.h"
#include "main/code_020cfe78.h"
#include "code_0205ece8.h"
#include "code_02066fe4.h"
#include "code_0206810c.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "sin_cos_table.h"

static inline u16 func_02014188_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_02013f50_inline(struct Unk0200cf88 *a0) {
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

static inline s32 func_02013f50_inline2(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_02013f50_inline(a0);
    return v2 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, a1) != 0;
}

static inline void func_0201377c_inline(struct Unk0200cf88 *a0, u16 a1, s32 a2) {
    if (a0->mUnk_fc <= a1) {
        return;
    }
    if (func_02014188_inline(a1) != 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

static inline s32 func_02013f50_inline3(struct Unk0200cf88 *a0) {
    if (func_02013f50_inline2(a0, 0) != 0) {
        return 1;
    }
    if (func_0203535c(a0) == 0) {
        return 0;
    }
    func_0203e5e8(a0, 0);
    return 1;
}

static inline void func_0201408c_inline(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_152[0] == 0x113 && func_0203547c(a0, 0x13) != 0 && func_02027f68(a0, 7) >> 9 < 5 &&
        (v1 = func_020093f8(a0, 0x3e, 2, 0, 0)) != -1) {
        v2 = func_02028120(a0);
        a0->mUnk_8fc[v1]->mUnk_44 = MUL_FIXED12_ROUNDED_S64(v2, 0xe66);
    }
    if (a1 == 0 && func_0203547c(a0, 0x45) == 0) {
        return;
    }
    func_0200925c(a0, 0x3e, 2);
}

static inline s32 func_02013a6c_inline(struct Unk0200cf88 *a0) {
    if (func_0203535c(a0) == 0) {
        return 0;
    }
    a0->mUnk_100.mUnk_04 = 0;
    func_02027f30(a0, 2, 0);
    func_ov003_0218c730(a0);
    return 1;
}

void func_02014188(struct Unk02014188 *a0, s32 a1) {
    if (a1 != 0) {
        switch (func_02014188_inline(0x1e)) {
            case 0:
            case 1:
            case 2:
                func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x15);
                break;
            case 3:
            case 4:
            case 5:
                func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x16);
                break;
            case 6:
                func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x17);
                break;
            case 7:
                a0->mUnk_12e = 0;
                break;
            case 8:
                a0->mUnk_12e = 0x800;
                break;
            case 9:
                a0->mUnk_12e = 0xf800;
                break;
        }
    } else {
        func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0);
        a0->mUnk_12e = 0;
    }
}

void func_0201408c(struct Unk0200cf88 *a0, s32 a1) {
    func_0201408c_inline(a0, a1);
}

void func_02013f50(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02013f50_inline3(a0);
}

void func_02013e14(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02013f50_inline3(a0);
}

void func_02013be8(struct Unk0200cf88 *a0) {
    s32 v1;

    func_02022b6c(a0);
    v1 = func_02013f50_inline3(a0);
    func_0201408c_inline(a0, v1);
}

void func_02013aac(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02013f50_inline3(a0);
}

void func_02013a6c(struct Unk0200cf88 *a0) {
    func_02013a6c_inline(a0);
}

void func_02013a2c(struct Unk0200cf88 *a0) {
    func_02013a6c_inline(a0);
}

void func_020138fc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02013a6c_inline(a0);
    func_0201408c_inline(a0, v1);
}

void func_0201377c(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02013f50_inline2(a0, 0xd) != 0) {
        return;
    }
    func_0201377c_inline(a0, 0x64, 0xd);
}

void func_020135fc(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02013f50_inline2(a0, 0xe) != 0) {
        return;
    }
    func_0201377c_inline(a0, 0x64, 0xe);
}

static inline u16 func_02012dc8_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline void func_02012dc8_inline2(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02027f68(a0, 7) >> 9;
    if (v1 < 5) {
        v2 = a0->mUnk_162[0];
        switch (v2) {
            case 0xd:
            case 0x3d:
            case 0x5e:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    if (func_02012dc8_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_021384f8[a0->mUnk_88]);
                    }
                }
                break;
            case 0xc:
            case 0x3c:
            case 0x5f:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    if (func_02012dc8_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_02138504[a0->mUnk_88]);
                    }
                }
                break;
        }
    }
}

static inline s32 func_02013480_inline(struct Unk0200cf88 *a0) {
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

static inline s32 func_02013480_inline2(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_02013480_inline(a0);
    return v2 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, a1) != 0;
}

static inline void func_02013480_inline3(struct Unk0200cf88 *a0, u16 a1, s32 a2) {
    if (a0->mUnk_fc <= a1) {
        return;
    }
    if (func_02012dc8_inline(a1) != 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_02013480(struct Unk0200cf88 *a0) {
    if (func_02013480_inline2(a0, 0xd) != 0) {
        return;
    }
    func_02013480_inline3(a0, 0x64, 0xd);
}

void func_02013304(struct Unk0200cf88 *a0) {
    if (func_02013480_inline2(a0, 0xe) != 0) {
        return;
    }
    func_02013480_inline3(a0, 0x64, 0xe);
}

void func_02013184(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02013480_inline2(a0, 0xd) != 0) {
        return;
    }
    func_02013480_inline3(a0, 0x64, 0xd);
}

void func_02013004(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02013480_inline2(a0, 0xe) != 0) {
        return;
    }
    func_02013480_inline3(a0, 0x64, 0xe);
}

void func_02012dc8(struct Unk0200cf88 *a0) {
    func_02012dc8_inline2(a0);
}

void func_02012a80(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02012dc8_inline2(a0);
    if (func_02013480_inline2(a0, 0) != 0) {
        return;
    }
    func_02013480_inline3(a0, 0x64, 0x69);
}

static inline u16 func_02012738_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline void func_02012738_inline2(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02027f68(a0, 7) >> 9;
    if (v1 < 5) {
        v2 = a0->mUnk_162[0];
        switch (v2) {
            case 0xd:
            case 0x3d:
            case 0x5e:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    if (func_02012738_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_021384f8[a0->mUnk_88]);
                    }
                }
                break;
            case 0xc:
            case 0x3c:
            case 0x5f:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    if (func_02012738_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_02138504[a0->mUnk_88]);
                    }
                }
                break;
        }
    }
}

static inline s32 func_02012738_inline3(struct Unk0200cf88 *a0) {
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

static inline s32 func_02012738_inline4(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_02012738_inline3(a0);
    return v2 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, a1) != 0;
}

static inline void func_02012738_inline5(struct Unk0200cf88 *a0, u16 a1, s32 a2) {
    if (a0->mUnk_fc <= a1) {
        return;
    }
    if (func_02012738_inline(a1) != 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_02012738(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02012738_inline2(a0);
    if (func_02012738_inline4(a0, 0) != 0) {
        return;
    }
    func_02012738_inline5(a0, 0x64, 0x6a);
}

void func_020123f0(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02012738_inline2(a0);
    if (func_02012738_inline4(a0, 2) != 0) {
        return;
    }
    func_02012738_inline5(a0, 0x64, 0x6d);
}

void func_020120a8(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02012738_inline2(a0);
    if (func_02012738_inline4(a0, 3) != 0) {
        return;
    }
    func_02012738_inline5(a0, 0x64, 0x6e);
}

static inline u16 func_02011d60_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline void func_02011d60_inline2(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02027f68(a0, 7) >> 9;
    if (v1 < 5) {
        v2 = a0->mUnk_162[0];
        switch (v2) {
            case 0xd:
            case 0x3d:
            case 0x5e:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    if (func_02011d60_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_021384f8[a0->mUnk_88]);
                    }
                }
                break;
            case 0xc:
            case 0x3c:
            case 0x5f:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    if (func_02011d60_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_02138504[a0->mUnk_88]);
                    }
                }
                break;
        }
    }
}

static inline s32 func_02011d60_inline3(struct Unk0200cf88 *a0) {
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

static inline s32 func_02011d60_inline4(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_02011d60_inline3(a0);
    return v2 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, a1) != 0;
}

static inline void func_02011d60_inline5(struct Unk0200cf88 *a0, u16 a1, s32 a2) {
    if (a0->mUnk_fc <= a1) {
        return;
    }
    if (func_02011d60_inline(a1) != 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_02011d60(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02011d60_inline2(a0);
    if (func_02011d60_inline4(a0, 5) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0x71);
}

void func_02011a18(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02011d60_inline2(a0);
    if (func_02011d60_inline4(a0, 6) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0x72);
}

void func_02011898(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02011d60_inline4(a0, 0xd) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0xd);
}

void func_02011718(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02011d60_inline4(a0, 0xe) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0xe);
}

void func_020115cc(struct Unk0200cf88 *a0) {
    s32 v5;
    s32 v6;

    v5 = func_02011d60_inline3(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v6 != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x28, 0);
}

void func_02011450(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

static inline s32 func_02011218_inline(struct Unk0200cf88 *a0) {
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

static inline u16 func_02011218_inline2(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_02011218(struct Unk0200cf88 *a0) {
    s32 v2;
    s32 v12;
    s32 v13;

    if (a0->mUnk_152[0] == 0x15c) {
        if (func_0203535c(a0) != 0) {
            func_0203e5ac(a0, 0, 0x15d);
        }
    } else {
        v2 = func_02028120(a0) >> 5;
        a0->mUnk_3b4.x += v2 * (func_02011218_inline2(0xa) - 5);
        a0->mUnk_3b4.y += v2 * (func_02011218_inline2(0xa) - 5);
        a0->mUnk_3b4.z += v2 * (func_02011218_inline2(0xa) - 5);
    }
    v12 = func_02011218_inline(a0);
    v13 = v12 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v13 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x28) {
        return;
    }
    if (func_02011218_inline2(0x28) != 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02011098(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 2, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 2) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x87);
}

void func_02010f18(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 3, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 3) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x88);
}

void func_02010d98(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 2, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 2) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x89);
}

void func_02010c18(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 3, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 3) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x8a);
}

void func_02010a98(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 5, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 5) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x8d);
}

void func_02010918(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 6, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 6) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x8e);
}

static inline s32 func_02010300_inline(struct Unk0200cf88 *a0) {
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

void func_020107e0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v6 = func_02010300_inline(a0);
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0) != 0;
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02010464(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;

    v1 = a0->mUnk_152[1];
    switch (v1) {
        case 1:
        case 5:
        case 6:
        case 7:
        case 0x44:
        case 0x45:
        case 0x46:
            if (func_02035264(a0, 1) != 0) {
                func_0203e5ac(a0, 1, 0);
            }
            break;
        default:
            v2 = a0->mUnk_464;
            v3 = 0;
            switch (v2) {
                case 0:
                    v4 = data_0214da84;
                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                    v6 = (u32) ((u16) v5 * 0xa) >> 0x10;
                    v4->mUnk_00 = v5;
                    switch (v6) {
                        case 0:
                        case 1:
                        case 2:
                            switch (a1) {
                                default:
                                    v3 = 9;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                            }
                            break;
                        case 3:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 4;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                        case 4:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 3;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                        case 5:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 5;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                    }
                    break;
                case 1:
                    v7 = data_0214da84;
                    v8 = v7->mUnk_00 * 0x10dcd + 1;
                    v9 = (u32) ((u16) v8 * 0x64) >> 0x10;
                    v7->mUnk_00 = v8;
                    switch (v9) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 6;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                    }
                    break;
            }
            func_0203e5ac(a0, 1, v3);
            break;
    }
}

void func_02010300(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    } else {
        v2 = 0;
    }
    func_02010464(a0, 0);
    func_02035780((struct Unk02035780 *) a0);
    v7 = func_02010300_inline(a0);
    v8 = v7 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x257);
}

void func_020101a0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    } else {
        v2 = 0;
    }
    func_02010464(a0, 1);
    func_02035780((struct Unk02035780 *) a0);
    v7 = func_02010300_inline(a0);
    v8 = v7 != 0 ? 1 : func_02028714(a0, 1, 0) != 0 ? 1 : func_0202c9f0(a0, 1) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_02010040(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    } else {
        v2 = 0;
    }
    func_02010464(a0, 2);
    func_02035780((struct Unk02035780 *) a0);
    v7 = func_02010300_inline(a0);
    v8 = v7 != 0 ? 1 : func_02028714(a0, 2, 0) != 0 ? 1 : func_0202c9f0(a0, 2) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_0200fee0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    } else {
        v2 = 0;
    }
    func_02010464(a0, 3);
    func_02035780((struct Unk02035780 *) a0);
    v7 = func_02010300_inline(a0);
    v8 = v7 != 0 ? 1 : func_02028714(a0, 3, 0) != 0 ? 1 : func_0202c9f0(a0, 3) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_0200fd80(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    } else {
        v2 = 0;
    }
    func_02010464(a0, 4);
    func_02035780((struct Unk02035780 *) a0);
    v7 = func_02010300_inline(a0);
    v8 = v7 != 0 ? 1 : func_02028714(a0, 4, 0) != 0 ? 1 : func_0202c9f0(a0, 4) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

static inline u16 func_0200faec_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_0200faec(void *a0, s32 a1) {
    struct Unk0200cf88 *v0;
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    s32 v6;
    s16 v7;
    struct Unk0214da84 *v9;
    s32 v10;
    s16 v11;
    s16 v15;
    struct Unk0200faecZ *v16;
    s32 v17;

    v0 = a0;
    func_02035978(a0, 1);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1f4) >> 0x10) == 0) {
        v3 = data_02159e7c->mUnk_00;
        if (v3 == 0xc || v3 == 0x8003) {
            v15 = func_0200faec_inline(data_0214da7c->mUnk_20[11].mUnk_02);
            v16 = func_0200c488(0xb, v15);
            if (v16 != 0) {
                v0->mUnk_26c = v16->mUnk_08;
            }
        } else {
            v6 = data_02159e78->mUnk_0c * 3 >> 2;
            v4 = data_0214da84;
            v5 = v4->mUnk_00 * 0x10dcd + 1;
            v7 = (u16) (v5 & 0xfff);
            v4->mUnk_00 = v5;
            v0->mUnk_26c.x = MUL_FIXED12_ROUNDED_S64(v7, v6) - (v6 >> 1);
            v9 = data_0214da84;
            v10 = v9->mUnk_00 * 0x10dcd + 1;
            v11 = (u16) (v10 & 0xfff);
            v9->mUnk_00 = v10;
            v0->mUnk_26c.z = MUL_FIXED12_ROUNDED_S64(v11, v6) - (v6 >> 1);
        }
    }
    func_0203910c(a0);
    v17 = func_02037130(a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (data_02159e7c->mUnk_00 == 0 && func_0202dfe4(a0) == 0 && v0->mUnk_100.mUnk_0c == 0 &&
        func_020428cc(v0->mUnk_88) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 1) != 0) {
        return;
    }
    if (v17 >= func_02028114(a0)) {
        return;
    }
    if (a1 != 0) {
        func_0203e5e8(a0, 0x255);
        return;
    }
    func_0202fa5c(a0);
}

static inline s32 func_0200f8d0_inline(struct Unk0200cf88 *a0) {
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

void func_0200f988(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    } else {
        v2 = 0;
    }
    func_02010464(a0, 0);
    func_02035780((struct Unk02035780 *) a0);
    v7 = func_0200f8d0_inline(a0);
    v8 = v7 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x256);
}

void func_0200f978(void *a0) {
    func_0200faec(a0, 1);
}

void func_0200f968(void *a0) {
    func_0200faec(a0, 0);
}

s32 func_0200f8d0(struct Unk0200cf88 *a0) {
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

void func_0200f7cc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_02025254(a0, 9, (s32) ((((s64) v1 << 9) + 0x800) >> 12));
    v2 = func_0203535c(a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_3b4);
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac(a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f6b8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_0202507c(a0, 9, 0x11, (s32) (((s64) v1 * -0x276 + 0x800) >> 12));
    v2 = func_0203535c(a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_3b4);
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac(a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f5a8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, (s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    v2 = func_0203535c(a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_3b4);
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac(a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f494(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, -(s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    v2 = func_0203535c(a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_3b4);
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac(a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f374(struct Unk0200cf88 *a0) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    u32 v4;
    void *v5;
    s32 v10;

    if (func_02035424(a0, 0x28) != 0) {
        v1 = func_02028114(a0);
        v2 = &a0->mUnk_260;
        func_01ff832c(MUL_FIXED12_ROUNDED_S64(v1, 0x40), &a0->mUnk_18c, v2, v2);
    }
    v4 = a0->mUnk_fc;
    v3 = v4 > 0x1e;
    v5 = func_020361f0(a0);
    if (v5 != 0) {
        func_02027644(v5, &a0->mUnk_3b4);
    }
    v10 = func_0200f8d0_inline(a0);
    if (v10 != 0) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f250(struct Unk0200cf88 *a0) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    u32 v4;
    void *v5;
    s32 v10;

    if (func_02035424(a0, 0x28) != 0) {
        v1 = func_02028114(a0);
        v2 = &a0->mUnk_260;
        func_01ff832c(-MUL_FIXED12_ROUNDED_S64(v1, 0x40), &a0->mUnk_18c, v2, v2);
    }
    v4 = a0->mUnk_fc;
    v3 = v4 > 0x1e;
    v5 = func_020361f0(a0);
    if (v5 != 0) {
        func_02027644(v5, &a0->mUnk_3b4);
    }
    v10 = func_0200f8d0_inline(a0);
    if (v10 != 0) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f0ac(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    struct Unk0202a610 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 7, (s32) (((s64) v1 * 0x5b6 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        if (func_0202517c((struct Unk0202517c *) a0, 0x3e, (s32) (((s64) v2 * 0xab + 0x800) >> 12)) == 0) {
            v3 = func_02028114(a0);
            func_0202517c((struct Unk0202517c *) a0, 0x49, (s32) (((s64) v3 * 0x279 + 0x800) >> 12));
        }
    }
    v4 = func_0203535c(a0);
    v5 = func_020361f0(a0);
    if (v5 != 0) {
        func_02027644(v5, &a0->mUnk_3b4);
    }
    v6 = func_020350fc(a0);
    if (v6) {
        func_0203e5ac(a0, 2, 1);
        v7 = v6->mUnk_90;
        switch (v7) {
            case 4:
                v8 = a0->mUnk_8b;
                if (v8 != 5 && v8 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v9 = a0->mUnk_8b;
                if (v9 != 5 && v9 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v10 = func_ov003_02196338(a0);
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    func_020394dc(a0);
}

static inline s32 func_0200e3f4_inline(struct Unk0200cf88 *a0) {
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

void func_0200ef08(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v10;

    v1 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 3, MUL_FIXED12_ROUNDED_S64(v1, 0x2aa)) == 0) {
        v2 = func_02028114(a0);
        if (func_0202517c((struct Unk0202517c *) a0, 0x14, MUL_FIXED12_ROUNDED_S64(v2, 0x1e1)) == 0) {
            v3 = func_02028114(a0);
            func_0202517c((struct Unk0202517c *) a0, 0x26, MUL_FIXED12_ROUNDED_S64(v3, 0x2aa));
        }
    }
    v4 = func_0203535c(a0);
    v5 = func_020361f0(a0);
    if (v5 != 0) {
        func_02027644(v5, &a0->mUnk_3b4);
    }
    v10 = func_0200e3f4_inline(a0);
    if (v10 != 0) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200ed1c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;
    struct Unk0200cf88 *v8;
    struct Unk021249c8 *v9;
    struct Unk02036164B *v10;
    s32 v11;

    v1 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 0xc, MUL_FIXED12_ROUNDED_S64(v1, 0x4aa)) == 0) {
        v2 = func_02028114(a0);
        func_0202517c((struct Unk0202517c *) a0, 0x1d, MUL_FIXED12_ROUNDED_S64(v2, 0x121));
    }
    v7 = func_0200e3f4_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    v8 = func_02036258(a0);
    v9 = func_020361ac(a0);
    v10 = func_02036164(a0);
    v11 = func_0203614c(a0);
    if (v8 && func_02058408(a0, v8) != 0) {
        return;
    }
    if (v9 != 0 && func_ov003_02198408(a0) != 0) {
        return;
    }
    if (v10 && func_0202f818(a0) != 0) {
        return;
    }
    if (v11 != 0 && func_ov003_0218a5a4(a0, 0) != 0) {
        return;
    }
    func_0202fa6c(a0, 0);
}

void func_0200ec10(struct Unk0200ec10 *a0) {
    s16 v1;
    s32 v2;
    void *v4;

    v2 = -1;
    a0->mUnk_106 = a0->mUnk_106 + 1;
    a0->mUnk_26c = 0;
    a0->mUnk_270 = 0;
    a0->mUnk_274 = 0;
    for (v1 = 0; v1 < 3; v1++) {
        if (v1 != a0->mUnk_88) {
            v4 = func_01ffdb08(v1);
            if (v4 != 0 && (func_020351a0(v4) != 0 || func_02035104(v4) != 0)) {
                func_02027644(v4, (Vec3 *) &a0->mUnk_26c);
                if (func_0203278c((struct Unk0200cf88 *) a0, v1) != 0) {
                    v2 = v1;
                }
            }
        }
    }
    func_0203910c(a0);
    func_02037130((struct Unk0200cf88 *) a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_a0 != 0 && v2 == -1 && a0->mUnk_106 <= 0xc8) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200eb88(struct Unk0200eb88 *a0) {
    a0->mUnk_108 = a0->mUnk_108 + 1;
    a0->mUnk_26c = 0;
    a0->mUnk_270 = 0;
    a0->mUnk_274 = 0;
    func_0203910c(a0);
    func_02037130((struct Unk0200cf88 *) a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_a0 != 0 && a0->mUnk_108 <= 0x64) {
        return;
    }
    func_0202fa5c(a0);
}

static inline u16 func_0200ea0c_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_0200ea0c(struct Unk02035780 *a0) {
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    s16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    s16 v9;
    s32 v10;

    func_02035978(a0, 1);
    if (func_0200ea0c_inline(0x1f4) == 0) {
        v5 = data_02159e78->mUnk_0c * 3 >> 2;
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v6 = (u16) (v4 & 0xfff);
        v3->mUnk_00 = v4;
        a0->mUnk_26c = MUL_FIXED12_ROUNDED_S64(v6, v5) - (v5 >> 1);
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v9 = (u16) (v8 & 0xfff);
        v7->mUnk_00 = v8;
        a0->mUnk_274 = MUL_FIXED12_ROUNDED_S64(v9, v5) - (v5 >> 1);
    }
    func_0203910c(a0);
    v10 = func_02037130((struct Unk0200cf88 *) a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc < 0x190 && v10 >= func_02028114(a0)) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e994(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02025254(a0, 9, (s32) ((((s64) v1 << 9) + 0x800) >> 12));
    a0->mUnk_152[0] = a0->mUnk_148;
    if (func_0203535c(a0) == 0) {
        return;
    }
    a0->mUnk_152[0] = 0;
    func_0202fa5c(a0);
}

void func_0200e90c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202507c(a0, 9, 0x11, MUL_FIXED12_ROUNDED_S64(v1, -0x276));
    a0->mUnk_152[0] = a0->mUnk_148;
    if (func_0203535c(a0) == 0) {
        return;
    }
    a0->mUnk_152[0] = 0;
    func_0202fa5c(a0);
}

void func_0200e890(struct Unk0200e890 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024fe0(a0, MUL_FIXED12_ROUNDED_S64(v1, 0x66));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e810(struct Unk0200e890 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024fe0(a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x66));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e790(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e70c(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, -MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e68c(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e608(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, -MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e500(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    func_020394f8(a0);
    v6 = func_0200e3f4_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e3f4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    func_020394f8(a0);
    v6 = func_0200e3f4_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e2ec(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, (s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8(a0);
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e1e0(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8(a0);
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac(a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e1b4(struct Unk0200e1b4 *a0) {
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e008(struct Unk0202517c *a0) {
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

    v1 = func_02028114(a0);
    if (func_0202517c(a0, 5, (s32) (((s64) v1 * -0x28f + 0x800) >> 12)) != 0) {
        if (func_02035424((struct Unk0200cf88 *) a0, 1) != 0) {
            v2 = func_02028114(a0);
            v3 = (s32) (((s64) v2 * 0x5df + 0x800) >> 12);
            v4 = a0->mUnk_198;
            a0->mUnk_260 = (s32) (((s64) v4 * v3 + 0x800) >> 12);
            v5 = a0->mUnk_19c;
            a0->mUnk_264 = (s32) (((s64) v5 * v3 + 0x800) >> 12);
            v6 = a0->mUnk_1a0;
            a0->mUnk_268 = (s32) (((s64) v6 * v3 + 0x800) >> 12);
        } else {
            v7 = func_02028114(a0);
            v8 = (s32) (((s64) v7 * -0x177 + 0x800) >> 12);
            v9 = a0->mUnk_198;
            a0->mUnk_260 = (s32) (((s64) v9 * v8 + 0x800) >> 12);
            v10 = a0->mUnk_19c;
            a0->mUnk_264 = (s32) (((s64) v10 * v8 + 0x800) >> 12);
            v11 = a0->mUnk_1a0;
            a0->mUnk_268 = (s32) (((s64) v11 * v8 + 0x800) >> 12);
        }
    }
    func_02022b6c((struct Unk0200cf88 *) a0);
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200df78(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (a0->mUnk_fc > 1 && a0->mUnk_464 == 0 && a0->mUnk_2a0.y == 0) {
        func_0208a56c(func_02027530(a0), 0x44);
        func_0208a56c(func_02027530(a0), 0x43);
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    if (a0->mUnk_2a0.y != 0) {
        return;
    }
    func_0203e5e8(a0, 0x412);
}

void func_0200dee8(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (a0->mUnk_fc > 1 && a0->mUnk_464 == 0 && a0->mUnk_2a0.y == 0) {
        func_0208a56c(func_02027530(a0), 0x44);
        func_0208a56c(func_02027530(a0), 0x43);
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    if (a0->mUnk_2a0.y != 0) {
        return;
    }
    func_0203e5e8(a0, 0x412);
}

void func_0200dec0(struct Unk0200cf88 *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200ddd8(void *a0) {
    s16 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = 0;
    if (data_0214da7c->mUnk_20[11].mUnk_02 > 0) {
        do {
            if (func_0200c488(0xb, v1) != 0) {
                func_02035fcc(a0, (s16) (v1 + 0xd));
                v2 = data_0214da84;
                v3 = v2->mUnk_00 * 0x10dcd + 1;
                v2->mUnk_00 = v3;
                if ((u16) ((u32) ((u16) v3 * 5) >> 0x10) == 0) {
                    break;
                }
            }
            v1++;
        } while (v1 < data_0214da7c->mUnk_20[11].mUnk_02);
    }
    if (func_02036164(a0) != 0) {
        func_0202f6e8(a0);
        return;
    }
    func_0202f9a0(a0);
}

static inline void func_0200db3c_inline(struct Unk0200cf88 *a0) {
    if (func_02022e04(a0, 0x28) != 0 || func_02022e04(a0, 0x29) != 0) {
        func_02029248(a0);
    }
}

void func_0200db3c(struct Unk0200cf88 *a0) {
    struct Unk02036164B *v1;
    s32 v2;
    void *v3;
    s8 v4;
    Vec3 b0;

    v1 = func_02036164(a0);
    v2 = -1;
    v3 = 0;
    if (v1) {
        a0->mUnk_26c = v1->mUnk_08;
        func_0203910c(a0);
        func_02037130(a0, 0x302);
    }
    for (v4 = 0; v4 < 3; v4++) {
        if (func_0203278c(a0, v4) != 0) {
            v3 = func_01ffdb08(v4);
            if (v3 != 0) {
                func_02027658(v3, &b0);
                VEC_Subtract(&b0, &a0->mUnk_2a0, &b0);
                if (func_02009f28((struct Unk02009f28 *) &b0, &a0->mUnk_1a4) != 0) {
                    v2 = v4;
                    break;
                }
            }
        }
    }
    if (func_02028714(a0, 0, 1) != 0) {
        func_0200db3c_inline(a0);
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        func_0200db3c_inline(a0);
        return;
    }
    if (v2 != -1) {
        func_0200db3c_inline(a0);
        func_02035fcc(a0, (s16) v2);
        func_020554bc(a0, v3);
        return;
    }
    if (!v1) {
        func_0200db3c_inline(a0);
        func_0202fa5c(a0);
        return;
    }
    if (a0->mUnk_a0 == 0) {
        func_0202f6e8(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x190) {
        return;
    }
    func_0200db3c_inline(a0);
    func_0202fa5c(a0);
}

void func_0200db30(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200db24(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200db18(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200db0c(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200da50(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    func_02035978((struct Unk02035780 *) a0, 0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (a1 != 0 && a0->mUnk_fc > 0x3c) {
        func_0202f6e8(a0);
        return;
    }
    if (a2 == 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    func_02035fd8(a0);
    func_0202fa5c(a0);
}

static inline u16 func_0200d9c0_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_0200d9c0(struct Unk0200cf88 *a0) {
    func_0200da50(a0, func_0200d9c0_inline(0xc8) == 0, func_0200d9c0_inline(0xc8) == 0);
}

void func_0200d930(struct Unk0200cf88 *a0) {
    func_0200da50(a0, func_0200d9c0_inline(0xc8) == 0, func_0200d9c0_inline(0xc8) == 0);
}

void func_0200d7d0(void *a0) {
    s32 v1;

    v1 = 0;
    if (func_0202507c(a0, 0x4d, 0x60, MUL_FIXED12_ROUNDED_S64(func_02028114(a0), 0x81)) != 0 ||
        func_0202507c(a0, 0x74, 0x87, MUL_FIXED12_ROUNDED_S64(func_02028114(a0), 0x81)) != 0) {
        v1 = 1;
    }
    func_0200da50(a0, !v1 && func_0200d9c0_inline(0xc8) == 0, !v1 && func_0200d9c0_inline(0xc8) == 0);
}

static inline u16 func_0200d740_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_0200d740(struct Unk0200cf88 *a0) {
    func_0200da50(a0, func_0200d740_inline(0xc8) == 0, func_0200d740_inline(0xc8) == 0);
}

void func_0200d6b0(struct Unk0200cf88 *a0) {
    func_0200da50(a0, func_0200d740_inline(0xc8) == 0, func_0200d740_inline(0xc8) == 0);
}

void func_0200d620(struct Unk0200cf88 *a0) {
    func_0200da50(a0, func_0200d740_inline(0xc8) == 0, func_0200d740_inline(0xc8) == 0);
}

void func_0200d550(struct Unk0200cf88 *a0) {
    s32 v1;

    func_0203910c(a0);
    v1 = func_02037130(a0, 0x300);
    if (v1 < func_02028114(a0) * 9) {
        func_0203e5ac(a0, 0, 0x90);
        func_02026568(a0);
        a0->mUnk_93 = 2;
    } else {
        func_0203e5ac(a0, 0, 0x111);
        func_0203e5ac(a0, 3, func_02034e44(a0));
        func_02026b9c(a0);
        a0->mUnk_93 = 0;
        if (func_0203535c(a0) != 0) {
            a0->mUnk_464 = 1;
        }
    }
    func_0200da50(a0, 0, a0->mUnk_464);
}

void func_0200d404(struct Unk02035780 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    s16 v8;

    func_020235f4(a0, 1, 3);
    func_02035978(a0, 1);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1f4) >> 0x10) == 0) {
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v5 = (u16) (v4 & 0xfff);
        v3->mUnk_00 = v4;
        a0->mUnk_26c = MUL_FIXED12_ROUNDED_S64(v5, 0x14000) - 0xa000;
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v8 = (u16) (v7 & 0xfff);
        v6->mUnk_00 = v7;
        a0->mUnk_274 = MUL_FIXED12_ROUNDED_S64(v8, 0x14000) - 0xa000;
    }
    func_0203910c(a0);
    func_02037130((struct Unk0200cf88 *) a0, 0x302);
    func_0202c9f0((struct Unk0200cf88 *) a0, 0);
}

void func_0200d20c(struct Unk0200cfc8W *a0) {
    s32 v1;
    struct Unk0200cfc8V *v2;
    struct Unk0214da7c *v3;
    struct Unk0200cfc8Z *v4;
    struct Unk0200cfc8X *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020b89fc *v12;
    struct Unk020b89fc *v16;

    v1 = 0;
    v2 = func_0200c488(0xd, v1);
    if (v2) {
        v3 = data_0214da7c;
        v4 = &v3->mUnk_18[(s16) v2->mUnk_20];
        if (v4 && (v5 = &v3->mUnk_1c[(s16) (v4->mUnk_00 + a0->mUnk_464)])) {
            v6 = a0->mUnk_468 + 0x20;
            a0->mUnk_468 = v6;
            v7 = a0->mUnk_918;
            v8 = v5->mUnk_00.mUnk_04 - v7;
            v9 = a0->mUnk_468;
            a0->mUnk_918 = v7 + MUL_FIXED12_ROUNDED_S64(v8, v9);
            a0->mUnk_26c = v5->mUnk_00;
            func_0203910c(a0);
            v10 = func_02037130((struct Unk0200cf88 *) a0, 0x102);
            if (v10 < func_02028114(a0) * 0x24) {
                v11 = a0->mUnk_464 + 1;
                a0->mUnk_464 = v11;
                a0->mUnk_468 = v1;
                switch (v5->mUnk_24) {
                    case 1:
                        v12 = &func_020a5fcc()->mUnk_88;
                        v12->mUnk_6c = 1;
                        func_020a5a1c(0xf, a0->mUnk_88);
                        a0->mUnk_b5 = a0->mUnk_b5 | 1;
                        break;
                    case 2:
                        func_020a5a1c(1, -1);
                        v16 = &func_020a5fcc()->mUnk_88;
                        v16->mUnk_6c = v1;
                        break;
                }
                if (a0->mUnk_464 >= v4->mUnk_02) {
                    v1 = 1;
                }
            }
        }
    }
    a0->mUnk_b0 = a0->mUnk_b0 & ~0x10;
    if (a0->mUnk_f0 != 0x6f && func_02022e04((struct Unk0200cf88 *) a0, 0x4d) == 0) {
        func_02029248((struct Unk0200cf88 *) a0);
    }
    if (v1 == 0) {
        return;
    }
    func_0208e824(0x3c);
    func_02029248((struct Unk0200cf88 *) a0);
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x47a);
    if (data_02159e7c->mUnk_00 != 0) {
        return;
    }
    func_02042864(a0->mUnk_88);
}

void func_0200cfc8(struct Unk0200cfc8W *a0) {
    s32 v1;
    struct Unk0200cfc8V *v2;
    struct Unk0214da7c *v3;
    struct Unk0200cfc8Z *v4;
    struct Unk0200cfc8X *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020b89fc *v12;
    s8 v13;
    void *v14;
    u8 *v15;
    struct Unk020b89fc *v16;

    v1 = 0;
    v2 = func_0200c488(0xc, v1);
    if (v2) {
        v3 = data_0214da7c;
        v4 = &v3->mUnk_18[(s16) v2->mUnk_20];
        if (v4 && (v5 = &v3->mUnk_1c[(s16) (v4->mUnk_00 + a0->mUnk_464)])) {
            v6 = a0->mUnk_468 + 0x20;
            a0->mUnk_468 = v6;
            v7 = a0->mUnk_918;
            v8 = v5->mUnk_00.mUnk_04 - v7;
            v9 = a0->mUnk_468;
            a0->mUnk_918 = v7 + MUL_FIXED12_ROUNDED_S64(v8, v9);
            a0->mUnk_26c = v5->mUnk_00;
            func_0203910c(a0);
            v10 = func_02037130((struct Unk0200cf88 *) a0, 0x102);
            if (v10 < func_02028114(a0) * 0x24) {
                v11 = a0->mUnk_464 + 1;
                a0->mUnk_464 = v11;
                a0->mUnk_468 = v1;
                if (v5->mUnk_24 == 1) {
                    v12 = &func_020a5fcc()->mUnk_88;
                    v12->mUnk_6c = 1;
                    func_020a5a1c(0xf, a0->mUnk_88);
                }
                if (a0->mUnk_464 >= v4->mUnk_02) {
                    v1 = 1;
                }
            }
        }
    }
    a0->mUnk_b0 = a0->mUnk_b0 & ~0x10;
    if (a0->mUnk_f0 != 0x6f && func_02022e04((struct Unk0200cf88 *) a0, 0x4d) == 0) {
        func_02029248((struct Unk0200cf88 *) a0);
    }
    if (v1 == 0) {
        return;
    }
    a0->mUnk_918 = 0;
    a0->mUnk_b5 = a0->mUnk_b5 & ~1;
    a0->mUnk_b0 = a0->mUnk_b0 | 0x10;
    func_02029248((struct Unk0200cf88 *) a0);
    for (v13 = 0; v13 < 3; v13++) {
        v14 = func_01ffdb08(v13);
        if (v14 != 0) {
            func_02040e48(v14);
        }
    }
    if (func_020350fc((struct Unk0200cf88 *) a0) != 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x47b);
        return;
    }
    v15 = &a0->mUnk_b5;
    *v15 = a0->mUnk_b5 & ~2;
    *v15 = a0->mUnk_b5 & ~4;
    func_020426b8(a0->mUnk_88);
    func_020a5a1c(1, -1);
    v16 = &func_020a5fcc()->mUnk_88;
    v16->mUnk_6c = 0;
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

void func_0200cf88(struct Unk0200cf88 *a0) {
    if (a0->mUnk_f0 != 0x6f && func_02022e04(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    func_0202c9f0(a0, 0);
}

s32 func_0200cf10(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_26c.z;
    v2 = a0->mUnk_26c.x;
    v3 = v2 - a0->mUnk_2a0.x;
    v4 = v2 - a0->mUnk_2e8.x;
    v5 = v1 - a0->mUnk_2a0.z;
    v6 = v1 - a0->mUnk_2e8.z;
    v7 = 0;
    if (MUL_FIXED12_ROUNDED_S64(v3, v4) + MUL_FIXED12_ROUNDED_S64(v5, v6) <= 0) {
        v7 = 1;
    }
    return v7;
}

static inline s32 func_0200ce3c_inline(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a0 - a1 - MUL_FIXED12_ROUNDED_S64(a2, a3);
}

s32 func_0200ce3c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_26c.x - a0->mUnk_2a0.x;
    v2 = a0->mUnk_26c.z - a0->mUnk_2a0.z;
    v3 = func_0200ce3c_inline(a0->mUnk_26c.x, a0->mUnk_2e8.x, a0->mUnk_1a4.x, func_02028120(a0) >> 1);
    v4 = func_0200ce3c_inline(a0->mUnk_26c.z, a0->mUnk_2e8.z, a0->mUnk_1a4.z, func_02028120(a0) >> 1);
    return MUL_FIXED12_ROUNDED_S64(v1, v3) + MUL_FIXED12_ROUNDED_S64(v2, v4) <= 0;
}

static inline void func_0200cdd4_inline(struct Unk0200cbb4 *a0) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        if (func_0203278c((struct Unk0200cf88 *) a0, v1) != 0) {
            v2 = func_01ffdb08(v1);
            if (v2 != 0) {
                func_0202706c(v2, 5);
                func_02027484(v2, &a0->mUnk_2a0);
            }
        }
    }
}

void func_0200cdd4(struct Unk0200cbb4 *a0) {
    func_0200cdd4_inline(a0);
}

s32 func_0200ccc4(struct Unk0200cbb4 *a0) {
    s32 v1;
    const s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0200ccc4B *v6;
    struct Unk0200ccc4C *v7;
    struct Unk0200ccc4Z b0;

    if (data_02159e7c->mUnk_00 == 9) {
        a0->mUnk_26c = 0;
        a0->mUnk_270 = 0;
        a0->mUnk_274 = 0x2000;
    } else {
        func_020a5c2c((Vec3 *) (&b0));
        v1 = FX_Atan2Idx(b0.mUnk_00, b0.mUnk_08) >> 4 << 1;
        v2 = data_02124e64;
        v3 = data_02159e78->mUnk_0c + 0xffffdff8;
        v4 = v2[v1];
        a0->mUnk_26c = MUL_FIXED12_ROUNDED_S64(v3, v4);
        a0->mUnk_270 = 0;
        v5 = v2[v1 + 1];
        a0->mUnk_274 = MUL_FIXED12_ROUNDED_S64(v3, v5);
    }
    v6 = &a0->mUnk_278;
    v7 = &a0->mUnk_3b4;
    v6->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v7->mUnk_00 = v6->mUnk_00;
    return func_02037130((struct Unk0200cf88 *) a0, 0x300);
}

void func_0200cbb4(struct Unk0200cbb4 *a0) {
    s32 v1;

    v1 = func_0200ccc4(a0);
    if (a0->mUnk_f0 != 0x6f && func_02022e04((struct Unk0200cf88 *) a0, 0x47) == 0 &&
        func_02022e04((struct Unk0200cf88 *) a0, 0x46) == 0 && func_02022e04((struct Unk0200cf88 *) a0, 0x4d) == 0) {
        func_02029248((struct Unk0200cf88 *) a0);
    }
    func_0200cdd4_inline(a0);
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    if (func_02022e04((struct Unk0200cf88 *) a0, 0x47) != 0) {
        func_02029248((struct Unk0200cf88 *) a0);
        func_020a5828();
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x47c);
}

void func_0200cb28(struct Unk0200cf88 *a0) {
    if (a0->mUnk_f0 != 0x6f && func_02022e04(a0, 0x46) == 0 && func_02022e04(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    func_0200ccc4((struct Unk0200cbb4 *) a0);
    if (a0->mUnk_fc >= 0x50 || (a0->mUnk_a0 == 0 && a0->mUnk_a1 == 0)) {
        func_0203e5e8(a0, 0x47d);
    }
}

void func_0200c958(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk0214da84 *v5;
    s32 v6;

    if (!func_020350fc(a0)) {
        v1 = a0->mUnk_464;
        if (v1 < 0x3c) {
            a0->mUnk_464 = v1 + 1;
            if (a0->mUnk_464 == 0x3c) {
                func_0203e5ac(a0, 2, 0);
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v5->mUnk_00 = v6;
                func_0203e5ac(a0, 0, (s16) ((u16) ((u32) ((u16) v6 * 3) >> 0x10) + 0x9c));
                a0->mUnk_93 = 0;
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
        } else if (v1 == 0x3d) {
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x9a);
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
        } else if (v1 == 0x3e) {
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) ((u16) v3 * 0x12c) >> 0x10;
            switch (v4) {
                case 0:
                    func_0203e5ac(a0, 0, 0x95);
                    break;
                case 1:
                    func_0203e5ac(a0, 0, 0x9a);
                    break;
            }
        }
    }
    if (a0->mUnk_f0 != 0x6f && func_02022e04(a0, 0x46) == 0 && func_02022e04(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    func_0200ccc4((struct Unk0200cbb4 *) a0);
    if (func_0202c9f0(a0, 0) == 0) {
        return;
    }
    func_02029248(a0);
}

void func_0200c8c4(struct Unk0200cf88 *a0) {
    u8 *v1;

    if (func_0203535c(a0) == 0) {
        return;
    }
    if (data_02159e7c->mUnk_00 == 9) {
        func_0208deb4(0x7f, 0x3c);
    }
    if (func_02022e04(a0, 0x46) != 0) {
        func_02029248(a0);
    }
    v1 = &a0->mUnk_b5;
    if (a0->mUnk_fa == 0x25) {
        a0->mUnk_fa = 0;
    }
    *v1 = a0->mUnk_b5 & ~2;
    *v1 = a0->mUnk_b5 & ~4;
    func_0202fa18(a0);
}

void func_0200c690(struct Unk0200cf88 *a0) {
    Vec3 v3;
    struct Unk0214da84 *v1;
    s32 v2;

    switch (a0->mUnk_464) {
        case 1:
            if (a0->mUnk_fc > 200) {
                a0->mUnk_93 = 3;
                a0->mUnk_97 = 2;
            }
            break;
        case 2:
            a0->mUnk_93 = 7;
            a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
            a0->mUnk_98 = 1;
            if (a0->mUnk_152[1] == 0x61) {
                if (func_02035264(a0, 1) == 0) {
                    break;
                }
                func_0203e5ac(a0, 1, 0);
            } else {
                v1 = data_0214da84;
                v2 = v1->mUnk_00 * 0x10dcd + 1;
                v1->mUnk_00 = v2;
                if ((u16) ((u32) ((u16) v2 * 0x64) >> 0x10) == 0) {
                    func_0203e5ac(a0, 1, 0x61);
                }
            }
            break;
        case 3:
            if (a0->mUnk_fc < 200) {
                a0->mUnk_93 = 5;
                a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
                a0->mUnk_97 = 2;
            } else {
                a0->mUnk_93 = 9;
                v3.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                v3.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                v3.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                func_01ff832c(func_02028120(a0) * 10, &a0->mUnk_1a4, &a0->mUnk_2a0, &a0->mUnk_3b4);
                func_01ff832c(func_02028120(a0) * -7, &v3, &a0->mUnk_3b4, &a0->mUnk_3b4);
                a0->mUnk_3b4.y = func_02028120(a0) * -5;
                a0->mUnk_97 = 5;
            }
            break;
    }
}

void func_0200c564(struct Unk02014188 *a0, Vec3 *a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    s8 v4;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) ((u16) v2 * 0x64) >> 0x10;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            if (a0->mUnk_91[0] == 0 && a0->mUnk_91[1] == 0) {
                a0->mUnk_91[0] = 2;
            }
            break;
        case 1:
            if (a0->mUnk_91[0] == 0 && a0->mUnk_91[1] == 0) {
                a0->mUnk_91[1] = 2;
            }
            break;
        case 2:
        case 3:
            if (a0->mUnk_91[0] != 0) {
                a0->mUnk_91[0] = 0;
            }
            break;
        case 4:
        case 5:
            if (a0->mUnk_91[1] != 0) {
                a0->mUnk_91[1] = 0;
            }
            break;
    }
    for (v4 = 0; v4 < 2; v4++) {
        if (a0->mUnk_91[v4] == 2) {
            a0->mUnk_3f0[v4] = *a1;
        }
    }
}

void func_0200c4d4(void *a0) {
    struct Unk0214da7c *v1;

    data_0214da7c = a0;
    if (a0 == 0) {
        return;
    }
    v1 = a0;
    if (v1->mUnk_14 != 0 && (u32) v1->mUnk_14 < 0x80000000) {
        v1->mUnk_14 = (u8 *) v1->mUnk_14 + (s32) v1;
    }
    if (data_0214da7c->mUnk_18 != 0 && (u32) data_0214da7c->mUnk_18 < 0x80000000) {
        data_0214da7c->mUnk_18 = (struct Unk0200cfc8Z *) ((u8 *) data_0214da7c->mUnk_18 + (s32) data_0214da7c);
    }
    if (data_0214da7c->mUnk_1c != 0 && (u32) data_0214da7c->mUnk_1c < 0x80000000) {
        data_0214da7c->mUnk_1c = (struct Unk0200cfc8X *) ((u8 *) data_0214da7c->mUnk_1c + (s32) data_0214da7c);
    }
    if (data_0214da7c->mUnk_20 != 0 && (u32) data_0214da7c->mUnk_20 < 0x80000000) {
        data_0214da7c->mUnk_20 = (struct Unk0200c488 *) ((u8 *) data_0214da7c->mUnk_20 + (s32) data_0214da7c);
    }
}

void *func_0200c488(s32 a0, s32 a1) {

    if (a1 < 0 || a1 >= data_0214da7c->mUnk_20[a0].mUnk_02) {
        return 0;
    }
    return (u8 *) data_0214da7c->mUnk_14 + (a1 + data_0214da7c->mUnk_20[a0].mUnk_00 << 0x10 >> 0xa);
}

struct Unk0200c360 *func_0200c360(struct Unk0207d42cB **a0) {
    struct Unk0200c360 *v1;
    s32 *v2;
    s32 v3;
    s16 v4;
    s32 *v5;
    s32 v6;
    s16 v7;

    v1 = func_020038a8((s32 *) a0, 0x38);
    func_020ca530((struct Unk020ca530 *) v1, 0xff);
    v1->mUnk_1c = 1;
    v2 = func_02044148();
    v3 = *v2 * 0x10dcd + 1;
    v4 = (u16) (v3 & 0xfff);
    *v2 = v3;
    v1->mUnk_20.x = (s32) (((s64) v4 * 0x14000 + 0x800) >> 12) - 0xa000;
    v1->mUnk_20.y = 0x3000;
    v5 = func_02044148();
    v6 = *v5 * 0x10dcd + 1;
    v7 = (u16) (v6 & 0xfff);
    *v5 = v6;
    v1->mUnk_20.z = (s32) (((s64) v7 * 0x14000 + 0x800) >> 12) - 0xa000;
    v1->mUnk_2c.x = 0;
    v1->mUnk_2c.y = 0;
    v1->mUnk_2c.z = 0;
    func_020ca4b0((struct Unk021249c8 *) v1, func_0200c0f4);
    return v1;
}

static inline s16 func_0200c0f4_inline(void) {
    s32 *v2 = func_02044148();
    s32 v3 = *v2 * 0x10dcd + 1;

    *v2 = v3;
    return (u16) (v3 & 0xfff);
}

void func_0200c0f4(struct Unk0200c360 *a0) {
    if (a0->mUnk_1c != 1) {
        return;
    }
    VEC_Add(&a0->mUnk_20, &a0->mUnk_2c, &a0->mUnk_20);
    if (a0->mUnk_20.y > 0x6000) {
        a0->mUnk_20.y = 0x6000;
    }
    if (a0->mUnk_20.y < 0) {
        a0->mUnk_20.y = 0;
    }
    a0->mUnk_2c.x =
        MUL_FIXED12_ROUNDED_S64(a0->mUnk_20.x, -4) + (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.x, 0xe6a) - 0x80 +
                                                      (s32) ((((s64) func_0200c0f4_inline() << 8) + 0x800) >> 12));
    a0->mUnk_2c.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.y, 0xe6a) - 0x80 +
                    (s32) ((((s64) func_0200c0f4_inline() << 8) + 0x800) >> 12);
    a0->mUnk_2c.z =
        MUL_FIXED12_ROUNDED_S64(a0->mUnk_20.z, -4) + (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.z, 0xe6a) - 0x80 +
                                                      (s32) ((((s64) func_0200c0f4_inline() << 8) + 0x800) >> 12));
}

s32 func_0200c0ec(struct Unk0200c0ec *a0) {
    return a0->mUnk_1c;
}

void func_0200c0d8(struct Unk0200c0d8 *a0, Vec3 *a1) {
    *a1 = a0->mUnk_20;
}

void func_0200baac(Vec3 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11) {
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v18;
    s64 v19;
    s64 v17;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s64 v14;
    s64 v15;
    s32 v16;
    Vec3 *v20;

    v20 = a0;
    v17 = a4 - a1;
    v18 = a5 - a2;
    v19 = a6 - a3;
    v1 = (s32) (((s64) a7 * a7 + 0x800) >> 12);
    v2 = (s32) (((s64) a8 * a8 + 0x800) >> 12);
    v3 = (s32) ((v17 * v17 + 0x800) >> 12) + (s32) ((v18 * v18 + 0x800) >> 12) + (s32) ((v19 * v19 + 0x800) >> 12);
    if (v3 >= 1) {
        v4 = func_01ff8958(0x800, v3);
        v5 = (s32) (((s64) v4 * (v3 + (v1 - v2)) + 0x800) >> 12);
        v6 = a1 + (s32) (((s64) v5 * v17 + 0x800) >> 12);
        v7 = a2 + (s32) (((s64) v5 * v18 + 0x800) >> 12);
        v8 = a3 + (s32) (((s64) v5 * v19 + 0x800) >> 12);
        v9 = v6 - a1;
        v10 = v7 - a2;
        v11 = v8 - a3;
        v12 = v1 - (s32) (((s64) v9 * v9 + 0x800) >> 12) - (s32) (((s64) v10 * v10 + 0x800) >> 12) -
              (s32) (((s64) v11 * v11 + 0x800) >> 12);
        if (v12 > 0) {
            v16 = (s32) (((s64) a10 * v19 + 0x800) >> 12) - (s32) (((s64) a11 * v18 + 0x800) >> 12);
            v14 = (s32) (((s64) a11 * v17 + 0x800) >> 12) - (s32) (((s64) a9 * v19 + 0x800) >> 12);
            v15 = (s32) (((s64) a9 * v18 + 0x800) >> 12) - (s32) (((s64) a10 * v17 + 0x800) >> 12);
            a9 = (s32) ((v18 * v15 + 0x800) >> 12) - (s32) ((v19 * v14 + 0x800) >> 12);
            a10 = (s32) ((v19 * v16 + 0x800) >> 12) - (s32) ((v17 * v15 + 0x800) >> 12);
            a11 = (s32) ((v17 * v14 + 0x800) >> 12) - (s32) ((v18 * v16 + 0x800) >> 12);
            v16 = (s32) (((s64) a9 * a9 + 0x800) >> 12) + (s32) (((s64) a10 * a10 + 0x800) >> 12) +
                  (s32) (((s64) a11 * a11 + 0x800) >> 12);
            if (v16 != 0) {
                v12 = FX_Sqrt(func_01ff8958(v12, v16));
                v20->x = v6 + (s32) (((s64) v12 * a9 + 0x800) >> 12);
                v20->y = v7 + (s32) (((s64) v12 * a10 + 0x800) >> 12);
                v20->z = v8 + (s32) (((s64) v12 * a11 + 0x800) >> 12);
                return;
            }
        }
    }
    v4 = func_01ff8958(a7, a7 + a8);
    v20->x = a1 + (s32) (((s64) v4 * v17 + 0x800) >> 12);
    v20->y = a2 + (s32) (((s64) v4 * v18 + 0x800) >> 12);
    v20->z = a3 + (s32) (((s64) v4 * v19 + 0x800) >> 12);
}

static inline s32 func_0200b890_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_0200b890_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a3 == 0 ? a0 + a1 + a2 : func_02067ca0(a0 + a1 + a2, a3);
}

s32 func_0200b890(void *a0, void *a1, void *a2) {
    Vec3 *b0 = a0;
    Vec3 *b1 = a1;
    Vec3 *b2 = a2;
    s32 v1, v2, v3;
    s64 v6, v4;
    s32 v5;
    s32 v10, v11, v12;
    s32 v8, v13, v14;
    s32 v16, v17;
    s32 v9, v15;

    v1 = b1->x;
    v16 = b2->x - v1;
    v2 = b1->y;
    v5 = b2->y - v2;
    v3 = b1->z;
    v17 = b2->z - v3;
    v6 = v17;
    v4 = v16;
    v14 = func_0200b890_inline(v6, b0->z - v3);
    v8 = func_0200b890_inline(v4, b0->x - v1);
    v13 = func_0200b890_inline(v5, b0->y - v2);
    v9 = func_0200b890_inline(v4, v4) + func_0200b890_inline(v5, v5) + func_0200b890_inline(v6, v6);
    v15 = func_0200b890_inline2(v8, v13, v14, v9);
    v10 = v1 + (s32) ((v4 * v15 + 0x800) >> 12) - b0->x;
    v11 = v2 + (s32) (((s64) v5 * v15 + 0x800) >> 12) - b0->y;
    v12 = v3 + (s32) ((v6 * v15 + 0x800) >> 12) - b0->z;
    return func_0200b890_inline(v10, v10) + func_0200b890_inline(v11, v11) + func_0200b890_inline(v12, v12);
}

static inline s32 func_0200b634_inline3(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED_S64(a0, a1);
}

static inline s32 func_0200b634_inline(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    return MUL_FIXED12_ROUNDED_S64(a0->x, a2->x - a1->x) + MUL_FIXED12_ROUNDED_S64(a0->y, a2->y - a1->y) +
           MUL_FIXED12_ROUNDED_S64(a0->z, a2->z - a1->z);
}

static inline s32 func_0200b634_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a3 == 0 ? a0 + a1 + a2 : func_02067ca0(a0 + a1 + a2, a3);
}

void func_0200b634(void *a0, const void *a1, const void *a2, const void *a3, const void *a4) {
    Vec3 *v4 = a0;
    const Vec3 *v5 = a1;
    const Vec3 *v6 = a2;
    const Vec3 *v7 = a3;
    const Vec3 *v8 = a4;
    s32 v9;
    s32 v10;
    s32 v1;
    s32 v2;
    s32 v3;

    v9 = func_0200b634_inline(v8, v5, v6);
    if (v9 == 0) {
        *v4 = *v7;
        return;
    }
    v3 = MUL_FIXED12_ROUNDED_S64(v8->z, v7->z - v5->z);
    v1 = MUL_FIXED12_ROUNDED_S64(v8->x, v7->x - v5->x);
    v2 = MUL_FIXED12_ROUNDED_S64(v8->y, v7->y - v5->y);
    v10 = func_0200b634_inline2(v1, v2, v3, v9);
    v4->x = v5->x + func_0200b634_inline3(v6->x - v5->x, v10);
    v4->y = v5->y + func_0200b634_inline3(v6->y - v5->y, v10);
    v4->z = v5->z + func_0200b634_inline3(v6->z - v5->z, v10);
}

BOOL func_0200b4c0(const void *a0, const void *a1, const void *a2, const void *a3) {
    const Vec3 *v1 = a0;
    const Vec3 *v2 = a1;
    const Vec3 *v3 = a2;
    const Vec3 *v4 = a3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v5 = -(v2->z - v1->z);
    v6 = v2->x - v1->x;
    v7 = v3->x - v1->x;
    v8 = v3->z - v1->z;
    v9 = v4->x - v1->x;
    v10 = v4->z - v1->z;
    v11 = -(v4->z - v3->z);
    v12 = v4->x - v3->x;
    v13 = v1->x - v3->x;
    v14 = v1->z - v3->z;
    v15 = v2->x - v3->x;
    v16 = v2->z - v3->z;

    if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v5, v7) + MUL_FIXED12_ROUNDED_S64(v6, v8),
                                MUL_FIXED12_ROUNDED_S64(v5, v9) + MUL_FIXED12_ROUNDED_S64(v6, v10)) < 0) {
        if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v11, v13) + MUL_FIXED12_ROUNDED_S64(v12, v14),
                                    MUL_FIXED12_ROUNDED_S64(v11, v15) + MUL_FIXED12_ROUNDED_S64(v12, v16)) < 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL func_0200b270(const void *a0, const void *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    const Vec3 *v5 = a0;
    const Vec3 *v6 = a1;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v7 = a4 >> 1;
    v8 = a5 >> 1;
    v9 = -a2;
    v16 = v5->x;
    v1 = MUL_FIXED12_ROUNDED_S64(a3, v7);
    v14 = v6->x;
    v2 = MUL_FIXED12_ROUNDED_S64(a2, v8);
    v17 = v5->z;
    v15 = v6->z;
    v3 = MUL_FIXED12_ROUNDED_S64(v9, v7);
    v4 = MUL_FIXED12_ROUNDED_S64(a3, v8);
    v11 = v14 - v1 - v2 - v16;
    v10 = v14 + v1;
    v10 = v10 + v2 - v16;
    v13 = v15 - v3 - v4 - v17;
    v12 = v15 + v3;
    v12 = v12 + v4 - v17;
    return MUL_FIXED12_ROUNDED_S64(a3, v10) + MUL_FIXED12_ROUNDED_S64(v9, v12) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, v10) + MUL_FIXED12_ROUNDED_S64(a3, v12) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v11) + MUL_FIXED12_ROUNDED_S64(v9, v13) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, v11) + MUL_FIXED12_ROUNDED_S64(a3, v13) <= 0;
}

BOOL func_0200b0bc(const void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    const Vec3 *v1 = a0;
    s32 v2 = a5 - v1->x;
    s32 v3 = a6 - v1->z;
    s32 v4 = a7 - v1->x;
    s32 v5 = a8 - v1->z;

    return MUL_FIXED12_ROUNDED_S64(a1, v2) + MUL_FIXED12_ROUNDED_S64(a2, v3) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v2) + MUL_FIXED12_ROUNDED_S64(a4, v3) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a1, v4) + MUL_FIXED12_ROUNDED_S64(a2, v5) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v4) + MUL_FIXED12_ROUNDED_S64(a4, v5) <= 0;
}

static inline s32 func_0200aa64_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

BOOL func_0200aa64(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    Vec3 v14;
    s32 v13;
    s32 v1;
    s32 v12;
    s32 v10;
    s32 v11;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    VEC_Add(a0, a3, &v14);
    if (v14.y - a2 - a4->y > a6) {
        return FALSE;
    }
    v10 = a2 + (a7 >> 1);
    v11 = a2 + (a8 >> 1);
    v13 = data_02124e64[(a5 >> 4) * 2];
    v1 = data_02124e64[(a5 >> 4) * 2 + 1];
    v12 = -v13;
    v15 = a4->x + func_0200aa64_inline(v1, v10) + func_0200aa64_inline(v13, v11);
    v17 = a4->z + func_0200aa64_inline(v12, v10) + func_0200aa64_inline(v1, v11);
    v16 = a4->x - func_0200aa64_inline(v1, v10) - func_0200aa64_inline(v13, v11);
    v18 = a4->z - func_0200aa64_inline(v12, v10) - func_0200aa64_inline(v1, v11);
    v2 = func_0200aa64_inline(v1, (v15 - v14.x)) + func_0200aa64_inline(v12, (v17 - v14.z));
    v3 = func_0200aa64_inline(v13, (v15 - v14.x)) + func_0200aa64_inline(v1, (v17 - v14.z));
    v4 = func_0200aa64_inline(v1, (v16 - v14.x)) + func_0200aa64_inline(v12, (v18 - v14.z));
    v5 = func_0200aa64_inline(v13, (v16 - v14.x)) + func_0200aa64_inline(v1, (v18 - v14.z));
    if (v2 >= 0 && v3 >= 0 && v4 <= 0 && v5 <= 0) {
        v6 = v15 - a1->x;
        v8 = v16 - a1->x;
        v9 = v18 - a1->z;
        v7 = v17 - a1->z;
        if (func_0200aa64_inline(v1, v6) + func_0200aa64_inline(v12, v7) <= 0x1000) {
            a3->x += func_0200aa64_inline(v1, v2);
            a3->z += func_0200aa64_inline(v12, v2);
        }
        if (func_0200aa64_inline(v13, v6) + func_0200aa64_inline(v1, v7) <= 0x1000) {
            a3->x += func_0200aa64_inline(v13, v3);
            a3->z += func_0200aa64_inline(v1, v3);
        }
        if (func_0200aa64_inline(v1, v8) + func_0200aa64_inline(v12, v9) >= -0x1000) {
            a3->x += func_0200aa64_inline(v1, v4);
            a3->z += func_0200aa64_inline(v12, v4);
        }
        if (func_0200aa64_inline(v13, v8) + func_0200aa64_inline(v1, v9) >= -0x1000) {
            a3->x += func_0200aa64_inline(v13, v5);
            a3->z += func_0200aa64_inline(v1, v5);
        }
        return TRUE;
    }
    return FALSE;
}

static inline void func_0200a638_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 *a5) {
    *a4 = MUL_FIXED12_ROUNDED_S64(a2, a0) + MUL_FIXED12_ROUNDED_S64(-a3, a1);
    *a5 = MUL_FIXED12_ROUNDED_S64(a3, a0) + MUL_FIXED12_ROUNDED_S64(a2, a1);
}

static inline void func_0200a638_inline2(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x += MUL_FIXED12_ROUNDED_S64(a1, a3);
    a0->z += MUL_FIXED12_ROUNDED_S64(a2, a3);
}

BOOL func_0200a638(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    BOOL v8 = FALSE;
    Vec3 b1;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v7;
    s32 v5;
    s32 v6;

    VEC_Add(a0, a3, &b1);
    if (b1.y - a2 - a4->y > a6) {
        return FALSE;
    }
    v9 = (a5 >> 4) * 2;
    v10 = data_02124e64[v9 + 1];
    v9 = data_02124e64[v9];
    if (!func_0200b270(a1, a4, v9, v10, a7, a8)) {
        return FALSE;
    }
    v12 = (a7 >> 1) - a2;
    v13 = (a8 >> 1) - a2;
    v11 = -v9;
    v1 = MUL_FIXED12_ROUNDED_S64(v10, v12);
    v5 = a4->x;
    v2 = MUL_FIXED12_ROUNDED_S64(v9, v13);
    v14 = v5 + v1;
    v15 = v5 - v1;
    v7 = b1.z;
    v3 = MUL_FIXED12_ROUNDED_S64(v11, v12);
    v6 = a4->z;
    v16 = v6 + v3 + MUL_FIXED12_ROUNDED_S64(v10, v13);
    v17 = v6 - v3 - MUL_FIXED12_ROUNDED_S64(v10, v13);
    func_0200a638_inline(v14 + v2 - b1.x, v16 - v7, v10, v9, &v18, &v19);
    func_0200a638_inline(v15 - v2 - b1.x, v17 - v7, v10, v9, &v20, &v21);
    if (v18 < 0) {
        v8 = TRUE;
        func_0200a638_inline2(a3, v10, v11, v18);
    }
    if (v19 < 0) {
        func_0200a638_inline2(a3, v9, v10, v19);
        v8 = TRUE;
    }
    if (v20 > 0) {
        func_0200a638_inline2(a3, v10, v11, v20);
        v8 = TRUE;
    }
    if (v21 > 0) {
        func_0200a638_inline2(a3, v9, v10, v21);
        v8 = TRUE;
    }
    return v8;
}

static inline void func_02009f80_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s32 func_02009f80_inline2(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_02009f80_inline3(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3) {
    func_01ff832c(a0, a1, a2, a3);
}

s32 func_02009f80(Vec3 *a0, Vec3 *a1, s32 a2, Vec3 *a3, struct Unkov006_02161328 *a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;
    Vec3 v7;
    Vec3 v8;
    Vec3 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v25;
    s32 v26;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s64 v22;
    s64 v23;
    s32 v24;

    VEC_Add(a0, a3, &v1);
    v10 = a2 + (a6 >> 1);
    v11 = a2 + (a7 >> 1);
    func_02009f80_inline(&v2, a4->mUnk_00.mUnk_24, a4->mUnk_00.mUnk_28, a4->mUnk_00.mUnk_2c);
    func_02009f80_inline(&v3, a4->mUnk_00.mUnk_00, a4->mUnk_00.mUnk_04, a4->mUnk_00.mUnk_08);
    func_02009f80_inline(&v4, a4->mUnk_00.mUnk_0c.x, a4->mUnk_00.mUnk_0c.y, a4->mUnk_00.mUnk_0c.z);
    func_02009f80_inline(&v5, a4->mUnk_00.mUnk_18, a4->mUnk_00.mUnk_1c, a4->mUnk_00.mUnk_20);
    func_02009f80_inline3(v10, &v3, &v2, &v6);
    func_02009f80_inline3(v11, &v5, &v6, &v6);
    func_02009f80_inline3(-v10, &v3, &v2, &v7);
    func_02009f80_inline3(-v11, &v5, &v7, &v7);
    v18 = v6.x - v1.x;
    v19 = v6.z - v1.z;
    v20 = v7.x - v1.x;
    v21 = v7.z - v1.z;
    v12 = func_02009f80_inline2(v3.x, v18) + func_02009f80_inline2(v3.z, v19);
    v13 = func_02009f80_inline2(v5.x, v18) + func_02009f80_inline2(v5.z, v19);
    v14 = func_02009f80_inline2(v3.x, v20) + func_02009f80_inline2(v3.z, v21);
    v15 = func_02009f80_inline2(v5.x, v20) + func_02009f80_inline2(v5.z, v21);
    if (v12 >= 0 && v13 >= 0 && v14 <= 0 && v15 <= 0) {
        VEC_Subtract(&v1, &v2, &v8);
        VEC_Subtract(a1, &v2, &v9);
        v16 = VEC_DotProduct(&v8, &v4);
        v17 = VEC_DotProduct(&v9, &v4);
        v24 = a2 + a5;
        v22 = v4.x;
        v25 = (s32) (((s64) v4.y * (v24 - v16) + 0x800) >> 12);
        v26 = (s32) (((s64) v4.y * (v24 - v17) + 0x800) >> 12);
        v23 = v4.z;
        if (v25 > 0) {
            if ((a8 != 0 && v25 < 0xc00) || v26 <= 0xc00) {
                a3->y += v25;
                return 1;
            }
            if ((s32) ((v22 * v5.x + 0x800) >> 12) + (s32) ((v23 * v5.z + 0x800) >> 12) > 0 || v25 < a5 + a2 * 2) {
                v18 = v6.x - a1->x;
                v19 = v6.z - a1->z;
                v20 = v7.x - a1->x;
                v21 = v7.z - a1->z;
                if (func_02009f80_inline2(v3.x, v18) + func_02009f80_inline2(v3.z, v19) <= 0x1000) {
                    a3->x += func_02009f80_inline2(v3.x, v12);
                    a3->z += func_02009f80_inline2(v3.z, v12);
                }
                if (func_02009f80_inline2(v5.x, v18) + func_02009f80_inline2(v5.z, v19) <= 0x1000) {
                    a3->x += func_02009f80_inline2(v5.x, v13);
                    a3->z += func_02009f80_inline2(v5.z, v13);
                }
                if (func_02009f80_inline2(v3.x, v20) + func_02009f80_inline2(v3.z, v21) >= -0x1000) {
                    a3->x += func_02009f80_inline2(v3.x, v14);
                    a3->z += func_02009f80_inline2(v3.z, v14);
                }
                if (func_02009f80_inline2(v5.x, v20) + func_02009f80_inline2(v5.z, v21) >= -0x1000) {
                    a3->x += func_02009f80_inline2(v5.x, v15);
                    a3->z += func_02009f80_inline2(v5.z, v15);
                }
                return 2;
            }
        }
    }
    return 0;
}

s32 func_02009f28(struct Unk02009f28 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a1->x;
    v3 = a0->mUnk_08;
    v4 = a1->z;
    v5 = 0;
    if ((s32) (((s64) v1 * v2 + 0x800) >> 12) + (s32) (((s64) v3 * v4 + 0x800) >> 12) > 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_02009ea8(Vec3 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->z;
    v2 = a1->z;
    v3 = a0->x;
    v4 = a1->x;
    v5 = a0->y;
    v6 = a1->y;
    v7 = 0;
    if ((s32) (((s64) v1 * v2 + 0x800) >> 12) +
            ((s32) (((s64) v3 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v6 + 0x800) >> 12)) >
        0) {
        v7 = 1;
    }
    return v7;
}

s32 func_02009dec(Vec3 *a0, Vec3 *a1, Vec3 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->x;
    v2 = a0->z;
    v3 = a1->x;
    v4 = a1->z;
    if ((s32) (((s64) v1 * v3 + 0x800) >> 12) + (s32) (((s64) v2 * v4 + 0x800) >> 12) > 0) {
        return 0;
    }
    v5 = a2->x;
    v6 = a2->z;
    return (s32) (((s64) v1 * v5 + 0x800) >> 12) + (s32) (((s64) v2 * v6 + 0x800) >> 12) > 0 ? 1 : 2;
}

s32 func_02009d24(Vec3 *a0, Vec3 *a1, Vec3 *a2) {
    s32 v6;
    s32 v9;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v3;
    s32 v10;
    s32 v2;
    s32 v1;

    v1 = a0->z;
    v2 = a0->x;
    v3 = a1->x;
    v4 = a1->z;
    v5 = a2->x;
    v6 = (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v1 * v4 + 0x800) >> 12);
    v7 = a2->z;
    v8 = 0;
    v9 = (s32) (((s64) v2 * v5 + 0x800) >> 12) + (s32) (((s64) v1 * v7 + 0x800) >> 12);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 > v9) {
        return v8 != 0 ? 0 : 3;
    }
    return v10 != 0 ? 1 : 2;
}

s32 func_02009c1c(struct Unk0206ab00 *a0, Vec3 *a1, Vec3 *a2) {
    s32 v11;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v9;
    s32 v7;
    s32 v6;
    s32 v8;
    s32 v10;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_00.z;
    v2 = a0->mUnk_00.x;
    v3 = a1->x;
    v4 = a1->z;
    v5 = a2->x;
    v6 = (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v1 * v4 + 0x800) >> 12);
    v7 = a2->z;
    v8 = 0;
    v9 = (s32) (((s64) v2 * v5 + 0x800) >> 12) + (s32) (((s64) v1 * v7 + 0x800) >> 12);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 > v9) {
        if (v8 != 0) {
            v11 = v10 == 0;
            return (s8) v11;
        }
        return v10 != 0 ? 2 : 3;
    }
    if (v8 != 0) {
        return v10 != 0 ? 4 : 6;
    }
    return v10 != 0 ? 5 : 7;
}

s32 func_02009bc0(Vec3 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->x - a1->x;
    v2 = a0->z - a1->z;
    return (s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
}

void func_02009b0c(void *a0) {
    struct Unk0200cf88 *v1;
    s16 i;

    v1 = a0;
    for (i = 0; i < 7; i++) {
        v1->mUnk_8fc[i] = 0;
        v1->mUnk_81c[i] = -1;
        v1->mUnk_838[i] = -1;
        v1->mUnk_831[i] = -1;
        v1->mUnk_82a[i] = -1;
        v1->mUnk_83f[i] = 1;
        v1->mUnk_846[i] = 0;
        v1->mUnk_854[i].x = 0;
        v1->mUnk_854[i].y = 0;
        v1->mUnk_854[i].z = 0;
        v1->mUnk_8a8[i].x = 0;
        v1->mUnk_8a8[i].y = 0;
        v1->mUnk_8a8[i].z = 0;
    }
}

static inline void func_02009688_inline(struct Unk020138fcB *a0, Vec3 *a1) {
    a0->mUnk_20 = a1->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = a1->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = a1->z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02009688(struct Unk0200cf88 *a0) {
    s16 i;
    struct Unk020138fcB *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    struct Unk02081b5cW b60;

    for (i = 0; i < 7; i++) {
        v1 = a0->mUnk_8fc[i];
        if (v1 != 0) {
            switch (a0->mUnk_838[i]) {
                case 0:
                    func_02009688_inline(v1, &a0->mUnk_8a8[i]);
                    break;
                case 1:
                    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
                    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
                    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
                    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
                    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
                    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
                    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                    v2 = func_02067ca0(func_020a5fcc()->mUnk_6c, func_020a5fcc()->mUnk_6e);
                    v5 = -a0->mUnk_8a8[i].z;
                    v3 = (s32) (((s64) v5 * v2 + 0x800) >> 12);
                    v4 = (s32) (((s64) v3 * 0x2b + 0x800) >> 12);
                    b36 = data_02159e94->mUnk_1c->mUnk_30B;
                    func_01ff832c(v4 * a0->mUnk_8a8[i].x >> 12, &b0, &b36, &b36);
                    func_01ff832c(v4 * a0->mUnk_8a8[i].y >> 12, &b12, &b36, &b36);
                    func_01ff832c(a0->mUnk_8a8[i].z, &b24, &b36, &b36);
                    v1 = a0->mUnk_8fc[i];
                    v1->mUnk_20 = b36.x + (*v1->mUnk_18)->mUnk_04;
                    v1->mUnk_24 = b36.y + (*v1->mUnk_18)->mUnk_08;
                    v1->mUnk_28 = b36.z + (*v1->mUnk_18)->mUnk_0c;
                    break;
                case 2:
                    func_02009688_inline(v1, &a0->mUnk_33c);
                    break;
                case 3:
                    func_02009688_inline(v1, &a0->mUnk_2e8);
                    break;
                case 4:
                    func_02009688_inline(v1, &a0->mUnk_348[1]);
                    break;
                case 5:
                    func_02081b5c(v1, &a0->mUnk_2c4, &a0->mUnk_348[1]);
                    a0->mUnk_8fc[i]->mUnk_44 = (s16) func_02028120(a0);
                    break;
            }
            if (a0->mUnk_831[i] == 1) {
                v5 = a0->mUnk_854[i].x;
                b48.x = (s32) (((s64) a0->mUnk_1a4.x * v5 + 0x800) >> 12);
                b48.y = (s32) (((s64) a0->mUnk_1a4.y * v5 + 0x800) >> 12);
                b48.z = (s32) (((s64) a0->mUnk_1a4.z * v5 + 0x800) >> 12);
                func_01ff832c(a0->mUnk_854[i].y, &a0->mUnk_198, &b48, &b48);
                func_01ff832c(a0->mUnk_854[i].z, &a0->mUnk_18c, &b48, &b48);
                b60.mUnk_00 = b48.x;
                b60.mUnk_02 = b48.y;
                b60.mUnk_04 = b48.z;
                v1 = a0->mUnk_8fc[i];
                v1->mUnk_3cB = b60;
            }
            switch (a0->mUnk_82a[i]) {
                case 1:
                    a0->mUnk_8fc[i]->mUnk_54 = a0->mUnk_846[i];
                    break;
                case 2:
                    a0->mUnk_8fc[i]->mUnk_54 = (s16) func_02028120(a0);
                    break;
            }
        }
    }
}

struct Unk021384d4 data_021384d4 = {{-4096, -1229, 0x1000}};
s32 (*data_021384a4[3])() = {(s32(*)()) func_02008904, (s32(*)()) func_020087e8, (s32(*)()) func_020086cc};
s32 (*data_021384f8[3])() = {(s32(*)()) func_02008ce4, (s32(*)()) func_02008c54, (s32(*)()) func_02008bc4};
s32 (*data_0213845c[3])() = {(s32(*)()) func_02008198, (s32(*)()) func_02008180, (s32(*)()) func_02008168};
s32 (*data_02138504[3])() = {(s32(*)()) func_02008e8c, (s32(*)()) func_02008e00, (s32(*)()) func_02008d74};
struct Unk021384bc data_021384bc = {{0x1000, -1229, 0x1000}};
s32 (*data_02138468[3])() = {(s32(*)()) func_020081e0, (s32(*)()) func_020081c8, (s32(*)()) func_020081b0};
s32 (*data_0213848c[3])() = {(s32(*)()) func_020084b0, (s32(*)()) func_02008498, (s32(*)()) func_02008480};
s32 (*data_02138450[3])() = {(s32(*)()) func_020080c8, (s32(*)()) func_02008028, (s32(*)()) func_02007f88};
s32 (*data_02138498[3])() = {(s32(*)()) func_020084f8, (s32(*)()) func_020084e0, (s32(*)()) func_020084c8};
s32 (*data_021384e0[3])() = {(s32(*)()) func_02008b60, (s32(*)()) func_02008b4c, (s32(*)()) func_02008b38};
s32 (*data_021384b0[3])() = {(s32(*)()) func_02008a48, (s32(*)()) func_02008a34, (s32(*)()) func_02008a20};
struct Unk021384ec data_021384ec = {{0, 0x1000, 0x1000}};
s32 (*data_021384c8[3])() = {(s32(*)()) func_02008ad4, (s32(*)()) func_02008ac0, (s32(*)()) func_02008aac};
s32 (*data_02138474[3])() = {(s32(*)()) func_02008228, (s32(*)()) func_02008210, (s32(*)()) func_020081f8};
s32 (*data_02138510[3])() = {(s32(*)()) func_02009030, (s32(*)()) func_02008fa4, (s32(*)()) func_02008f18};
s32 (*data_02138480[3])() = {(s32(*)()) func_02008468, (s32(*)()) func_02008450, (s32(*)()) func_02008438};
s32 (*data_02138444[3])() = {(s32(*)()) func_02007efc, (s32(*)()) func_02007e70, (s32(*)()) func_02007de4};
struct Unk02023674B data_021386ac[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1190, 1190}};
struct Unk02023674B data_02138634[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 939, 939}};
struct Unk02023674B data_02138684[2] = {{0, 1, 0, 0, 0, -1, -1}, {0, 1, 0, 0, 0, -1, -1}};
struct Unk02023674B data_02138670[2] = {{0x8, 5, 3, 1, 0, -1, -1}, {0x8, 5, 3, 1, 0, 456, 457}};
struct Unk02023674B data_02138698[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 923, 923}};
struct Unk02023674B data_021386e8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 599, 599}};
struct Unk02023674B data_02138774[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1143, 1143}};
struct Unk02023674B data_02138648[2] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 433, 433}};
struct Unk02023674B data_021386c0[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1208, 1208}};
struct Unk02023674B data_021386d4[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 15, 15}};
struct Unk02023674B data_02138620[2] = {{0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 435, 435}};
struct Unk02023674B data_021386fc[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1189, 1189}};
struct Unk02023674B data_02138710[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 632}};
struct Unk02023674B data_02138724[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 912, 912}};
struct Unk02023674B data_0213860c[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 455, 455}};
struct Unk02023674B data_02138738[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 622}};
struct Unk02023674B data_0213874c[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 326, 326}};
struct Unk02023674B data_02138760[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1163}};
struct Unk02023674B data_0213865c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 5, 3, 0, 0, 155, 155}};
struct Unk02023674B data_02138788[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1164}};
struct Unk02023674B data_021385bc[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 649}};
struct Unk02023674B data_021385e4[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 717}};
struct Unk02023674B data_021385a8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 642}};
struct Unk02023674B data_02138530[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 623}};
struct Unk02023674B data_021385d0[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 655}};
struct Unk02023674B data_02138544[2] = {{0x40, 5, 3, 1, 2, -1, -1}, {0x40, 5, 3, 1, 2, 461, 461}};
struct Unk02023674B data_021385f8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 765}};
struct Unk02023674B data_0213851c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 661}};
struct Unk02023674B data_02138594[2] = {{0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 434, 434}};
struct Unk02023674B data_02138558[2] = {{0x40, 5, 3, 1, 3, -1, -1}, {0x40, 5, 3, 1, 3, 468, 468}};
struct Unk02023674B data_0213856c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1035, 1035}};
struct Unk02023674B data_02138580[2] = {{0, 2, 3, 1, 5, -1, -1}, {0, 2, 3, 1, 5, 441, 441}};
struct Unk02023674B data_0213887c[3] = {
    {0x20, 5, 3, 1, 1, -1, -1}, {0x20, 5, 3, 1, 1, 459, 459}, {0x20, 5, 3, 1, 1, 460, 460}};
struct Unk02023674B data_0213889c[3] = {
    {0x10, 5, 3, 1, 0, -1, -1}, {0x10, 5, 3, 1, 7, 462, 462}, {0x10, 5, 3, 1, 8, 463, 463}};
struct Unk02023674B data_021388dc[3] = {
    {0x40, 5, 3, 1, 0, -1, -1}, {0x40, 5, 3, 1, 7, 466, 466}, {0x40, 5, 3, 1, 8, 467, 467}};
struct Unk02023674B data_021388fc[3] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 395, 395}, {0, 3, 3, 1, 6, 377, 377}};
struct Unk02023674B data_0213893c[3] = {
    {0x40, 3, 3, 0, 0, -1, -1}, {0x40, 3, 3, 0, 0, 911, 911}, {0x40, 3, 3, 0, 0, 913, 913}};
struct Unk02023674B data_0213895c[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1040, 1042}, {0, 4, 3, 0, 0, 1041, 1042}};
struct Unk02023674B data_0213899c[3] = {
    {0x1, 1, 2, 1, 3, -1, -1}, {0x1, 1, 2, 1, 3, 239, 239}, {0x1, 2, 3, 1, 3, 329, 329}};
struct Unk02023674B data_021389bc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 129, 129}, {0x10, 5, 3, 0, 14, 130, 130}};
struct Unk02023674B data_021389fc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 103, 117}, {0, 4, 3, 0, 0, 104, 118}};
struct Unk02023674B data_02138a1c[3] = {{0, 1, 3, 0, 2, -1, -1}, {0, 4, 3, 0, 2, 107, 119}, {0, 4, 3, 0, 3, 108, 120}};
struct Unk02023674B data_02138a5c[3] = {
    {0x8, 4, 2, 1, 1, -1, -1}, {0x8, 4, 2, 1, 1, 237, 237}, {0x8, 4, 2, 1, 2, 238, 238}};
struct Unk02023674B data_02138a7c[3] = {{0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 111, 121}, {0, 4, 3, 0, 6, 112, 122}};
struct Unk02023674B data_02138abc[3] = {{0, 3, 3, 1, 5, -1, -1}, {0, 3, 3, 1, 5, 403, 403}, {0, 3, 3, 1, 5, 385, 385}};
struct Unk02023674B data_02138adc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 115, 125}, {0x10, 5, 3, 0, 14, 116, 126}};
struct Unk02023674B data_02138b1c[3] = {{0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 139, 147}, {0, 4, 3, 0, 6, 140, 148}};
struct Unk02023674B data_02138b3c[3] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 427, 427}, {0, 2, 3, 0, 0, 436, 436}};
struct Unk02023674B data_02138b7c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 5, 241, 241}, {0x10, 2, 3, 1, 5, 331, 331}};
struct Unk02023674B data_02138b9c[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 7, 243, 243}, {0x10, 3, 3, 1, 7, 333, 333}};
struct Unk02023674B data_0213879c[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 94, 94}, {0, 4, 3, 0, 0, 97, 97}};
struct Unk02023674B data_021387bc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 95, 95}, {0, 4, 3, 0, 0, 98, 98}};
struct Unk02023674B data_021387dc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 236, 236}, {0, 1, 3, 0, 0, 599, 599}};
struct Unk02023674B data_021387fc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 96, 96}, {0, 3, 3, 0, 0, 99, 99}};
struct Unk02023674B data_0213881c[3] = {{0, 2, 3, 1, 3, -1, -1}, {0, 2, 3, 1, 3, 355, 361}, {0, 2, 3, 1, 3, 356, 362}};
struct Unk02023674B data_0213883c[3] = {{0, 3, 3, 1, 4, -1, -1}, {0, 3, 3, 1, 4, 357, 363}, {0, 3, 3, 1, 4, 358, 364}};
struct Unk02023674B data_0213885c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 6, 242, 242}, {0x10, 2, 3, 1, 6, 332, 332}};
struct Unk02023674B data_021388bc[3] = {
    {0x20, 5, 3, 1, 0, -1, -1}, {0x20, 5, 3, 1, 7, 464, 464}, {0x20, 5, 3, 1, 8, 465, 465}};
struct Unk02023674B data_0213891c[3] = {{0, 3, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 915, 915}, {0, 4, 3, 0, 0, 910, 910}};
struct Unk02023674B data_0213897c[3] = {
    {0, 1, 3, 0, 13, -1, -1}, {0, 4, 3, 0, 13, 123, 123}, {0, 4, 3, 0, 14, 124, 124}};
struct Unk02023674B data_021389dc[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 8, 244, 244}, {0x10, 3, 3, 1, 8, 334, 334}};
struct Unk02023674B data_02138a3c[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 952, 952}, {0, 1, 3, 0, 0, 953, 953}};
struct Unk02023674B data_02138a9c[3] = {{0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 353, 359}, {0, 5, 3, 1, 1, 354, 360}};
struct Unk02023674B data_02138afc[3] = {
    {0x4, 2, 2, 1, 4, -1, -1}, {0x4, 2, 2, 1, 4, 240, 240}, {0x4, 2, 3, 1, 4, 330, 330}};
struct Unk02023674B data_02138b5c[3] = {{0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 390, 390}, {0, 5, 3, 1, 1, 399, 399}};
struct Unk02023674B data_02138cd4[4] = {
    {0, 1, 3, 1, 3, -1, -1}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}};
struct Unk02023674B data_02138bbc[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1158}, {0, 1, 3, 0, 0, 1164, 1159}, {0, 1, 3, 0, 0, 1164, 1160}};
struct Unk02023674B data_02138be4[4] = {
    {0, 1, 4, 0, 0, -1, -1}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}};
struct Unk02023674B data_02138c0c[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1147}, {0, 1, 3, 0, 0, 1224, 1147}, {0, 1, 3, 0, 0, 1225, 1147}};
struct Unk02023674B data_02138c34[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1226}, {0, 1, 3, 0, 0, 1224, 1226}, {0, 1, 3, 0, 0, 1225, 1226}};
struct Unk02023674B data_02138c5c[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1144, 1144}, {0, 1, 3, 0, 0, 1145, 1145}, {0, 1, 3, 0, 0, 1150, 1150}};
struct Unk02023674B data_02138c84[4] = {
    {0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 396, 396}, {0, 4, 3, 1, 7, 405, 405}, {0, 4, 3, 1, 7, 378, 378}};
struct Unk02023674B data_02138cac[4] = {
    {0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 397, 397}, {0, 4, 3, 1, 8, 406, 406}, {0, 4, 3, 1, 8, 379, 379}};
struct Unk02023674B data_02138d98[5] = {{0, 1, 3, 0, 0, -1, -1},
                                        {0, 4, 3, 0, 2, 131, 143},
                                        {0, 4, 3, 0, 3, 132, 144},
                                        {0, 4, 3, 0, 2, 133, 145},
                                        {0, 4, 3, 0, 3, 134, 146}};
struct Unk02023674B data_02138cfc[5] = {{0, 1, 3, 0, 0, -1, -1},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599}};
struct Unk02023674B data_02138d30[5] = {{0x2, 2, 3, 1, 0, -1, -1},
                                        {0x2, 2, 3, 1, 0, 389, 389},
                                        {0x2, 2, 3, 1, 0, 398, 398},
                                        {0x2, 2, 3, 1, 0, 371, 371},
                                        {0x2, 2, 3, 1, 0, 380, 380}};
struct Unk02023674B data_02138d64[5] = {{0, 3, 3, 1, 4, -1, -1},
                                        {0, 3, 3, 1, 4, 393, 393},
                                        {0, 3, 3, 1, 4, 402, 402},
                                        {0, 3, 3, 1, 4, 375, 375},
                                        {0, 3, 3, 1, 4, 384, 384}};
struct Unk02023674B data_02138dcc[7] = {
    {0x2, 2, 3, 1, 0, -1, -1},   {0x2, 2, 3, 1, 3, 392, 392}, {0x2, 2, 3, 1, 3, 401, 401}, {0x2, 3, 3, 1, 3, 407, 407},
    {0x2, 3, 3, 1, 3, 408, 408}, {0x2, 2, 3, 1, 3, 374, 374}, {0x2, 2, 3, 1, 3, 383, 383}};
struct Unk02023674B data_02138e14[9] = {
    {0x20, 3, 3, 0, 0, -1, -1},   {0x20, 2, 3, 0, 0, 924, 932}, {0x20, 2, 3, 0, 0, 925, 932},
    {0x20, 3, 3, 0, 0, 926, 933}, {0x20, 3, 3, 0, 0, 927, 933}, {0x20, 4, 3, 0, 0, 928, 934},
    {0x20, 4, 3, 0, 0, 929, 934}, {0x20, 5, 3, 0, 0, 930, 935}, {0x20, 5, 3, 0, 0, 931, 935}};
struct Unk02023674B data_02138e70[10] = {
    {0, 1, 4, 1, 0, -1, -1},   {0, 1, 4, 1, 0, 445, 445}, {0, 1, 4, 1, 1, 446, 446}, {0, 1, 4, 1, 2, 447, 447},
    {0, 1, 4, 1, 3, 448, 448}, {0, 1, 4, 1, 4, 449, 449}, {0, 1, 4, 1, 5, 450, 450}, {0, 1, 4, 1, 6, 451, 451},
    {0, 1, 4, 1, 7, 452, 452}, {0, 1, 4, 1, 8, 453, 453}};
struct Unk02138ed4 data_02138ed4 = {
    {data_02138684, data_02138be4, data_02138e70, data_0213899c, data_02138afc, data_02138b7c, data_0213885c,
     data_02138b9c, data_021389dc, data_02138a5c, data_02138d30, data_02138dcc, data_02138d64, data_02138abc,
     data_021388fc, data_02138c84, data_02138cac, data_02138b5c, data_02138b3c, data_02138580, data_02138648,
     data_02138594, data_02138620, data_02138a9c, data_0213881c, data_0213883c, data_0213874c, data_0213860c,
     data_02138670, data_0213887c, data_02138544, data_0213889c, data_021388bc, data_021388dc, data_02138558,
     data_02138e14, data_0213891c, data_0213893c, data_0213895c, data_0213856c, data_02138724, data_02138698,
     data_02138adc, data_021389bc, data_021389fc, data_02138a1c, data_02138a7c, data_0213897c, data_02138d98,
     data_02138b1c, data_0213879c, data_021387bc, data_021387fc, data_0213865c, data_02138710, data_021385a8,
     data_021385bc, data_021385d0, data_0213851c, data_021385e4, data_021385f8, data_02138738, data_02138530,
     data_02138a3c, data_02138634, data_02138788, data_02138bbc, data_02138760, data_021386fc, data_021386ac,
     data_021386c0, data_02138c0c, data_02138c34, data_02138774, data_021387dc, data_021386d4, data_021386e8,
     data_02138c5c, data_02138cfc},
    data_02138cd4};

s32 func_0200962c(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        if (a0->mUnk_8fc[v1] != 0 && a1 == a0->mUnk_81c[v1] && a2 == a0->mUnk_838[v1]) {
            return v1;
        }
    }
    return -1;
}

static inline s32 func_02009434_inline(struct Unk0200cf88 *a0) {
    s16 i;

    for (i = 0; i < 7; i++) {
        if (a0->mUnk_8fc[i] == 0) {
            return i;
        }
    }
    return -1;
}

s32 func_02009434(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, Vec3 *a6, Vec3 *a7, s32 a8) {
    struct Unk0200cf88 *v1;
    void *v2;
    s32 i;
    s32 v3;

    v1 = a0;
    i = func_02009434_inline(v1);
    if (i == -1) {
        return -1;
    }
    v2 = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00 : 0, a1, &v1->mUnk_2a0);
    v1->mUnk_8fc[i] = v2;
    v1->mUnk_81c[i] = a1;
    v1->mUnk_82a[i] = a2;
    v1->mUnk_831[i] = a3;
    v1->mUnk_838[i] = a4;
    v1->mUnk_83f[i] = a8;
    v1->mUnk_846[i] = a5;
    if (a6) {
        v1->mUnk_854[i] = *a6;
    } else {
        v1->mUnk_854[i].x = 0;
        v1->mUnk_854[i].y = 0;
        v1->mUnk_854[i].z = 0;
    }
    if (a7) {
        if (a4 <= 1) {
            v1->mUnk_8a8[i] = *a7;
        } else {
            v3 = func_02028120(a0);
            v1->mUnk_8a8[i].x = MUL_FIXED12_ROUNDED_S64(a7->x, v3);
            v1->mUnk_8a8[i].y = MUL_FIXED12_ROUNDED_S64(a7->y, v3);
            v1->mUnk_8a8[i].z = MUL_FIXED12_ROUNDED_S64(a7->z, v3);
        }
    } else {
        v1->mUnk_8a8[i].x = 0;
        v1->mUnk_8a8[i].y = 0;
        v1->mUnk_8a8[i].z = 0;
    }
    return i;
}

s32 func_020093f8(void *a0, s32 a1, s32 a2, void *a3, s32 a4) {
    return func_02009434(a0, a1, 2, 0, a2, 0, 0, a3, a4);
}

void func_020092e4(void *a0, s32 a1) {
    struct Unk0200cf88 *v1;
    struct Unk02081174 *v2;
    struct Unk020138fcB *v3;

    v1 = a0;
    v3 = v1->mUnk_8fc[a1];
    if (!v3) {
        return;
    }
    if (v1->mUnk_83f[a1] != 0) {
        for (v2 = v3->mUnk_08; v2; v2 = v2->mUnk_00) {
            v2->mUnk_2e = v2->mUnk_2c;
        }
        for (v2 = v3->mUnk_10; v2; v2 = v2->mUnk_00) {
            v2->mUnk_2e = v2->mUnk_2c;
        }
    }
    v3->mUnk_1c_0 = 1;
    v1->mUnk_8fc[a1] = 0;
    v1->mUnk_81c[a1] = -1;
    v1->mUnk_838[a1] = -1;
    v1->mUnk_831[a1] = -1;
    v1->mUnk_82a[a1] = -1;
    v1->mUnk_83f[a1] = 1;
    v1->mUnk_846[a1] = 0;
    v1->mUnk_8a8[a1].x = 0;
    v1->mUnk_8a8[a1].y = 0;
    v1->mUnk_8a8[a1].z = 0;
    v1->mUnk_854[a1].x = 0;
    v1->mUnk_854[a1].y = 0;
    v1->mUnk_854[a1].z = 0;
}

static inline s32 func_0200925c_inline(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s16 i;

    for (i = 0; i < 7; i++) {
        if (a0->mUnk_8fc[i] != 0 && a1 == a0->mUnk_81c[i] && a2 == a0->mUnk_838[i]) {
            return i;
        }
    }
    return -1;
}

void func_0200925c(void *a0, s32 a1, s32 a2) {
    s32 i;

    i = func_0200925c_inline(a0, a1, a2);
    if (i == -1) {
        return;
    }
    func_020092e4(a0, i);
}

void func_02009220(struct Unkov004_0216ae44 *a0) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        func_020092e4(a0, v1);
    }
}

void func_020090bc(struct Unk0200cf88 *a0, struct Unk020138fcB *a1, Vec3 *a2, struct Unk020090bcB *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v1 = a3->mUnk_00.mUnk_00;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v3 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v4 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b0.x = MUL_FIXED12_ROUNDED_S64(v2, v1);
    b0.y = MUL_FIXED12_ROUNDED_S64(v3, v1);
    b0.z = MUL_FIXED12_ROUNDED_S64(v4, v1);
    v5 = &b0;
    func_01ff832c(a3->mUnk_00.mUnk_04, &b12, v5, v5);
    v6 = &b0;
    func_01ff832c(a3->mUnk_00.mUnk_08, &b24, v6, v6);
    v7 = &b0;
    func_01ff832c(func_02028120(a0), v7, a2, v7);
    if (!a1) {
        return;
    }
    a1->mUnk_20 = b0.x + (*a1->mUnk_18)->mUnk_04;
    a1->mUnk_24 = b0.y + (*a1->mUnk_18)->mUnk_08;
    a1->mUnk_28 = b0.z + (*a1->mUnk_18)->mUnk_0c;
    a1->mUnk_54 = (s16) func_02028120(a0);
}

static inline void func_02009030_inline(struct Unk020138fcB *a0, Vec3 *a1, struct Unk0200cf88 *a2) {
    if (!a0) {
        return;
    }
    a0->mUnk_20 = a1->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = a1->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = a1->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(a2);
}

void func_02009030(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2dc;
    func_02009030_inline(a0, v2, v1);
}

void func_02008fa4(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    func_02009030_inline(a0, v2, v1);
}

void func_02008f18(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2dc;
    func_02009030_inline(a0, v2, v1);
}

static inline void func_02008e8c_inline(struct Unk020138fcB *a0, Vec3 *a1, struct Unk0200cf88 *a2) {
    if (!a0) {
        return;
    }
    a0->mUnk_20 = a1->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = a1->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = a1->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(a2);
}

void func_02008e8c(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2f4[4];
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008e00(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2f4[4];
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008d74(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2f4[4];
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008ce4(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008bc4Z *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = (void *) ((s32) ((u8 *) v1 + 0x324) + 0xc);
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02008c54(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008bc4Z *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = (void *) ((s32) ((u8 *) v1 + 0x324) + 0xc);
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02008bc4(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008bc4Z *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = (void *) ((s32) ((u8 *) v1 + 0x324) + 0xc);
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02008b74(s32 a0, struct Unk020138fcB *a1) {
    struct Unk0200cf88 *v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384ec.mUnk_00;
    func_020090bc(v1, a1, &v1->mUnk_2dc, v2);
}

void func_02008b60(struct Unk020138fcB *a0) {
    func_02008b74(0, a0);
}

void func_02008b4c(struct Unk020138fcB *a0) {
    func_02008b74(1, a0);
}

void func_02008b38(struct Unk020138fcB *a0) {
    func_02008b74(2, a0);
}

void func_02008ae8(s32 a0, struct Unk020138fcB *a1) {
    struct Unk0200cf88 *v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384d4.mUnk_00;
    func_020090bc(v1, a1, &v1->mUnk_2dc, v2);
}

void func_02008ad4(struct Unk020138fcB *a0) {
    func_02008ae8(0, a0);
}

void func_02008ac0(struct Unk020138fcB *a0) {
    func_02008ae8(1, a0);
}

void func_02008aac(struct Unk020138fcB *a0) {
    func_02008ae8(2, a0);
}

void func_02008a5c(s32 a0, struct Unk020138fcB *a1) {
    struct Unk0200cf88 *v1;
    struct Unk020090bcB *v2;
    struct Unk020090bcB b0;

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = data_021384bc.mUnk_00;
    func_020090bc(v1, a1, &v1->mUnk_2dc, v2);
}

void func_02008a48(struct Unk020138fcB *a0) {
    func_02008a5c(0, a0);
}

void func_02008a34(struct Unk020138fcB *a0) {
    func_02008a5c(1, a0);
}

void func_02008a20(struct Unk020138fcB *a0) {
    func_02008a5c(2, a0);
}

void func_02008904(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120(v1);
    }
    if (a0) {
        v3 = func_02028120(v1);
        a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120(v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

void func_020087e8(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120(v1);
    }
    if (a0) {
        v3 = func_02028120(v1);
        a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120(v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

void func_020086cc(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
        a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
        a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120(v1);
    }
    if (a0) {
        v3 = func_02028120(v1);
        a0->mUnk_44 = (s32) ((((s64) v3 << 0xc) + 0x800) >> 12);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120(v1);
    a0->mUnk_4c = (s16) (s32) (((s64) v4 * 0x7b + 0x800) >> 12);
}

void func_02008510(s32 a0, s32 a1, struct Unk020138fcB *a2) {
    struct Unk0200cf88 *v1;
    s32 v2;

    v1 = func_01ffdb08(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2dc.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2dc.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2dc.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 1:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2c4.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2c4.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2c4.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 2:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_348[0].x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_348[0].y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_348[0].z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
    }
    if (!a2) {
        return;
    }
    v2 = func_02028120(v1);
    a2->mUnk_44 = (s32) (((s64) v2 * 0x11ec + 0x800) >> 12);
}

void func_020084f8(struct Unk020138fcB *a0) {
    func_02008510(0, 0, a0);
}

void func_020084e0(struct Unk020138fcB *a0) {
    func_02008510(1, 0, a0);
}

void func_020084c8(struct Unk020138fcB *a0) {
    func_02008510(2, 0, a0);
}

void func_020084b0(struct Unk020138fcB *a0) {
    func_02008510(0, 1, a0);
}

void func_02008498(struct Unk020138fcB *a0) {
    func_02008510(1, 1, a0);
}

void func_02008480(struct Unk020138fcB *a0) {
    func_02008510(2, 1, a0);
}

void func_02008468(struct Unk020138fcB *a0) {
    func_02008510(0, 2, a0);
}

void func_02008450(struct Unk020138fcB *a0) {
    func_02008510(1, 2, a0);
}

void func_02008438(struct Unk020138fcB *a0) {
    func_02008510(2, 2, a0);
}

void func_02008240(s32 a0, s32 a1, struct Unk020138fcB *a2) {
    struct Unk0200cf88 *v1;
    s32 v2;
    s32 v3;

    v1 = func_01ffdb08(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2dc.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2dc.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2dc.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 1:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_2c4.x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_2c4.y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_2c4.z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 2:
            if (a2) {
                a2->mUnk_20 = v1->mUnk_348[0].x + (*a2->mUnk_18)->mUnk_04;
                a2->mUnk_24 = v1->mUnk_348[0].y + (*a2->mUnk_18)->mUnk_08;
                a2->mUnk_28 = v1->mUnk_348[0].z + (*a2->mUnk_18)->mUnk_0c;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
    }
    if (a2) {
        v2 = func_02028120(v1);
        a2->mUnk_44 = (s32) ((((s64) v2 << 0xc) + 0x800) >> 12);
    }
    if (!a2) {
        return;
    }
    v3 = func_02028120(v1);
    a2->mUnk_50 = (s16) (s32) (((s64) v3 * 0x46 + 0x800) >> 12);
}

void func_02008228(struct Unk020138fcB *a0) {
    func_02008240(0, 0, a0);
}

void func_02008210(struct Unk020138fcB *a0) {
    func_02008240(1, 0, a0);
}

void func_020081f8(struct Unk020138fcB *a0) {
    func_02008240(2, 0, a0);
}

void func_020081e0(struct Unk020138fcB *a0) {
    func_02008240(0, 1, a0);
}

void func_020081c8(struct Unk020138fcB *a0) {
    func_02008240(1, 1, a0);
}

void func_020081b0(struct Unk020138fcB *a0) {
    func_02008240(2, 1, a0);
}

void func_02008198(struct Unk020138fcB *a0) {
    func_02008240(0, 2, a0);
}

void func_02008180(struct Unk020138fcB *a0) {
    func_02008240(1, 2, a0);
}

void func_02008168(struct Unk020138fcB *a0) {
    func_02008240(2, 2, a0);
}

void func_020080c8(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02008028(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02007f88(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02007efc(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02007e70(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02007de4(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}
