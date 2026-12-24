#include "ov003/code_0218c834.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02027884.h"
#include "code_02034430.h"
#include "code_0203820c.h"
#include "code_0203de80.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_020aa218.h"
#include "code_0202a610.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02026bfc.h"
#include "code_0202f2dc.h"
#include "code_0204e4c4.h"
#include "itcm/code_01ffd8f8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_0201d674.h"
#include "code_02025254.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_02037130.h"
#include "registers.h"
#include "code_02008d74.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02025f1c.h"
#include "code_02024d30.h"
#include "code_02089a4c.h"
#include "fixed_divide_and_square_root.h"
#include "code_0201ca60.h"
#include "main/code_020dbb00.h"
#include "code_020142a4.h"
#include "code_0203b0ac.h"
#include "code_020219c8.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "code_02002e40.h"
#include "code_020115cc.h"
#include "code_02080f80.h"
#include "code_0202a0bc.h"
#include "code_020af390.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_0202c55c.h"
#include "code_0202cde8.h"
#include "code_02041bfc.h"
#include "code_02090988.h"
#include "ov003/code_0216e3b0.h"
#include "ov003/code_0216e7fc.h"

u16 data_ov003_02198808[10] = {600, 600, 1200, 1200, 1200, 600, 600, 1200, 1200, 0};
u16 data_ov003_0219881c[10] = {0xf0, 0x12c, 0x3c, 0xb4, 0x78, 0xf0, 0xf0, 0xb4, 0xb4, 0};

s32 func_ov003_02198730(struct Unk0200cf88 *a0, struct Unk0202a610 *a1) {
    s32 v2;

    if (func_02034430(a0, a1, 1) != 0) {
        if ((a0->mUnk_b6 & 0x10) != 0) {
            a0->mUnk_b6 &= ~0x10;
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2 != 0) {
            func_02027e54((struct Unk02014188 *) a0, 4, 0x32);
        }
    }
    func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 4)) + 0x3ba));
    return 1;
}

s32 func_ov003_021986f8(struct Unk0200cf88 *a0) {
    func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
    return 1;
}

s32 func_ov003_021985b0(struct Unk0200cf88 *a0, struct Unk021249c8 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a1->mUnk_8c.mUnk_04 != 3) {
        return 0;
    }
    v1 = a1->mUnk_8c.mUnk_0a;
    if (v1 == 6) {
        return 0;
    }
    if (v1 == 0x11) {
        return 1;
    }
    if (v1 == 0xe) {
        return 0;
    }
    if (func_020a72bc(a0, a1) == 0) {
        return 0;
    }
    v2 = func_02027eb8(a0, 0);
    v3 = data_02159e7c->mUnk_00;
    v4 = v3 == 0xa ? 1 : v3 == 1;
    if (v4 == 0) {
        v6 = data_ov003_0219881c[a0->mUnk_8d];
        return a2 >= v6;
    }
    if (v2 < 0x7d0) {
        v5 = (0x3e8 - v2) * data_ov003_0219881c[a0->mUnk_8d];
        return a2 >= v5 / 0x3e8;
    }
    return 1;
}

static inline s32 func_ov003_02198408_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

s32 func_ov003_02198408(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s16 v5;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1 && func_ov003_02198408_inline(v1) == 0) {
        switch (func_020362a8(a0, v1)) {
            case 1:
            case 2:
                if (func_02039268(a0) != 0) {
                    return 1;
                }
                if (func_ov003_021985b0(a0, (struct Unk021249c8 *) v1, a0->mUnk_488) != 0) {
                    v5 = func_02038588(a0, func_02027eb8(a0, 0));
                    if (v5 > 2) {
                        v5 = 2;
                    }
                    func_0203e5e8(a0, (s16) (v5 + 0x3c7));
                    return 1;
                }
                func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 1)) + 0x3c0));
                return 1;
            case 0:
                if (func_02039268(a0) != 0) {
                    return 1;
                }
                func_0203e5e8(a0, (s16) (func_02038094(a0) + 0x3cd));
                return 1;
        }
    }
    return 0;
}

s32 func_ov003_02198230(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    if (a1 > (s32) (((s64) v1 * 0xa028 + 0x800) >> 12)) {
        return 0;
    }
    v2 = func_02028114(a0);
    if (a1 > (s32) (((s64) v2 * 0x9826 + 0x800) >> 12)) {
        return 1;
    }
    v3 = func_02028114(a0);
    if (a1 > (s32) (((s64) v3 * 0x8020 + 0x800) >> 12)) {
        return 2;
    }
    v4 = func_02028114(a0);
    if (a1 > (s32) (((s64) v4 * 0x681a + 0x800) >> 12)) {
        return 3;
    }
    v5 = func_02028114(a0);
    if (a1 > (s32) (((s64) v5 * 0x4812 + 0x800) >> 12)) {
        return 4;
    }
    v6 = func_02028114(a0);
    return a1 > (s32) (((s64) v6 * 0x1338 + 0x800) >> 12) ? 5 : 6;
}

s32 func_ov003_0219803c(struct Unk0200cf88 *a0, s32 a1, s32 a2, struct Unk0202a610 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = func_02028114(a0);
    v2 = a1 + a2 * 0x32;
    if (v2 > (s32) (((s64) v1 * 0x7cec + 0x800) >> 12)) {
        return 0;
    }
    v3 = func_02028114(a0);
    if (v2 > (s32) (((s64) v3 * 0x701c + 0x800) >> 12)) {
        return 1;
    }
    v4 = func_02028114(a0);
    v5 = a1 + a2 * 0x1e;
    if (v5 > (s32) (((s64) v4 * 0x5014 + 0x800) >> 12)) {
        return 2;
    }
    v6 = func_02028114(a0);
    if (v5 > (s32) (((s64) v6 * 0x4010 + 0x800) >> 12)) {
        return 3;
    }
    v7 = func_02028114(a0);
    v8 = a1 + a2 * 0x14;
    if (v8 > (s32) (((s64) v7 * 0x280a + 0x800) >> 12)) {
        return 4;
    }
    v9 = func_02028114(a0);
    return v8 > (s32) (((s64) v9 * 0x1806 + 0x800) >> 12) ? 5 : 6;
}

static inline BOOL func_ov003_02196f4c_inline(struct Unk0200cf88 *a0, u8 v1) {
    if (a0->mUnk_b6 & v1) {
        a0->mUnk_b6 &= ~v1;
        return TRUE;
    }
    return FALSE;
}

s32 func_ov003_02196f4c(struct Unk0200cf88 *a0, s32 a1, s32 a2, struct Unk0202a610 *a3) {
    s32 v1;
    s32 v;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    u16 v7;
    Vec3 b0;
    Vec3 b12;
    struct Unkov003_02196f4cX b24;

    if (a3) {
        v = a3->mUnk_90;
        if (!(v == 0 || v == 2 ? 1 : a3->mUnk_94 == 0x35 && func_020abb3c(a3) == 0)) {
            v3 = func_020362a8(a0, a3);
            if (func_02034430(a0, a3, 1) != 0) {
                if (func_ov003_02196f4c_inline(a0, 2)) {
                    func_02027e54((struct Unk02014188 *) a0, 1, 0x32);
                    func_02027e54((struct Unk02014188 *) a0, 0, 0x19);
                }
            }
            v2 = a3->mUnk_96;
            if (v2 == 0xe && a3->mUnk_90 == 6) {
                func_0203e5e8(a0, 0x436);
                return 1;
            }
            if ((u16) v2 <= 1) {
                v = func_020aba98(a3);
                v = ((s64) v * 0xc00 + 0x800) >> 12;
                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                    return 0;
                }
                func_0202a610(a0, a3);
                return 1;
            }
            if (v2 == 5 && a3->mUnk_90 != 3) {
                b0 = a3->mUnk_b0;
                b12 = a3->mUnk_bc;
                if (b0.y <= 0) {
                    switch (func_ov003_0219803c(a0, b12.y, b0.y, a3)) {
                        case 0:
                        case 4:
                        default:
                            return 0;
                        case 1:
                            if (func_02033ff0(a0) != 0) {
                                v1 = func_020ae22c(a3);
                                v = func_02028114(a0);
                                v = ((s64) (a2 + 0x4000) * v + 0x800) >> 12;
                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                    return 0;
                                }
                                if (func_ov003_02196f4c_inline(a0, 4)) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                if (v1 != 0) {
                                    func_0203e5e8(a0, 0x3e9);
                                } else {
                                    func_0203e5e8(a0, 0x3e4);
                                }
                                return 1;
                            }
                            return 0;
                        case 2:
                            if (func_02033ff0(a0) != 0) {
                                v = func_02028114(a0);
                                v = ((s64) (a2 + 0x9000) * v + 0x800) >> 12;
                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                    return 0;
                                }
                                if (func_ov003_02196f4c_inline(a0, 4)) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8(a0, 0x3e6);
                                return 1;
                            }
                            return 0;
                        case 3:
                            if (func_02033ff0(a0) != 0) {
                                v = func_02028114(a0);
                                v = ((s64) (a2 + 0x6000) * v + 0x800) >> 12;
                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                    return 0;
                                }
                                if (func_ov003_02196f4c_inline(a0, 4)) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8(a0, 0x3e8);
                                return 1;
                            }
                            return 0;
                        case 5:
                            v = func_02028114(a0);
                            v = ((s64) (a2 + 0x1000) * v + 0x800) >> 12;
                            if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                func_0203e5e8(a0, 0x3e2);
                                return 1;
                            }
                            func_0203e5e8(a0, 0x3eb);
                            return 1;
                        case 6:
                            v = func_02028114(a0);
                            v = ((s64) (a2 + 0x1000) * v + 0x800) >> 12;
                            if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                func_0203e5e8(a0, 0x3ea);
                                return 1;
                            }
                            func_0203e5e8(a0, 0x3f5);
                            return 1;
                    }
                } else {
                    if (b12.y <= 0x400) {
                        v = func_02028114(a0);
                        v = ((s64) (a2 + 0x1000) * v + 0x800) >> 12;
                        if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                            func_0203e5e8(a0, 0x3ea);
                            return 1;
                        }
                        func_0203e5e8(a0, 0x3f5);
                        return 1;
                    }
                    return 0;
                }
            } else if (v2 == 3) {
                switch (v3) {
                    case 2:
                        v = func_02028114(a0);
                        v = ((s64) (a2 + 0x168f) * v + 0x800) >> 12;
                        if (a1 < (s32) (((s64) v * v + 0x800) >> 12)) {
                            switch (func_020a7248(a0, a3)) {
                                case 0:
                                    func_0203e5e8(a0, 0x3eb);
                                    return 1;
                                case 1:
                                    v4 = data_0214da84;
                                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                                    v4->mUnk_00 = v5;
                                    v6 = (u32) (v5 << 0x10) >> 0x1f;
                                    switch (v6) {
                                        case 0:
                                            func_0203e5e8(a0, 0x3ee);
                                            return 1;
                                        case 1:
                                            func_0203e5e8(a0, 0x3ef);
                                            return 1;
                                    }
                                    break;
                            }
                        }
                        return 0;
                    case 1:
                        v4 = data_0214da84;
                        v5 = v4->mUnk_00 * 0x10dcd + 1;
                        v7 = (u32) ((u16) v5 * 5) >> 0x10;
                        v4->mUnk_00 = v5;
                        switch (v7) {
                            case 0:
                                func_0203e5e8(a0, 0x403);
                                return 1;
                            case 1:
                                func_0203e5e8(a0, 0x404);
                                return 1;
                            case 2:
                                func_0203e5e8(a0, 0x405);
                                return 1;
                            case 3:
                                func_0203e5e8(a0, 0x402);
                                return 1;
                            case 4:
                                func_0203e5e8(a0, (s16) (func_02038094(a0) + 0x406));
                                return 1;
                            default:
                                return 0;
                        }
                    case 0:
                        func_0203e5e8(a0, (s16) (func_02038094(a0) + 0x3cd));
                        return 1;
                }
            } else {
                v = a3->mUnk_90;
                if (v == 5 || v == 6 || v == 8) {
                    v4 = data_0214da84;
                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                    v7 = (u32) (v5 << 0x10) >> 0x1e;
                    v4->mUnk_00 = v5;
                    switch (v7) {
                        case 0:
                            func_0203e5e8(a0, 0x403);
                            return 1;
                        case 1:
                            func_0203e5e8(a0, 0x404);
                            return 1;
                        case 2:
                            func_0203e5e8(a0, 0x405);
                            return 1;
                        case 3:
                            func_0203e5e8(a0, 0x402);
                            return 1;
                    }
                } else {
                    switch (v3) {
                        case 2:
                            b24.mUnk_00 = a3->mUnk_bc;
                            if (func_02027c58(a0, 0) != 0) {
                                switch (func_ov003_02198230(a0, b24.mUnk_00.y)) {
                                    case 0:
                                    default:
                                        return 0;
                                    case 1:
                                        v = func_02028114(a0);
                                        v = ((s64) (a2 + 0x4000) * v + 0x800) >> 12;
                                        if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                            return 0;
                                        }
                                        if (func_ov003_02196f4c_inline(a0, 4)) {
                                            func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                        }
                                        func_0203e5e8(a0, 0x3e3);
                                        return 1;
                                    case 2:
                                        v = func_02028114(a0);
                                        v = ((s64) (a2 + 0x9000) * v + 0x800) >> 12;
                                        if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                            return 0;
                                        }
                                        if (func_ov003_02196f4c_inline(a0, 4)) {
                                            func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                        }
                                        func_0203e5e8(a0, 0x3e5);
                                        return 1;
                                    case 3:
                                        v = func_02028114(a0);
                                        v = ((s64) (a2 + 0x6000) * v + 0x800) >> 12;
                                        if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                            return 0;
                                        }
                                        if (func_ov003_02196f4c_inline(a0, 4)) {
                                            func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                        }
                                        func_0203e5e8(a0, 0x3e7);
                                        return 1;
                                    case 4:
                                        if (a3->mUnk_90 == 3) {
                                            v = func_02028114(a0);
                                            v = ((s64) (a2 + 0x4000) * v + 0x800) >> 12;
                                            if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                                return 0;
                                            }
                                            if (func_ov003_02196f4c_inline(a0, 4)) {
                                                func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                            }
                                            func_0203e5e8(a0, 0x3e3);
                                            return 1;
                                        }
                                        return 0;
                                    case 5:
                                        v = func_02028114(a0);
                                        v = ((s64) (a2 + 0x1000) * v + 0x800) >> 12;
                                        if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                            func_0203e5e8(a0, 0x3e2);
                                            return 1;
                                        }
                                        func_0203e5e8(a0, 0x3eb);
                                        return 1;
                                    case 6:
                                        v = func_02028114(a0);
                                        v = ((s64) (a2 + 0x1000) * v + 0x800) >> 12;
                                        if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                            func_0203e5e8(a0, 0x3ea);
                                            return 1;
                                        }
                                        func_0203e5e8(a0, 0x3f5);
                                        return 1;
                                }
                            } else {
                                switch (func_ov003_02198230(a0, b24.mUnk_00.y)) {
                                    default:
                                        return 0;
                                    case 4:
                                        func_0203e5e8(a0, 0x3ec);
                                        return 1;
                                    case 5:
                                        v = func_02028114(a0);
                                        v = ((s64) (a2 + 0x168f) * v + 0x800) >> 12;
                                        if (a1 < (s32) (((s64) v * v + 0x800) >> 12)) {
                                            switch (func_020a7248(a0, a3)) {
                                                case 0:
                                                    func_0203e5e8(a0, 0x3eb);
                                                    return 1;
                                                case 1:
                                                    v4 = data_0214da84;
                                                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                                                    v4->mUnk_00 = v5;
                                                    v6 = (u32) (v5 << 0x10) >> 0x1f;
                                                    switch (v6) {
                                                        case 0:
                                                            func_0203e5e8(a0, 0x3ee);
                                                            return 1;
                                                        case 1:
                                                            func_0203e5e8(a0, 0x3ef);
                                                            return 1;
                                                    }
                                                    break;
                                            }
                                        }
                                        return 0;
                                    case 6:
                                        v4 = data_0214da84;
                                        v5 = v4->mUnk_00 * 0x10dcd + 1;
                                        v7 = (u32) ((u16) v5 * 0x14) >> 0x10;
                                        v4->mUnk_00 = v5;
                                        switch (v7) {
                                            case 0:
                                                func_0203e5e8(a0, 0x404);
                                                return 1;
                                            case 1:
                                                func_0203e5e8(a0, 0x405);
                                                return 1;
                                            default:
                                                v = func_02028114(a0);
                                                v = ((s64) (a2 + 0x168f) * v + 0x800) >> 12;
                                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                                    return 0;
                                                }
                                                func_0203e5e8(a0, 0x3ed);
                                                return 1;
                                        }
                                        break;
                                }
                            }
                            break;
                        case 1:
                            v4 = data_0214da84;
                            v5 = v4->mUnk_00 * 0x10dcd + 1;
                            v7 = (u32) ((u16) v5 * 5) >> 0x10;
                            v4->mUnk_00 = v5;
                            switch (v7) {
                                case 0:
                                    func_0203e5e8(a0, 0x403);
                                    return 1;
                                case 1:
                                    func_0203e5e8(a0, 0x404);
                                    return 1;
                                case 2:
                                    func_0203e5e8(a0, 0x405);
                                    return 1;
                                case 3:
                                    func_0203e5e8(a0, 0x402);
                                    return 1;
                                case 4:
                                    func_0203e5e8(a0, (s16) (func_02038094(a0) + 0x406));
                                    return 1;
                                default:
                                    return 0;
                            }
                        case 0:
                            func_0203e5e8(a0, (s16) (func_02038094(a0) + 0x3cd));
                            return 1;
                    }
                }
            }
        }
    }
    return 0;
}

static inline u16 func_ov003_02196c40_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_ov003_02196c40(struct Unk0200cf88 *a0, s32 a1, s32 a2, struct Unk0203560cB *a3) {
    s32 v1;
    s32 v2;
    u16 v6;
    s32 v7;
    s32 v8;

    if (a3) {
        v1 = func_020362a8(a0, a3);
        if (func_02035250(a0) != 0 || func_0203523c(a0) != 0) {
            return 0;
        }
        v2 = a3->mUnk_96;
        if (v2 == 5) {
            return 0;
        }
        if ((u16) v2 <= 1) {
            return 0;
        }
        v6 = func_ov003_02196c40_inline((u16) (6 - data_02139e0c[0][a0->mUnk_8d]) * 0x32);
        if (a0->mUnk_ea == 0x3f8) {
            v6++;
        }
        if (v1 != 0 && v1 != 1) {
            if (v1 == 2) {
                v7 = a2 + 0x4000;
                v8 = func_02028114(a0);
                if (a1 < (s32) (((s64) v7 * v8 + 0x800) >> 12)) {
                    switch (v6) {
                        case 0:
                            func_0203e5e8(a0, 0x3f8);
                            return 1;
                        case 1:
                            func_0203e5e8(a0, 0x3fa);
                            return 1;
                        case 2:
                            func_0203e5e8(a0, 0x3fb);
                            return 1;
                        case 3:
                            func_0203e5e8(a0, 0x3fc);
                            return 1;
                        case 4:
                            func_0203e5e8(a0, 0x3fd);
                            return 1;
                        default:
                            return 0;
                    }
                } else {
                    switch (v6) {
                        case 0:
                            func_0203e5e8(a0, 0x3f8);
                            return 1;
                        case 1:
                            func_0203e5e8(a0, 0x3f9);
                            return 1;
                        case 2:
                            func_0203e5e8(a0, 0x3fa);
                            return 1;
                        case 3:
                            func_0203e5e8(a0, 0x3fb);
                            return 1;
                        case 4:
                            func_0203e5e8(a0, 0x3fc);
                            return 1;
                        case 5:
                            func_0203e5e8(a0, 0x3fd);
                            return 1;
                        default:
                            return 0;
                    }
                }
            }
        } else {
            switch (v6) {
                case 0:
                    func_0203e5e8(a0, 0x3f8);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x3fb);
                    return 1;
                default:
                    return 0;
            }
        }
    }
    return 0;
}

s32 func_ov003_0219687c(struct Unk0200cf88 *a0, struct Unk0202a610 *a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;

    if (!a1) {
        return 0;
    }
    if (func_02027c58(a0, 1) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        v3 = (u32) (v2 << 0x10) >> 0x1f;
        switch (v3) {
            case 0:
                if ((func_020a71f0(a0, a1) & 1) != 0) {
                    func_0203e5e8(a0, 0x3d6);
                    return 1;
                }
                break;
            case 1:
                if ((func_020a71f0(a0, a1) & 2) != 0) {
                    func_0203e5e8(a0, 0x3d7);
                    return 1;
                }
                break;
        }
        if ((func_020a71f0(a0, a1) & 1) != 0) {
            func_0203e5e8(a0, 0x3d6);
            return 1;
        }
        if ((func_020a71f0(a0, a1) & 2) != 0) {
            func_0203e5e8(a0, 0x3d7);
            return 1;
        }
    } else {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        v6 = (u32) (v5 << 0x10) >> 0x1f;
        switch (v6) {
            case 0:
                if ((func_020a71f0(a0, a1) & 4) != 0) {
                    func_0203e5e8(a0, 0x3d8);
                    return 1;
                }
                break;
            case 1:
                if ((func_020a71f0(a0, a1) & 8) != 0) {
                    func_0203e5e8(a0, 0x3d9);
                    return 1;
                }
                break;
        }
        if ((func_020a71f0(a0, a1) & 4) != 0) {
            func_0203e5e8(a0, 0x3d8);
            return 1;
        }
        if ((func_020a71f0(a0, a1) & 8) != 0) {
            func_0203e5e8(a0, 0x3d9);
            return 1;
        }
    }
    if ((func_020a71f0(a0, a1) & 1) != 0) {
        func_0203e5e8(a0, 0x3d6);
        return 1;
    }
    if ((func_020a71f0(a0, a1) & 2) != 0) {
        func_0203e5e8(a0, 0x3d7);
        return 1;
    }
    if ((func_020a71f0(a0, a1) & 4) != 0) {
        func_0203e5e8(a0, 0x3d8);
        return 1;
    }
    if ((func_020a71f0(a0, a1) & 8) != 0) {
        func_0203e5e8(a0, 0x3d9);
        return 1;
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v9 = (u32) (v8 << 0x10) >> 0x1e;
    v7->mUnk_00 = v8;
    switch (v9) {
        case 0:
            func_0203e5e8(a0, 0x3d6);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x3d7);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x3d8);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x3d9);
            return 1;
        default:
            return 0;
    }
}

static inline s32 func_ov003_02195e78_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_02195e78_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_02195e78_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

static inline u16 func_ov003_02196680_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_ov003_02196034_inline(struct Unk0200cf88 *a0, s32 a1) {
    if ((a0->mUnk_b6 & a1) != 0) {
        a0->mUnk_b6 &= ~a1;
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_02196034_inline2(void) {
    s32 v1;

    v1 = data_02159e7c->mUnk_00;
    return v1 == 0xa ? 1 : v1 == 1;
}

static inline s32 func_ov003_02196034_inline3(s32 a0) {
    if (func_ov003_02196034_inline2() == 0) {
        return 0;
    }
    if (a0 < 0x3e8) {
        return 0;
    }
    if (a0 < 0xfa0) {
        if (a0 - 0x3e8 < func_ov003_02196680_inline(0xbb8)) {
            return 1;
        }
        return 0;
    }
    return 1;
}

s32 func_ov003_02196680(struct Unk0200cf88 *a0, struct Unk0202a610 *a1) {
    if (!a1) {
        return 0;
    }
    if (func_02027c58(a0, 1) != 0) {
        switch (func_ov003_02196680_inline(2)) {
            case 0:
                if ((func_020a71f0(a0, a1) & 1) != 0) {
                    func_0203e5e8(a0, 0x3d6);
                    return 1;
                }
                break;
            case 1:
                if ((func_020a71f0(a0, a1) & 2) != 0) {
                    func_0203e5e8(a0, 0x3d7);
                    return 1;
                }
                break;
        }
    } else if ((func_020a71f0(a0, a1) & 4) != 0) {
        func_0203e5e8(a0, 0x3d8);
        return 1;
    }
    switch (func_ov003_02196680_inline(3)) {
        case 0:
            if ((func_020a71f0(a0, a1) & 1) != 0) {
                func_0203e5e8(a0, 0x3d6);
                return 1;
            }
            break;
        case 1:
            if ((func_020a71f0(a0, a1) & 2) != 0) {
                func_0203e5e8(a0, 0x3d7);
                return 1;
            }
            break;
        case 2:
            if ((func_020a71f0(a0, a1) & 4) != 0) {
                func_0203e5e8(a0, 0x3d8);
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_ov003_021964c0(struct Unk0200cf88 *a0, struct Unk0202a610 *a1, s32 a2) {
    func_02035fcc(a0, (s16) (a1->mUnk_88 + 3));
    switch (a2) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (func_02027c58(a0, 1) != 0 && (func_020a71f0(a0, a1) & 1) != 0) {
                func_0203e5e8(a0, 0x3d6);
                return 1;
            }
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            return 1;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xd:
        case 0xe:
            if (func_02027c58(a0, 1) != 0 && (func_020a71f0(a0, a1) & 2) != 0) {
                func_0203e5e8(a0, 0x3d7);
                return 1;
            }
            if ((func_020a71f0(a0, a1) & 4) != 0) {
                func_0203e5e8(a0, 0x3d8);
                return 1;
            }
            if ((func_020a71f0(a0, a1) & 8) != 0) {
                func_0203e5e8(a0, 0x3d9);
                return 1;
            }
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            return 1;
    }
    return 0;
}

s32 func_ov003_02196338(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fa - 0x24;
    switch (v1) {
        case 0:
            a0->mUnk_948 = 0;
            func_ov003_02198408(a0);
            a0->mUnk_fa = 0;
            return 1;
        case 2:
            a0->mUnk_948 = 8;
            func_0203e5e8(a0, 0x3de);
            a0->mUnk_fa = 0;
            return 1;
        case 5:
            a0->mUnk_948 = 4;
            a0->mUnk_48c = 0;
            a0->mUnk_260.x = 0;
            a0->mUnk_260.y = 0;
            a0->mUnk_260.z = 0;
            func_0203e5e8(a0, 0x3b0);
            a0->mUnk_fa = 0;
            return 1;
        case 6:
            a0->mUnk_948 = 1;
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            a0->mUnk_fa = 0;
            return 1;
        case 8:
            a0->mUnk_948 = 0x10;
            func_0203e5e8(a0, 0x419);
            a0->mUnk_fa = 0;
            return 1;
        case 7:
            a0->mUnk_948 = 0x10;
            func_0203e5e8(a0, 0x416);
            a0->mUnk_fa = 0;
            return 1;
        case 9:
            a0->mUnk_948 = 2;
            func_0203e5e8(a0, 0x414);
            a0->mUnk_fa = 0;
            return 1;
        case 1:
        case 3:
        case 4:
        default:
            return 0;
    }
}

s32 func_ov003_02196034(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_fa == 0x25) {
        if (func_ov003_02196034_inline(a0, 8) != 0) {
            func_02027e54((struct Unk02014188 *) a0, 3, 0x19);
        }
        a0->mUnk_93 = 0;
        a0->mUnk_948 = 5;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_02196338(a0) != 0) {
        return 1;
    }
    if (a1 != 0) {
        v3 = func_020350fc(a0);
        if (v3) {
            v4 = v3->mUnk_96;
            switch (v4) {
                case 3:
                    func_0203e5e8(a0, 0x43c);
                    a0->mUnk_fa = 0;
                    return 1;
                case 0xe:
                    func_0203e5e8(a0, 0x428);
                    a0->mUnk_fa = 0;
                    return 1;
                default:
                    v5 = func_02027eb8(a0, 4);
                    if (func_ov003_02196034_inline3(v5) != 0) {
                        a0->mUnk_488 = 0;
                        if (func_02034430(a0, v3, 1) != 0) {
                            if (func_ov003_02196034_inline(a0, 0x10) != 0) {
                                func_02027e54((struct Unk02014188 *) a0, 4, 0x32);
                            }
                        }
                        func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 4)) + 0x3ba));
                    } else {
                        func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
                    }
                    a0->mUnk_fa = 0;
                    return 1;
            }
        }
        if (a0->mUnk_fa == 0x23) {
            func_0203e5e8(a0, 0x3f7);
            a0->mUnk_fa = 0;
            return 1;
        }
        if (func_ov003_02198408(a0) != 0) {
            return 1;
        }
        return func_0202fa5c(a0);
    }
    return 0;
}

s32 func_ov003_02195e78(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v5;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_02195e78_inline2(a0, v1) != 0) {
        return 1;
    }
    if (func_ov003_02196338(a0) != 0) {
        return 1;
    }
    if (v1 && func_020362a8(a0, v1) != 2) {
        func_ov003_02198408(a0);
        return 1;
    }
    v5 = v1->mUnk_98;
    if (a0->mUnk_88 != v5) {
        if (func_01ffdb08(v5) != 0) {
            func_02035fcc(a0, (s16) v5);
            func_0204e860(a0);
            return 1;
        }
        func_ov003_02198408(a0);
        return 1;
    }
    return 0;
}

const s32 data_ov003_021987c0[2] = {0x1e000, 0x2d000};
const s32 data_ov003_021987c8[2] = {0x28000, 0x32000};

static inline s32 func_ov003_02195d1c_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_02195d1c_inline2(struct Unk021249c8 *v1) {
    s32 v2;

    v2 = v1->mUnk_8c.mUnk_04;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v1) == 0;
}

static inline struct Unk021249c8 *func_ov003_02195d1c_inline3(s32 a0) {
    return a0 < 0 || data_021555f8->mUnk_20 <= a0 ? 0 : data_021555f8->mUnk_04[a0];
}

static inline s32 func_ov003_0219532c_inline2(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov003_0219532c_inline(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_02195d1c_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

void func_ov003_02195d1c(struct Unk0200cf88 *a0) {
    struct Unk021249c8 *v3;

    v3 = func_ov003_02195d1c_inline3(data_02159e94->mUnk_7a);
    if (v3 && func_ov003_02195d1c_inline2(v3) == 0) {
        if (v3->mUnk_8c.mUnk_0a == 0 && (func_020abb3c(v3) == 0 || func_02027f68(a0, 3) <= 0x12c)) {
            func_0202f9a0(a0);
        } else if (v3->mUnk_8c.mUnk_0a == 1 && (func_020abb3c(v3) == 0 || func_02027f68(a0, 4) <= 0x96)) {
            func_0202f9a0(a0);
        } else {
            func_02035fcc(a0, (s16) (v3->mUnk_88 + 3));
            func_ov003_02198408(a0);
            a0->mUnk_488 = 0;
        }
    } else {
        func_0202f9a0(a0);
    }
    func_02029248(a0);
}

static inline s32 func_ov003_02195bfc_inline(struct Unk0200cf88 *a0) {
    if ((a0->mUnk_b6 & 0x10) != 0) {
        a0->mUnk_b6 &= ~0x10;
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_02195bfc_inline2(struct Unk0203560cB *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0 || v1 == 2) {
        return 1;
    }
    if (a0->mUnk_94 == 0x35 && func_020abb3c(a0) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_02195bfc(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;

    v1 = func_020350fc(a0);
    if (v1 && func_ov003_02195bfc_inline2((struct Unk0203560cB *) v1) == 0) {
        func_02035fcc(a0, (s16) (v1->mUnk_88 + 3));
        if (func_02034430(a0, v1, 1) != 0) {
            if (func_ov003_02195bfc_inline(a0) != 0) {
                func_02027e54((struct Unk02014188 *) a0, 4, 0x32);
            }
        }
        func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 4)) + 0x3ba));
        a0->mUnk_488 = 0;
    } else {
        func_0202f9a0(a0);
    }
    func_02029248(a0);
}

void func_ov003_02195b4c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk020b89fc *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80(a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &func_020a5fcc()->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_02195a9c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk020b89fc *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80(a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &func_020a5fcc()->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_021959ec(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk020b89fc *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80(a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &func_020a5fcc()->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_0219593c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk020b89fc *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80(a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &func_020a5fcc()->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_0219588c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk020b89fc *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80(a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &func_020a5fcc()->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_021957dc(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk020b89fc *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80(a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &func_020a5fcc()->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_0219569c(struct Unk0200cf88 *a0, struct Unk02036768 *a1) {
    s32 v7;
    s32 v6;
    struct Unk0200cf88 *v5;
    s8 v4;
    s32 v3;
    s32 v2;
    struct Unk0214da84 *v1;

    if (a1->mUnk_96 > 1) {
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    v3 = 1;
    for (v4 = 0; v4 < 3; v4++) {
        if (v4 != a0->mUnk_88 && (v5 = func_01ffdb08(v4))) {
            v6 = v5->mUnk_ea;
            v7 = ((v6 < 0x3c0 || v6 > 0x3c6) && (u16) (s16) (v6 + 0xfffffbe3) > 1) || v5->mUnk_af != 2 ? 0 : v3;
            if (v7 != 0) {
                v3 = 0;
                break;
            }
        }
    }
    if (v3 == 0) {
        return;
    }
    func_02025538(a0);
}

void func_ov003_0219532c(struct Unk0200cf88 *a0) {
    struct Unk02036768 *v6;
    s32 v1;
    s32 v8;
    u16 v5;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v7;
    s16 b4;

    v1 = 0;
    v2 = data_02159e7c->mUnk_00;
    v3 = v2 == 0xa ? 1 : v2 == 1;
    v4 = v3 != 0;
    v5 = v4;
    func_020358c8(a0);
    func_02035780((struct Unk02035780 *) a0);
    v6 = (struct Unk02036768 *) func_020361ac(a0);
    if (v6) {
        func_ov003_0219569c(a0, v6);
        v1 = v6->mUnk_f8;
        v7 = &a0->mUnk_26c;
        *v7 = v6->mUnk_bc;
        v8 = func_02036768(a0, v6, v7, v7, &b4);
        func_0203910c(a0);
        func_02037130(a0, 0x312);
        if (b4 == 2) {
            a0->mUnk_97 = 1;
        } else {
            a0->mUnk_97 = 0;
        }
        if (v6->mUnk_a4 > 0xfa || v8 < func_02027eb8(a0, 1) * 0x19a + 0x384000) {
            func_02037c80(a0, func_02027eb8(a0, 1));
        } else {
            a0->mUnk_148 = 0x11;
        }
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, (struct Unk0203560cB *) v6) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_0219532c_inline(a0, (struct Unk0203560cB *) v6) != 0) {
        return;
    }
    if (v6 && func_020362a8(a0, v6) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (func_0200cf10(a0) != 0) {
        func_0203e5e8(a0, 0x3c6);
        return;
    }
    if (v8 < func_ov003_0219532c_inline2(v1 + data_ov003_021987c8[v5], func_02028114(a0)) &&
        func_ov003_02196c40(a0, v8, v1, (struct Unk0203560cB *) v6) != 0) {
        return;
    }
    if (v8 >= func_ov003_0219532c_inline2(v1 + data_ov003_021987c0[v5], func_02028114(a0))) {
        return;
    }
    func_ov003_02196f4c(a0, v8, v1, (struct Unk0202a610 *) v6);
}

static inline s32 func_ov003_021947a4_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_021947a4_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_021947a4_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

static inline u16 func_ov003_021947a4_inline3(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_ov003_02195320(struct Unk0200cf88 *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_02195314(struct Unk0200cf88 *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_02195308(struct Unk0200cf88 *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_021952fc(struct Unk0200cf88 *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_021952f0(struct Unk0200cf88 *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_021952e4(struct Unk0200cf88 *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_021950a8(struct Unk0200cf88 *a0) {
    struct Unk02036768 *v1;
    Vec3 *v2;
    s32 v7;
    s32 v8;
    s16 b4;

    v1 = (struct Unk02036768 *) func_020361ac(a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        *v2 = v1->mUnk_bc;
        a0->mUnk_278 = *v2;
        func_02037130(a0, 0x300);
    }
    func_020358c8(a0);
    func_02035780((struct Unk02035780 *) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021947a4_inline2(a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    if (v1 && func_020362a8(a0, v1) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (func_0200ce3c(a0) != 0) {
        return;
    }
    if (v1 && v1->mUnk_96 <= 1) {
        v7 = v1->mUnk_f8;
        v8 = func_02036768(a0, v1, &a0->mUnk_26c, &a0->mUnk_26c, &b4);
        if (func_ov003_02196f4c(a0, v8, v7, (struct Unk0202a610 *) v1) == 0) {
            func_ov003_02198408(a0);
        }
    } else {
        func_ov003_02198408(a0);
    }
}

void func_ov003_02194c60(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v3;
    s32 v14;
    s32 v2;
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 *v12;
    Vec3 *v13;
    Vec3 *v15;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;

    v1 = 0;
    v2 = 0;
    func_02035780((struct Unk02035780 *) a0);
    v3 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v3) {
        b36 = a0->mUnk_2a0;
        v4 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        b0 = data_02159e94->mUnk_1c->mUnk_30;
        v5 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        v6 = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        v7 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        b12.x = v4;
        v8 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        b12.y = v5;
        v9 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b12.z = v7;
        b24.x = v6;
        b24.y = v8;
        b24.z = v9;
        func_01ff832c(0x3000, &b12, &b24, &b60);
        func_01ff832c(-0x3000, &b12, &b24, &b72);
        VEC_Subtract(&b36, &b0, &b48);
        v10 = VEC_DotProduct(&b48, &b60);
        v11 = VEC_DotProduct(&b48, &b72);
        if (v10 > 0) {
            v12 = &b36;
            func_01ff832c(-v10, &b60, v12, v12);
        }
        if (v11 > 0) {
            v13 = &b36;
            func_01ff832c(-v11, &b72, v13, v13);
        }
        v14 = b36.x - b0.x;
        v2 = b36.z - b0.z;
        v1 = (s32) (((s64) v14 * v14 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
        if (v1 < 0xe1000 - func_02028114(a0) * 0x32) {
            a0->mUnk_26c.x = b36.x + v14;
            a0->mUnk_26c.y = 0;
            a0->mUnk_26c.z = b36.z + v2;
            func_0203910c(a0);
        } else if (v1 > func_02028114(a0) * 0x32 + 0xe1000) {
            a0->mUnk_26c = b0;
            func_0203910c(a0);
        } else {
            a0->mUnk_26c = b36;
            a0->mUnk_278 = b0;
        }
        func_02037130(a0, 0x392);
        v15 = &b108;
        (*v15) = v3->mUnk_bc;
        VEC_Subtract(v15, &a0->mUnk_2a0, &b84);
        VEC_Subtract(&b0, &a0->mUnk_2a0, &b96);
        v1 = func_02009f28((struct Unk02009f28 *) &b84, &b96) == 0;
        v2 = b108.y < 0x800;
        if (v3->mUnk_90 != 3) {
            a0->mUnk_464 = a0->mUnk_464 + 1;
        }
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v3) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021947a4_inline2(a0, v3) != 0) {
        return;
    }
    if (v1 != 0 || v2 != 0 || a0->mUnk_464 > 8) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_a0 != 0) {
        return;
    }
    if (a0->mUnk_a1 != 0) {
        return;
    }
    if (v3->mUnk_96 == 0x11) {
        func_0203e5e8(a0, 0x437);
        return;
    }
    func_0203e5e8(a0, 0x3f1);
}

void func_ov003_02194c54(struct Unk0200cf88 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c48(struct Unk0200cf88 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c3c(struct Unk0200cf88 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c30(struct Unk0200cf88 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c24(struct Unk0200cf88 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c18(struct Unk0200cf88 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_021949dc(struct Unk0200cf88 *a0) {
    struct Unkov003_021949dcY *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    Vec3 b0;
    Vec3 b12;

    func_02035780((struct Unk02035780 *) a0);
    func_02037b2c(a0);
    v1 = (struct Unkov003_021949dcY *) func_020361ac(a0);
    if (v1) {
        v2 = &b0;
        (*v2) = v1->mUnk_bc;
        v3 = v1->mUnk_e8;
        v4 = v1->mUnk_e4;
        b12.x = v1->mUnk_e0;
        b12.y = v4;
        b12.z = v3;
        func_0203688c(a0, v2, &b12);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021947a4_inline2(a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    if (v1 && func_020362a8(a0, v1) != 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_a0 == 0 || (a0->mUnk_fc > 0x96 && func_ov003_021947a4_inline3(3) == 0)) {
        func_0203e5e8(a0, 0x3fe);
    }
}

void func_ov003_021949d0(struct Unk0200cf88 *a0) {
    func_ov003_021949dc(a0);
}

void func_ov003_021949c4(struct Unk0200cf88 *a0) {
    func_ov003_021949dc(a0);
}

void func_ov003_021949b8(struct Unk0200cf88 *a0) {
    func_ov003_021949dc(a0);
}

void func_ov003_021949ac(struct Unk0200cf88 *a0) {
    func_ov003_021949dc(a0);
}

void func_ov003_021947a4(struct Unk0200cf88 *a0) {
    void *v1;
    void *v2;
    s32 v5;
    s32 v6;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = func_02036224((struct Unk02014188 *) a0);
    v2 = func_020361ac(a0);
    if (v1 != 0) {
        func_02027658((struct Unk0200cf88 *) v1, &b0);
        func_02027680((struct Unk0200cf88 *) v1, (struct Unk0206ab00 *) &b12);
        func_0203688c(a0, &b0, &b12);
    } else {
        b24.x = 0;
        b24.y = 0;
        b24.z = 0;
        b36.x = 0;
        b36.y = 0;
        b36.z = 0x1000;
        func_0203688c(a0, &b24, &b36);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        func_0202749c((struct Unk02014188 *) a0, -1);
        return;
    }
    if (func_0203560c(a0, (struct Unk0203560cB *) v2) != 0) {
        func_0202749c((struct Unk02014188 *) a0, -1);
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        func_0202749c((struct Unk02014188 *) a0, -1);
        return;
    }
    if (v1 != 0 && a0->mUnk_464 == 0) {
        if (func_ov003_021947a4_inline3(0x64) == 0) {
            func_0202749c((struct Unk02014188 *) a0, -1);
            func_0203e5e8(a0, 0x3d5);
            return;
        }
    }
    v5 = data_02139e0c[3][a0->mUnk_8d] * 0x3c;
    v6 = a0->mUnk_fc;
    if (v6 > v5) {
        func_0202749c((struct Unk02014188 *) a0, -1);
        func_ov003_0219687c(a0, (struct Unk0202a610 *) v2);
        return;
    }
    if (a0->mUnk_464 != 0) {
        func_0202749c((struct Unk02014188 *) a0, -1);
        func_ov003_0219687c(a0, (struct Unk0202a610 *) v2);
    }
}

static inline s32 func_ov003_02193ca4_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_02193ca4_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_02193ca4_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

static inline void func_ov003_02193ca4_inline3(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    if (func_02028714(a0, 4, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_02193ca4_inline2(a0, v1) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

static inline u16 func_ov003_021942b4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_ov003_02194798(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_0219478c(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_02194780(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_02194774(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_02194424(struct Unk0200cf88 *a0) {
    void *v1;
    struct Unk0200cf88 *v2;
    s32 v3;

    v1 = func_020361ac(a0);
    v2 = func_02036224((struct Unk02014188 *) a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_3b4);
        v3 = a0->mUnk_152[0];
        switch (v3) {
            case 0x17e:
                func_02039128(a0);
                a0->mUnk_278 = a0->mUnk_3b4;
                if (func_02035424(a0, 0xd) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_0203e5ac(a0, 0, 0x17f);
                }
                break;
            case 0x17f:
                if (func_ov003_021942b4_inline(0x14) == 0) {
                    func_0203e5ac(a0, 0, 0x182);
                    func_02025e44(a0);
                }
                break;
            case 0x182:
                func_02039128(a0);
                a0->mUnk_278 = a0->mUnk_3b4;
                if (func_02035450(a0, 0x14) != 0 && func_02035424(a0, 0x28) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_0203e5ac(a0, 0, 0x17f);
                    func_02026484(a0);
                }
                break;
        }
    }
    (a0->mUnk_488)++;
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (a0->mUnk_fc > 0xc8 && func_ov003_021942b4_inline(0xc8) == 0) {
        func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
        return;
    }
    if (a0->mUnk_fc > 0xc8 && func_ov003_021942b4_inline(0xc8) == 0) {
        func_ov003_0219687c(a0, v1);
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    if (func_ov003_021942b4_inline(0xc8) != 0) {
        return;
    }
    a0->mUnk_948 = 0;
    func_0203e5e8(a0, 0x3da);
}

void func_ov003_021942b4(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    void *v1;

    v1 = func_020361ac(a0);
    (a0->mUnk_488)++;
    if (func_02028714(a0, a1, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (a2 != 0 && a0->mUnk_fc > 0xc8 && func_ov003_021942b4_inline(0xc8) == 0) {
        func_ov003_02196680(a0, v1);
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    if (func_ov003_021942b4_inline(0xc8) != 0) {
        return;
    }
    a0->mUnk_948 = 0;
    func_0203e5e8(a0, (s16) (a0->mUnk_ea + 4));
}

void func_ov003_021942a0(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 0, 1);
}

void func_ov003_0219428c(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 4, 1);
}

void func_ov003_02194278(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 4, 1);
}

void func_ov003_02194264(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 4, 0);
}

void func_ov003_021940f4(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_02193ca4_inline2(a0, v1) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02193f84(struct Unk0200cf88 *a0) {
    func_ov003_02193ca4_inline3(a0);
}

void func_ov003_02193e14(struct Unk0200cf88 *a0) {
    func_ov003_02193ca4_inline3(a0);
}

void func_ov003_02193ca4(struct Unk0200cf88 *a0) {
    func_ov003_02193ca4_inline3(a0);
}

static inline s32 func_ov003_021934f4_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_021934f4_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_021934f4_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    return 0;
}

static inline u16 func_ov003_021937f4_inline3(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_021937f4(struct Unk02014188 *a0) {
    struct Unk0203560cB *v1;
    struct Unk02036224B *v2;
    Vec3 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v19;
    Vec3 b0;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk0200cf88 *) a0);
    v2 = func_02036224(a0);
    if (v2 && v1) {
        if (func_ov003_021934f4_inline(v1) == 0) {
            func_02039128((struct Unk0200cf88 *) a0);
            func_02027630(v2, (struct Unk02027630X *) &a0->mUnk_278);
            func_02037130((struct Unk0200cf88 *) a0, 0x300);
            v5 = &a0->mUnk_3b4;
            *v5 = a0->mUnk_278;
            VEC_Subtract(v5, a0->mUnk_2e8, &b0);
            v6 = b0.z;
            v7 = b0.x;
            v8 = (s32) (((s64) v7 * v7 + 0x800) >> 12) + (s32) (((s64) v6 * v6 + 0x800) >> 12);
            v9 = a0->mUnk_484;
            if (v8 > (s32) (((s64) v9 * v9 + 0x800) >> 12)) {
                v10 = FX_Sqrt(v8);
                v11 = func_01ff8958(v10 - v9, v10) >> 4;
                v12 = b0.x;
                a0->mUnk_260 = a0->mUnk_260 + (s32) (((s64) v12 * v11 + 0x800) >> 12);
                v13 = b0.z;
                a0->mUnk_268 = a0->mUnk_268 + (s32) (((s64) v13 * v11 + 0x800) >> 12);
            }
            func_0200c564(a0, &a0->mUnk_278);
        }
    }
    if (v2) {
        if (func_ov003_021937f4_inline3(0x190) == 0) {
            a0->mUnk_948 = 1;
            v2->mUnk_948 = 0;
        }
    }
    func_02014188(a0, 1);
    func_0208a418((struct Unk0208a2b4 *) a0->mUnk_95c, 0x27);
    func_02028714(a0, 0, 1);
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021934f4_inline2((struct Unk0200cf88 *) a0, v1) != 0) {
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (!v2) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (v1->mUnk_90 == 1) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    v19 = a0->mUnk_fa;
    switch (v19) {
        default:
            return;
        case 0x27:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_020383b0((struct Unk0200cf88 *) a0) + 0x3d1));
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0x28:
            func_0202fa5c(a0);
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0:
            if (func_ov003_021937f4_inline3((u16) (0x69 - data_02139e0c[2][a0->mUnk_8d] * 0x14)) != 0) {
                return;
            }
            if (func_ov003_021937f4_inline3(5) == 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e0);
                return;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3df);
            return;
    }
}

void func_ov003_021934f4(struct Unk02014188 *a0) {
    struct Unk0203560cB *v1;
    struct Unk02036224B *v2;
    s32 v5;
    s32 v9;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk0200cf88 *) a0);
    v2 = func_02036224(a0);
    if (v1) {
        if (func_ov003_021934f4_inline(v1) == 0) {
            func_02039128((struct Unk0200cf88 *) a0);
            func_02027630(v2, (struct Unk02027630X *) &a0->mUnk_278);
            a0->mUnk_3b4 = v1->mUnk_bc;
            func_02037130((struct Unk0200cf88 *) a0, 0x300);
        }
    }
    func_02014188(a0, 1);
    if (v2 && v2->mUnk_ea == 0x3de) {
        v5 = func_02028114(a0);
        func_0202507c((struct Unk0200cf88 *) a0, 5, 0x11, ((s64) v5 * -0x276 + 0x800) >> 12);
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021934f4_inline2((struct Unk0200cf88 *) a0, v1) != 0) {
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (!v2) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (v1->mUnk_90 == 1) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    v9 = a0->mUnk_fa;
    switch (v9) {
        default:
            return;
        case 0x27:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_020383b0((struct Unk0200cf88 *) a0) + 0x3d1));
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0x28:
            func_0202fa5c(a0);
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0:
            if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
                return;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3de);
            return;
    }
}

void func_ov003_021934e8(struct Unk02014188 *a0) {
    func_ov003_021934f4(a0);
}

void func_ov003_02193490(struct Unk0200cf88 *a0) {
    func_0202507c(a0, 5, 0x14, a0->mUnk_240);
    if (a0->mUnk_fc < 0x64) {
        return;
    }
    if (func_020361ac(a0) != 0) {
        func_ov003_02198408(a0);
        return;
    }
    func_0202fa5c(a0);
}

void func_ov003_0219339c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
        v1 = 0x100;
    } else if (func_02035424(a0, 0x13) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
        v1 = 0x112;
    } else {
        func_020266e8(a0);
        v1 = 0x100;
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_021934f4_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, v1);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02193260(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026048((struct Unk02025f3c *) a0);
    } else if (func_02035450(a0, 0x15) != 0) {
        func_02025f3c((struct Unk02025f3c *) a0);
    }
    if (func_0203547c(a0, 0x18) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x50 + 0x800) >> 12;
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_021934f4_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02193124(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026048((struct Unk02025f3c *) a0);
    } else if (func_02035450(a0, 8) != 0) {
        func_02025f3c((struct Unk02025f3c *) a0);
    }
    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x41 + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0x11;
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_021934f4_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

static inline s32 func_ov003_02192468_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_02192468_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_02192468_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

void func_ov003_02192fe8(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026048((struct Unk02025f3c *) a0);
    } else if (func_02035450(a0, 8) != 0) {
        func_02025f3c((struct Unk02025f3c *) a0);
    }
    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_02192468_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02192eac(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450(a0, 0x15) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c(a0, 0x18) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x50 + 0x800) >> 12;
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_02192468_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02192d70(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450(a0, 8) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x41 + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0x11;
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_02192468_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02192c34(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450(a0, 8) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_02192468_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02192af8(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450(a0, 9) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c(a0, 0xb) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x42 + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0x15;
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_02192468_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_0219299c(struct Unk0202517c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0203560cB *v4;
    Vec3 *v7;

    v1 = a0->mUnk_a0 == 0 ? 0x100 : func_02035424((struct Unk0200cf88 *) a0, 0xa) != 0 ? 0x112 : 0x100;
    v2 = func_02028114(a0);
    if (func_0202517c(a0, 0x12, ((s64) v2 * 0x500 + 0x800) >> 12) == 0) {
        v3 = func_02028114(a0);
        func_0202517c(a0, 0x22, ((s64) v3 * 0x140 + 0x800) >> 12);
    }
    v4 = (struct Unk0203560cB *) func_020361ac((struct Unk0200cf88 *) a0);
    if (v4) {
        if (func_ov003_02192468_inline(v4) == 0) {
            v7 = &a0->mUnk_26c;
            *v7 = v4->mUnk_bc;
            a0->mUnk_278 = *v7;
            a0->mUnk_3b4 = *v7;
            func_02037130((struct Unk0200cf88 *) a0, v1);
        }
    }
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c((struct Unk0200cf88 *) a0));
}

void func_ov003_021928ec(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v4;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_02192468_inline(v1) == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_0219283c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v4;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_02192468_inline(v1) == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_0219278c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v4;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_02192468_inline(v1) == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_021926dc(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v4;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_02192468_inline(v1) == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_0219262c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v4;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_02192468_inline(v1) == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02192468(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    Vec3 *v3;
    s32 v4;
    s32 v8;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    v2 = a0->mUnk_fc;
    if (v1 != 0) {
        func_02039128(a0);
        v3 = &a0->mUnk_278;
        *v3 = v1->mUnk_bc;
        a0->mUnk_3b4 = *v3;
        func_02037130(a0, 0x300);
        v4 = v1->mUnk_a4;
        if (v4 != 0) {
            v2 = v4;
        }
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_02192468_inline2(a0, v1) != 0) {
        return;
    }
    v8 = a0->mUnk_88 == v1->mUnk_98 || a0->mUnk_fa == 0x23;
    if (func_ov003_02196034(a0, v8) != 0) {
        return;
    }
    if (v2 <= 0x3c - (func_02027eb8(a0, 0) * 0xf6 >> 0xc)) {
        return;
    }
    func_ov003_02198408(a0);
}

static inline s32 func_ov003_021918f4_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_021918f4_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_021918f4_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

static inline s32 func_ov003_021918f4_inline3(struct Unk0200cf88 *a0) {
    if ((a0->mUnk_b6 & 1) != 0) {
        a0->mUnk_b6 &= ~1;
        return 1;
    }
    return 0;
}

void func_ov003_0219219c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    s32 v8;
    Vec3 b0;
    Vec3 b12;

    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    v1 = 0;
    v3 = 0;
    if (v2) {
        func_02039128(a0);
        a0->mUnk_3b4 = v2->mUnk_bc;
        a0->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
        func_02037130(a0, 0x392);
        VEC_Subtract(&a0->mUnk_3b4, &a0->mUnk_2a0, &b0);
        VEC_Subtract(&a0->mUnk_278, &a0->mUnk_2a0, &b12);
        if (func_02009f28((struct Unk02009f28 *) &b0, &b12) == 0) {
            v1 = 1;
        }
        v3 = a0->mUnk_3b4.y < 0x800;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v2) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021918f4_inline2(a0, v2) != 0) {
        return;
    }
    v8 = a0->mUnk_88 == v2->mUnk_98 || a0->mUnk_fa == 0x23;
    if (func_ov003_02196034(a0, v8) != 0) {
        return;
    }
    if (v2 && func_020362a8(a0, v2) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (v1 != 0 || v3 != 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_ov003_021918f4_inline3(a0) != 0) {
        func_02027e54((struct Unk02014188 *) a0, 0, 0x19);
    }
    func_0203e5e8(a0, 0x3f2);
}

static inline s32 func_ov003_02191cf4_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_ov003_02191cf4(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    Vec3 *v4;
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
    s32 v17;
    s32 v19;
    s32 v20;
    s32 v24;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    struct Unkov003_02191cf4U b60;

    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    v1 = 0;
    v3 = 0;
    if (v2) {
        b0 = data_02159e94->mUnk_1c->mUnk_30;
        func_02039128(a0);
        v4 = &b12;
        *v4 = v2->mUnk_bc;
        if (v2->mUnk_90 != 3) {
            a0->mUnk_3b4 = *v4;
        } else {
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
        }
        VEC_Subtract(&b12, &a0->mUnk_2a0, &b24);
        VEC_Subtract(&b0, &a0->mUnk_2a0, &b36);
        v5 = func_02009f28((struct Unk02009f28 *) &b24, &b36);
        if (v5 == 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v6 = v2->mUnk_90;
        if (v6 == 3) {
            a0->mUnk_278 = b0;
        } else {
            if (a0->mUnk_152[2] != 1) {
                b48 = v2->mUnk_b0;
                VEC_Subtract(&a0->mUnk_2dc, &b12, (Vec3 *) (&b60));
                v7 = b60.mUnk_08;
                v8 = b60.mUnk_00;
                v9 = FX_Sqrt((s32) (((s64) v8 * v8 + 0x800) >> 12) + (s32) (((s64) v7 * v7 + 0x800) >> 12));
                v10 = func_01ff8958(b60.mUnk_00, v9);
                v11 = func_01ff8958(b60.mUnk_08, v9);
                v12 = b48.x;
                v13 = b48.z;
                v14 = FX_Sqrt((s32) (((s64) v12 * v10 + 0x800) >> 12) + (s32) (((s64) v13 * v11 + 0x800) >> 12));
                v15 = ((s64) v10 * v14 + 0x800) >> 12;
                v16 = ((s64) v11 * v14 + 0x800) >> 12;
                v17 = func_01ff8958(
                    v9, FX_Sqrt((s32) (((s64) v15 * v15 + 0x800) >> 12) + (s32) (((s64) v16 * v16 + 0x800) >> 12)));
                v19 = ((s64) v17 * -0x3e + 0x800) >> 12;
                v19 = func_ov003_02191cf4_inline(v17, -0x3e);
                v20 = b12.y + func_ov003_02191cf4_inline(v19, v17) + func_ov003_02191cf4_inline(b48.y, v17);
                if (v20 > a0->mUnk_2dc.y << 1) {
                    func_0203e5e8(a0, 0x3f3);
                } else if (v20 < a0->mUnk_2c4.y) {
                    func_0203e5e8(a0, 0x3f4);
                }
            }
            a0->mUnk_278 = b12;
            func_0203e5ac(a0, 2, 1);
            v3 = b12.y < 0x800;
        }
        func_02037130(a0, 0x392);
    }
    if (func_02028714(a0, 1, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v2) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021918f4_inline2(a0, v2) != 0) {
        return;
    }
    v24 = a0->mUnk_88 == v2->mUnk_98 || a0->mUnk_fa == 0x23;
    if (func_ov003_02196034(a0, v24) != 0) {
        return;
    }
    if (v2 && func_020362a8(a0, v2) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (v1 == 0 && v3 == 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02191bcc(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    Vec3 *v5;

    if (func_02035450(a0, 0x14) != 0) {
        func_02026c14(a0);
    }
    if (func_0203547c(a0, 1) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x9a + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0xb;
    }
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2) {
        if (func_ov003_021918f4_inline(v2) == 0) {
            v5 = &a0->mUnk_26c;
            *v5 = v2->mUnk_bc;
            a0->mUnk_278 = *v5;
            a0->mUnk_3b4 = *v5;
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_02191b1c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v4;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_021918f4_inline(v1) == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

void func_ov003_021918f4(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v3;
    s32 v1;
    s32 v2;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;

    func_020361ac(a0);
    v1 = 0;
    v2 = 0;
    v3 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v3 != 0) {
        a0->mUnk_26c = v3->mUnk_bc;
        func_0203910c(a0);
        func_02037130(a0, 0x392);
        v2 = func_02036874(a0, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        v1 = v3->mUnk_f8;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021918f4_inline2(a0, v3) != 0) {
        return;
    }
    v7 = v1 + 0x10000;
    v8 = func_02028114(a0);
    if (v2 > (s32) (((s64) v7 * v8 + 0x800) >> 12)) {
        func_ov003_02198408(a0);
        return;
    }
    v10 = v1 + 0x2000;
    v11 = func_02028114(a0);
    if (v2 >= (s32) (((s64) v10 * v11 + 0x800) >> 12)) {
        return;
    }
    func_0203e5e8(a0, 0x3f6);
}

void func_ov003_02191844(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v4;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_021918f4_inline(v1) == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130(a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c(a0));
}

static inline s32 func_ov003_021915ac_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_021915ac_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_021915ac_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

void func_ov003_0219178c(struct Unk0200cf88 *a0) {
    u32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 6 || v1 == 0x12 || v1 == 0x1e) {
        func_0208a2b4(&a0->mUnk_95c, func_020274c8(a0), 0);
        return;
    }
    if (v1 == 0x32) {
        func_0200925c(a0, 0x6a, 3);
        func_0200925c(a0, 0x6b, 3);
        func_0203e5ac(a0, 2, 0x14);
        a0->mUnk_97 = 4;
        func_020142a4(a0, 0);
        return;
    }
    if (v1 <= 0x5a) {
        return;
    }
    func_0202fa5c(a0);
}

void func_ov003_021915ac(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    struct Unkov003_021915acY *v7;
    s32 v8;
    s16 b4[2];
    struct Unkov003_021915acY b8;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_021915ac_inline(v1) == 0) {
            a0->mUnk_3b4 = v1->mUnk_bc;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021915ac_inline2(a0, v1) != 0) {
        return;
    }
    if (!v1) {
        return;
    }
    v7 = &b8;
    v8 = v1->mUnk_f8;
    v7->mUnk_00 = v1->mUnk_bc;
    func_ov003_02196c40(a0, func_02036768(a0, (struct Unk02036768 *) v1, (Vec3 *) v7, (Vec3 *) v7, b4), v8, v1);
}

void func_ov003_021913c4(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;

    v1 = func_02028114(a0);
    func_02025254(a0, 9, ((s64) v1 * 0x200 + 0x800) >> 12);
    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v2 != 0) {
        if (func_ov003_021915ac_inline(v2) == 0) {
            func_02039128(a0);
            a0->mUnk_278 = v2->mUnk_bc;
            func_02037130(a0, 0x300);
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v2) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v2) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02191184(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v3;
    struct Unk0203560cB *v5;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xf, 0x1e, ((s64) v1 * 0xb8 + 0x800) >> 12) == 0) {
        v3 = func_02028114(a0);
        func_0202507c(a0, 0x29, 0x38, ((s64) v3 * -0xb8 + 0x800) >> 12);
    }
    v5 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v5 != 0) {
        if (func_ov003_021915ac_inline(v5) == 0) {
            func_02039128(a0);
            a0->mUnk_278 = v5->mUnk_bc;
            func_02037130(a0, 0x300);
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v5) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v5) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02190f8c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v3;

    v1 = func_02028114(a0);
    func_0202507c(a0, 5, 0x11, ((s64) v1 * -0x276 + 0x800) >> 12);
    v3 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v3 != 0) {
        if (func_ov003_021915ac_inline(v3) == 0) {
            func_02039128(a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130(a0, 0x300);
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v3) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02190d98(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v3;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, ((s64) v1 * 0x1eb + 0x800) >> 12);
    v3 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v3 != 0) {
        if (func_ov003_021915ac_inline(v3) == 0) {
            func_02039128(a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130(a0, 0x300);
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v3) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02190ba0(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v3;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, -((s32) (((s64) v1 * 0x1eb + 0x800) >> 12)));
    v3 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v3 != 0) {
        if (func_ov003_021915ac_inline(v3) == 0) {
            func_02039128(a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130(a0, 0x300);
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v3) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

static inline s32 func_ov003_021902c8_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_021902c8_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_021902c8_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

void func_ov003_021908d0(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk0203560cB *v1;
    s32 v2;
    Vec3 *v3;
    struct Unk0214da84 *v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    v2 = 0;
    if (v1 != 0) {
        v3 = &a0->mUnk_3b4;
        *(v3) = v1->mUnk_bc;
        if (a1 != 0) {
            a0->mUnk_26c = *(v3);
            func_0203910c(a0);
            v2 = func_02037130(a0, a2);
        } else {
            a0->mUnk_278 = *(v3);
            func_02039128(a0);
            func_02037130(a0, a2);
            v2 = func_02009bc0(v3, &a0->mUnk_2a0);
        }
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021902c8_inline2(a0, v1) != 0) {
        return;
    }
    if (v1 != 0 && func_020362a8(a0, v1) != 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (v2 < 0x10000) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v7->mUnk_00 = v8;
    if ((u16) ((u32) ((u16) v8 * 3) >> 0x10) != 0) {
        return;
    }
    v9 = data_0214da84;
    v10 = v9->mUnk_00 * 0x10dcd + 1;
    v9->mUnk_00 = v10;
    v11 = (u32) ((u16) v10 * 3) >> 0x10;
    switch (v11) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x3ff);
            return;
        case 1:
            func_0203e5e8(a0, 0x400);
            return;
        case 2:
            func_0203e5e8(a0, 0x401);
            return;
    }
}

void func_ov003_021908bc(struct Unk0200cf88 *a0) {
    func_ov003_021908d0(a0, 0, 0x300);
}

void func_ov003_02190884(struct Unk02026b58 *a0) {
    if (a0->mUnk_fc > 0x14) {
        a0->mUnk_244 = 0;
        func_0203b458(a0);
    }
    func_ov003_021908d0((struct Unk0200cf88 *) a0, 1, 0x300);
}

void func_ov003_0219084c(struct Unk02026b58 *a0) {
    if (a0->mUnk_fc > 0x14) {
        a0->mUnk_244 = 0;
        func_0203b458(a0);
    }
    func_ov003_021908d0((struct Unk0200cf88 *) a0, 1, 0x300);
}

void func_ov003_02190834(struct Unk0200cf88 *a0) {
    func_ov003_021908d0(a0, 1, 0x302);
}

void func_ov003_02190550(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s64 v12;
    struct Unk0203560cB *v13;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1 != 0) {
        v2 = &a0->mUnk_26c;
        *v2 = v1->mUnk_bc;
        a0->mUnk_278 = *v2;
        func_02037130(a0, 0x300);
        v3 = func_02036874(a0, v2);
        v4 = v1->mUnk_f8;
        if (a0->mUnk_464 != 0) {
            v5 = v4 + 0x4000;
            v6 = func_02028114(a0);
            v7 = (s64) v5 * v6;
            if (v3 < (s32) ((v7 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                v8 = func_02028114(a0);
                a0->mUnk_240 = ((s64) v8 * -0x4c + 0x800) >> 12;
                func_0203e5ac(a0, 0, 0x8e);
                func_0203e5ac(a0, 1, 0);
                a0->mUnk_93 = 2;
                a0->mUnk_af = 1;
            }
        } else {
            v10 = v4 + 0x9000;
            v11 = func_02028114(a0);
            v12 = (s64) v10 * v11;
            if (v3 > (s32) ((v12 + 0x800) >> 12)) {
                a0->mUnk_464 = 1;
                a0->mUnk_240 = 0;
                func_0203e5ac(a0, 0, 0);
                func_0203e5ac(a0, 1, 1);
                a0->mUnk_93 = 0;
                a0->mUnk_af = 2;
            }
        }
    }
    v13 = (struct Unk0203560cB *) func_020361ac(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v13) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021902c8_inline2(a0, v13) != 0) {
        return;
    }
    if (v13 != 0 && func_020362a8(a0, v13) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_021902c8(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0203560cB *v9;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        *v2 = v1->mUnk_bc;
        a0->mUnk_3b4 = *v2;
        func_0203910c(a0);
        func_02037130(a0, 0x312);
        v3 = func_02036874(a0, v2);
        v4 = v1->mUnk_f8;
        if (a0->mUnk_464 != 0) {
            v5 = v4 + 0x10000;
            v6 = func_02028114(a0);
            if (v3 > (s32) (((s64) v5 * v6 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                func_0203e5ac(a0, 0, 0x11);
                func_020266e8(a0);
                a0->mUnk_af = 1;
            }
        } else {
            v7 = v4 + 0x9000;
            v8 = func_02028114(a0);
            if (v3 < (s32) (((s64) v7 * v8 + 0x800) >> 12)) {
                a0->mUnk_464 = 1;
                func_0203e5ac(a0, 0, 0);
                func_02026b9c(a0);
                a0->mUnk_af = 2;
            }
        }
    }
    v9 = (struct Unk0203560cB *) func_020361ac(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v9) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021902c8_inline2(a0, v9) != 0) {
        return;
    }
    if (v9 && func_020362a8(a0, v9) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_0218ffd0(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0203560cB *v9;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        a0->mUnk_26c = v1->mUnk_bc;
        func_0203910c(a0);
        func_02037130(a0, 0x312);
        v2 = func_02036874(a0, &a0->mUnk_26c);
        v3 = v1->mUnk_f8;
        if (a0->mUnk_464 != 0) {
            v4 = v3 + 0x10000;
            v5 = func_02028114(a0);
            if (v2 > (s32) (((s64) v4 * v5 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                func_0203e5ac(a0, 0, 0x11);
                func_020266e8(a0);
                a0->mUnk_af = 1;
            }
        } else {
            v6 = v3 + 0x9000;
            v7 = func_02028114(a0);
            if (v2 < (s32) (((s64) v6 * v7 + 0x800) >> 12)) {
                a0->mUnk_464 = 1;
                func_0203e5ac(a0, 0, a1);
                func_02026b9c(a0);
                a0->mUnk_af = 2;
            }
        }
    }
    if (a0->mUnk_464 != 0 && func_02035450(a0, 0x32) != 0) {
        v8 = func_02028120(a0);
        a0->mUnk_920 = ((s64) v8 * 0x233c + 0x800) >> 12;
    }
    v9 = (struct Unk0203560cB *) func_020361ac(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v9) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021902c8_inline2(a0, v9) != 0) {
        return;
    }
    if (v9 && func_020362a8(a0, v9) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    func_ov003_02198408(a0);
}

u16 data_ov003_02198830[10] = {0xb4, 0xb4, 0x3c, 0x78, 0x3c, 0xf0, 0xf0, 0xb4, 0xb4, 0};

static inline s32 func_ov003_0218fd34_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_0218fd34_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_0218fd34_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

void func_ov003_0218ffc0(struct Unk0200cf88 *a0) {
    func_ov003_0218ffd0(a0, 0x154);
}

void func_ov003_0218ffac(struct Unk0200cf88 *a0) {
    func_ov003_0218ffd0(a0, 0x155);
}

void func_ov003_0218fd34(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    struct Unkov003_0218fd34Y *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0203560cB *v8;
    struct Unkov003_0218fd34Y b0;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        v2 = &b0;
        v2->mUnk_00 = v1->mUnk_bc;
        a0->mUnk_3b4 = v2->mUnk_00;
        v3 = a0->mUnk_2a0.x;
        v4 = b0.mUnk_00.x - v3;
        v5 = b0.mUnk_00.z - a0->mUnk_2a0.z;
        v6 = a0->mUnk_18c.x;
        v7 = a0->mUnk_18c.z;
        if ((s32) (((s64) v4 * v6 + 0x800) >> 12) + (s32) (((s64) v5 * v7 + 0x800) >> 12) > 0) {
            a0->mUnk_26c.x = v3 + (v4 >> 2) - v5;
            a0->mUnk_26c.y = a0->mUnk_2a0.y;
            a0->mUnk_26c.z = v4 + (a0->mUnk_2a0.z + (v5 >> 2));
        } else {
            a0->mUnk_26c.x = v5 + (v3 + (v4 >> 2));
            a0->mUnk_26c.y = a0->mUnk_2a0.y;
            a0->mUnk_26c.z = a0->mUnk_2a0.z + (v5 >> 2) - v4;
        }
        func_0203910c(a0);
        func_02037130(a0, 0x392);
    }
    v8 = (struct Unk0203560cB *) func_020361ac(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v8) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_0218fd34_inline2(a0, v8) != 0) {
        return;
    }
    if (v8 && func_020362a8(a0, v8) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_0218fd28(struct Unk0200cf88 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd1c(struct Unk0200cf88 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd10(struct Unk0200cf88 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd04(struct Unk0200cf88 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fc44(struct Unk0200cf88 *a0) {
    s32 v1;

    func_0200ccc4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (a0->mUnk_fc < 0x50) {
        if (a0->mUnk_a0 != 0) {
            return;
        }
        if (a0->mUnk_a1 != 0) {
            return;
        }
    }
    v1 = data_ov003_02198830[a0->mUnk_8d] * (0xbb8 - func_02027eb8(a0, 5));
    a0->mUnk_48c = v1 / 0xbb8;
    if (a0->mUnk_48c < 0xe) {
        a0->mUnk_48c = 0xe;
    }
    func_0203e5e8(a0, 0x414);
}

static inline s32 func_ov003_0218f8c0_inline3(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02028120(a0);
    v2 = func_02028120(a0);
    v3 = ((s64) v2 * v1 + 0x800) >> 12;
    return func_020dc448(data_0214da80, &a0->mUnk_378, ((s64) v3 * 0x1004 + 0x800) >> 12);
}

static inline s32 func_ov003_0218f8c0_inline4(void) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e94;
    v2 = v1->mUnk_98;
    v3 = v1->mUnk_94;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    return v3 + v2;
}

static inline s32 func_ov003_0218f8c0_inline5(struct Unk0200cf88 *a0) {
    if ((a0->mUnk_b6 & 0x20) != 0) {
        a0->mUnk_b6 &= ~0x20;
        return 1;
    }
    return 0;
}

void func_ov003_0218f8c0(struct Unk0200cf88 *a0) {
    s32 v4;
    s32 v5;
    struct Unk020dc250 *v6;
    struct Unkov003_0218f8c0Z *v7;
    Vec3 b4;
    Vec3 b16;
    struct Unkov003_0218f8c0Z b28;

    if (func_020361ac(a0) != 0) {
        if (data_02159e94->mUnk_88 > -0xa && func_ov003_0218f8c0_inline3(a0) != 0) {
            a0->mUnk_464 = 0;
        } else {
            a0->mUnk_464 = a0->mUnk_464 + 1;
        }
        func_0202f694(a0);
        if (a0->mUnk_464 == 0) {
            b4 = data_02159e94->mUnk_1c->mUnk_30;
            v4 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            v5 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            v6 = data_0214da80;
            b16.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            b16.y = v4;
            b16.z = v5;
            func_020dc53c(v6, &b28, &a0->mUnk_2dc);
            v7 = &b28;
            VEC_Subtract((Vec3 *) v7, &a0->mUnk_2dc, (Vec3 *) v7);
            func_01ff832c(0x3000, (Vec3 *) &b28, &b4, &a0->mUnk_3b4);
            a0->mUnk_3b4.y = a0->mUnk_3b4.y + ((b28.mUnk_04 >> 5) - 0x1400);
            if (VEC_DotProduct((Vec3 *) (&b28), &b16) > 0) {
                a0->mUnk_12e = 0xf400;
            } else {
                a0->mUnk_12e = 0xc00;
            }
        } else {
            a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
            a0->mUnk_3b4.y = a0->mUnk_3b4.y - 0x1000;
            a0->mUnk_12e = 0;
        }
        if (a0->mUnk_464 == 0 && func_ov003_0218f8c0_inline4() > 2) {
            a0->mUnk_48c = a0->mUnk_48c - 2;
            if (a0->mUnk_48c < 0x11) {
                a0->mUnk_48c = 0x11;
            }
            a0->mUnk_468 = a0->mUnk_468 + 1;
        } else {
            a0->mUnk_468 = a0->mUnk_468 - 2;
            if (a0->mUnk_468 < 0) {
                a0->mUnk_468 = 0;
            }
        }
        if (a0->mUnk_468 > 0x28) {
            a0->mUnk_97 = 4;
            a0->mUnk_98 = 9;
            if (func_ov003_0218f8c0_inline5(a0) != 0) {
                func_02027e54((struct Unk02014188 *) a0, 5, 0x19);
                func_02022124(a0, a0->mUnk_88, 0, -1, 0);
            }
        } else if (a0->mUnk_464 == 0) {
            func_0203e5ac(a0, 1, 0x30);
            a0->mUnk_97 = 3;
        } else {
            func_0203e5ac(a0, 1, 0);
            a0->mUnk_97 = 0;
        }
    }
    if (a0->mUnk_464 <= 2) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (func_ov003_02195e78(a0) != 0) {
        func_020448ac(a0->mUnk_88);
        return;
    }
    if (func_020a5d1c() != 0) {
        return;
    }
    func_02029248(a0);
    func_02033dd4(a0);
    func_0202fa5c(a0);
    func_02035fd8(a0);
    func_020448ac(a0->mUnk_88);
}

void func_ov003_0218f848(struct Unk0200cf88 *a0) {
    func_0202f694(a0);
    if (func_020446fc() != 2) {
        func_02029248(a0);
        func_02033dd4(a0);
        func_ov003_0218c67c(a0);
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02029248(a0);
    func_02033dd4(a0);
    a0->mUnk_488 = 0;
    func_0203e5e8(a0, 0x3f0);
}

static inline void func_ov003_0218f30c_inline3(Vec3 *a0, s32 a1, Vec3 *a2) {
    a2->x = (s32) (((s64) a0->x * a1 + 0x800) >> 12);
    a2->y = (s32) (((s64) a0->y * a1 + 0x800) >> 12);
    a2->z = (s32) (((s64) a0->z * a1 + 0x800) >> 12);
}

static inline u16 func_ov003_0218f30c_inline4(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_0218f30c(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    Vec3 *v3;
    void *v36;
    Vec3 *v37;
    s32 v38;
    s32 v40;
    s32 v41;
    s32 v53;
    s32 v54;
    s32 v55;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;
    Vec3 b120;

    v1 = 0;
    v2 = 0;
    func_0202f694(a0);
    v3 = &a0->mUnk_3b4;
    *(v3) = data_02159e94->mUnk_9c;
    VEC_Subtract(v3, &a0->mUnk_2c4, &b0);
    b48.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b48.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b48.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b60.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b60.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b60.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b72.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b72.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b72.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_ov003_0218f30c_inline3(&b48, VEC_DotProduct(&b48, &b0), &b12);
    func_ov003_0218f30c_inline3(&b60, VEC_DotProduct(&b60, &b0), &b24);
    func_ov003_0218f30c_inline3(&b72, VEC_DotProduct(&b72, &b0), &b36);
    func_01ff832c(0x2008, &b12, &a0->mUnk_2c4, &a0->mUnk_3b4);
    v36 = &a0->mUnk_3b4;
    func_01ff832c(0x300c, (Vec3 *) (s32) &b24, (Vec3 *) v36, (Vec3 *) v36);
    v37 = &a0->mUnk_3b4;
    VEC_Add(&b36, v37, v37);
    if (a1 != 0) {
        if (func_0203547c(a0, 7) != 0) {
            v38 = func_02028114(a0);
            a0->mUnk_25c = ((s64) v38 * -0xf + 0x800) >> 12;
            a0->mUnk_260.y = a0->mUnk_25c * -9;
        }
        if (func_02035450(a0, 7) != 0 && func_02035424(a0, 0x19) != 0) {
            v40 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            v41 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            b84.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            b84.y = v40;
            b84.z = v41;
            VEC_Subtract(&a0->mUnk_3b4, &a0->mUnk_2e8, &b96);
            func_ov003_0218f30c_inline3(&b84, VEC_DotProduct(&b84, &b96), &b96);
            a0->mUnk_260.x = b96.x >> 5;
            a0->mUnk_260.z = b96.z >> 5;
        }
    } else {
        v53 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        v54 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        b108.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        b108.y = v53;
        b108.z = v54;
        VEC_Subtract(&a0->mUnk_3b4, &a0->mUnk_2a0, &b120);
        v55 = VEC_DotProduct(&b108, &b120);
        if (v55 > 0x2000) {
            v1 = 1;
        } else if (v55 < -0x2000) {
            v2 = 1;
        }
    }
    switch (func_ov003_0218f30c_inline4(0x1e)) {
        case 0:
            a0->mUnk_12e = 0;
            break;
        case 1:
            a0->mUnk_12e = 0x400;
            break;
        case 2:
            a0->mUnk_12e = 0xfc00;
            break;
    }
    func_0208a418(&a0->mUnk_95c, 0x27);
    (a0->mUnk_48c)--;
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (func_020a5d1c() == 0) {
        func_02029248(a0);
        func_02033dd4(a0);
        func_0202fa5c(a0);
        func_02035fd8(a0);
        return;
    }
    if (a0->mUnk_48c <= 0) {
        func_02027e54((struct Unk02014188 *) a0, 5, 0x19);
        func_0203e5e8(a0, 0x415);
        return;
    }
    if (v1 != 0) {
        func_0203e5e8(a0, 0x417);
        return;
    }
    if (v2 != 0) {
        func_0203e5e8(a0, 0x418);
        return;
    }
    if (a1 == 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x416);
}

void func_ov003_0218f2fc(struct Unk0200cf88 *a0) {
    func_ov003_0218f30c(a0, 0);
}

void func_ov003_0218f2ec(struct Unk0200cf88 *a0) {
    func_ov003_0218f30c(a0, 1);
}

void func_ov003_0218f2dc(struct Unk0200cf88 *a0) {
    func_ov003_0218f30c(a0, 1);
}

static inline u16 func_ov003_0218ed04_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_ov003_0218ed04(struct Unk02014188 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020ab3d4 *v1;
    s32 v2;
    Vec3 *v3;
    s32 v12;
    s32 v16;
    s32 v20;
    Vec3 *v24;
    Vec3 *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    Vec3 *v33;
    s32 v34;
    Vec3 *v35;
    Vec3 *v36;
    Vec3 *v37;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;

    v1 = (struct Unk020ab3d4 *) func_020361ac((struct Unk0200cf88 *) a0);
    v2 = a0->mUnk_484 >> 3;
    func_0202f694(a0);
    if (v1->mUnk_96 == 6) {
        func_020ab3d4(v1, &b84);
    } else {
        b84 = data_02159e94->mUnk_9c;
    }
    v3 = &a0->mUnk_3b4;
    *v3 = b84;
    VEC_Subtract(v3, a0->mUnk_2c4, &b0);
    b48.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b48.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b48.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b60.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b60.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b60.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b72.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b72.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b72.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v12 = VEC_DotProduct(&b48, &b0);
    b12.x = ((s64) b48.x * v12 + 0x800) >> 12;
    b12.y = ((s64) b48.y * v12 + 0x800) >> 12;
    b12.z = ((s64) b48.z * v12 + 0x800) >> 12;
    v16 = VEC_DotProduct(&b60, &b0);
    b24.x = ((s64) b60.x * v16 + 0x800) >> 12;
    b24.y = ((s64) b60.y * v16 + 0x800) >> 12;
    b24.z = ((s64) b60.z * v16 + 0x800) >> 12;
    v20 = VEC_DotProduct(&b72, &b0);
    b36.x = ((s64) b72.x * v20 + 0x800) >> 12;
    b36.y = ((s64) b72.y * v20 + 0x800) >> 12;
    b36.z = ((s64) b72.z * v20 + 0x800) >> 12;
    func_01ff832c(0x2008, &b12, a0->mUnk_2c4, &a0->mUnk_3b4);
    v24 = &a0->mUnk_3b4;
    func_01ff832c(0x300c, &b24, v24, v24);
    v25 = &a0->mUnk_3b4;
    VEC_Add(&b36, v25, v25);
    VEC_Subtract(&b84, a0->mUnk_2e8, &b0);
    v26 = VEC_DotProduct(&b48, &b0);
    if (a2 != 0) {
        v27 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v27 * -0xf + 0x800) >> 12;
        a0->mUnk_264 = a0->mUnk_25c * -9;
    }
    if (a3 != 0) {
        func_020285d8((struct Unk0200cf88 *) a0, &b96, 0);
        v28 = VEC_DotProduct(&b72, &b96);
        v29 = b72.x;
        v30 = b72.y;
        v31 = b72.z;
        b96.x = ((s64) v29 * v28 + 0x800) >> 12;
        b96.y = ((s64) v30 * v28 + 0x800) >> 12;
        b96.z = ((s64) v31 * v28 + 0x800) >> 12;
        if (v26 > 0) {
            v32 = func_02028120((struct Unk0200cf88 *) a0);
            v33 = &b96;
            func_01ff832c(((s64) v32 * -0x300c + 0x800) >> 12, &b48, v33, v33);
        } else {
            v34 = func_02028120((struct Unk0200cf88 *) a0);
            v35 = &b96;
            func_01ff832c(((s64) v34 * 0x300c + 0x800) >> 12, &b48, v35, v35);
        }
        a0->mUnk_260 = b96.x - a0->mUnk_2a0 >> 4;
        a0->mUnk_268 = b96.z - a0->mUnk_2a8 >> 4;
        if (v26 > v2) {
            v37 = &b0;
            func_01ff832c(v26 - v2, &b48, v37, v37);
        } else if (v26 < -v2) {
            v36 = &b0;
            func_01ff832c(v26 - v2, &b48, v36, v36);
        }
        a0->mUnk_260 = a0->mUnk_260 + (b0.x >> 6);
        a0->mUnk_268 = a0->mUnk_268 + (b0.z >> 6);
    }
    func_02014188(a0, a1);
    func_0208a418((struct Unk0208a2b4 *) a0->mUnk_95c, 0x27);
    a0->mUnk_48c = a0->mUnk_48c - 1;
    if (func_ov003_02195e78((struct Unk0200cf88 *) a0) != 0) {
        return;
    }
    if (func_020a5d1c() == 0) {
        func_02029248((struct Unk0200cf88 *) a0);
        func_02033dd4((struct Unk0200cf88 *) a0);
        func_0202fa5c(a0);
        func_02035fd8(a0);
        return;
    }
    if (a0->mUnk_48c <= 0) {
        func_02027e54(a0, 5, 0x19);
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x415);
        return;
    }
    if (a4 == 0) {
        return;
    }
    switch (func_ov003_0218ed04_inline(7)) {
        default:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x419);
            return;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x41a);
            return;
        case 1:
            if (v26 > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x41c);
                return;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x41b);
            return;
    }
}

void func_ov003_0218ecd8(struct Unk02014188 *a0) {
    func_ov003_0218ed04(a0, 0, 0, 0, 1);
}

void func_ov003_0218eca4(void *a0) {
    func_ov003_0218ed04((struct Unk02014188 *) a0, 1, 0, 1, func_0203535c((struct Unk0200cf88 *) a0));
}

void func_ov003_0218ec30(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035450((struct Unk0200cf88 *) a0, 7) != 0 && func_02035424((struct Unk0200cf88 *) a0, 0x19) != 0;
    v2 = func_0203547c((struct Unk0200cf88 *) a0, 7);
    func_ov003_0218ed04((struct Unk02014188 *) a0, 0, v2, v1, func_0203535c((struct Unk0200cf88 *) a0));
}

void func_ov003_0218ebbc(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035450((struct Unk0200cf88 *) a0, 7) != 0 && func_02035424((struct Unk0200cf88 *) a0, 0x19) != 0;
    v2 = func_0203547c((struct Unk0200cf88 *) a0, 7);
    func_ov003_0218ed04((struct Unk02014188 *) a0, 0, v2, v1, func_0203535c((struct Unk0200cf88 *) a0));
}

static inline s32 func_ov003_0218e274_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_0218e274_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_0218e274_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_0218e274_inline3(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02028120(a0);
    v2 = func_02028120(a0);
    v3 = ((s64) v2 * v1 + 0x800) >> 12;
    return func_020dc448(data_0214da80, &a0->mUnk_378, ((s64) v3 * 0x1004 + 0x800) >> 12);
}

static inline u16 func_ov003_0218e274_inline4(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_0218e274(struct Unk0200cf88 *a0, s16 *a1, s32 a2) {
    struct Unk0203560cB *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v14;
    s64 v40;
    s16 b8[2];
    Vec3 b12;

    v2 = (struct Unk0203560cB *) func_020361ac(a0);
    v1 = 0;
    v3 = 0;
    if (v2 != 0) {
        func_02039128(a0);
        a0->mUnk_278 = v2->mUnk_bc;
        func_02037130(a0, 0x200);
        v3 = func_02036768(a0, (struct Unk02036768 *) v2, &a0->mUnk_278, &b12, b8);
        if ((u16) v2->mUnk_96 <= 1) {
            v4 = func_020aba98((struct Unk0202a610 *) v2);
            v1 = ((s64) v4 * 0x1200 + 0x800) >> 12;
        }
        if (func_0203547c(a0, a1[a0->mUnk_468]) != 0) {
            v7 = func_02028120(a0);
            v8 = 0;
            v10 = v2->mUnk_94;
            v11 = ((s64) v7 * 0x666 + 0x800) >> 12;
            (a0->mUnk_468)++;
            if (a1[a0->mUnk_468] == -1) {
                a0->mUnk_468 = 0;
                v8 = 1;
            }
            if (a0->mUnk_fc > 0x14) {
                v14 = v10 - 0x35;
                switch (v14) {
                    case 0:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x65, data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x50);
                        func_02027ed0(a0, 3, -0x1e);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 2, 0x32);
                        func_02027ed0(a0, 5, -0x64);
                        func_02027b28(a0, -0x3c);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c(a0, 1, -2);
                                func_0202801c(a0, 2, 2);
                                func_0202801c(a0, 4, -2);
                            } else {
                                func_0202801c(a0, 0, -2);
                                func_0202801c(a0, 1, 2);
                                func_0202801c(a0, 3, 2);
                                func_0202801c(a0, 4, 2);
                            }
                        }
                        if (func_02027f68(a0, 3) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 1:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x68, data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x5a);
                        func_02027ed0(a0, 3, -0x1e);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 2, 0x32);
                        func_02027ed0(a0, 5, -0x96);
                        func_02027b28(a0, -0x50);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c(a0, 1, -4);
                                func_0202801c(a0, 2, 4);
                                func_0202801c(a0, 4, -4);
                            } else {
                                func_0202801c(a0, 0, -4);
                                func_0202801c(a0, 1, 4);
                                func_0202801c(a0, 3, 4);
                                func_0202801c(a0, 4, 4);
                            }
                        }
                        if (func_02027f68(a0, 3) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 2:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x67, data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x64);
                        func_02027ed0(a0, 3, -0x1e);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 2, 0x32);
                        func_02027ed0(a0, 5, -0xc8);
                        func_02027b28(a0, -0x64);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c(a0, 1, -6);
                                func_0202801c(a0, 2, 6);
                            } else {
                                func_0202801c(a0, 0, -6);
                                func_0202801c(a0, 3, 6);
                                func_0202801c(a0, 4, 6);
                            }
                        }
                        if (func_02027f68(a0, 3) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 3:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x66, data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x32);
                        func_02027ed0(a0, 4, -0x14);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 5, -0x32);
                        func_02027b28(a0, -0x14);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c(a0, 1, -1);
                                func_0202801c(a0, 2, 1);
                                func_0202801c(a0, 4, -1);
                            } else {
                                func_0202801c(a0, 0, -1);
                                func_0202801c(a0, 1, 1);
                                func_0202801c(a0, 3, 1);
                                func_0202801c(a0, 4, 1);
                            }
                        }
                        if (func_02027f68(a0, 4) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 4:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x69, data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x3c);
                        func_02027ed0(a0, 4, -0x14);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 5, -0x96);
                        func_02027b28(a0, -0x28);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c(a0, 1, -2);
                                func_0202801c(a0, 2, 2);
                            } else {
                                func_0202801c(a0, 0, -2);
                                func_0202801c(a0, 3, 2);
                                func_0202801c(a0, 4, 2);
                            }
                        }
                        if (func_02027f68(a0, 4) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                }
                func_0208a2b4(&a0->mUnk_95c, v10, v11);
                func_020abaa4((struct Unk020abaa4 *) v2, v11);
            }
        }
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218e274_inline2(a0, v2) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (func_ov003_0218e274_inline3(a0) != 0) {
            func_0203e5e8(a0, 0x41f);
            return;
        }
    }
    if (a0->mUnk_fc > 0x12) {
        v40 = (s64) v1 * v1;
        if (v3 > (s32) ((v40 + 0x800) >> 12)) {
            func_ov003_02198408(a0);
            return;
        }
    }
    if (a0->mUnk_464 != 0) {
        func_0203e5e8(a0, 0x422);
        return;
    }
    if (func_020abb3c(v2) != 0) {
        return;
    }
    switch (func_ov003_0218e274_inline4(2)) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x426);
            return;
        case 1:
            func_0203e5e8(a0, 0x427);
            return;
    }
}

static inline s32 func_ov003_0218e144_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_0218e144_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_0218e144_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    return 0;
}

void func_ov003_0218e25c(struct Unk0200cf88 *a0) {
    func_ov003_0218e274(a0, data_02124d4c, 1);
}

void func_ov003_0218e244(struct Unk0200cf88 *a0) {
    func_ov003_0218e274(a0, data_02124d3c, 0);
}

void func_ov003_0218e144(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218e144_inline2(a0, v1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202a5dc((struct Unk0202a5dc *) a0);
}

static inline s32 func_ov003_0218d95c_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_0218d95c_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_0218d95c_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    return 0;
}

void func_ov003_0218ded0(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    struct Unk020dc250 *v4;
    Vec3 *v5;
    struct Unkov003_0218ded0X *v6;
    Vec3 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 b0;
    Vec3 b12;
    struct Unkov003_0218ded0X b24;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    v2 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v3 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v4 = data_0214da80;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = v2;
    b0.z = v3;
    func_020dc53c(v4, &b12, &a0->mUnk_2dc);
    v5 = &b12;
    VEC_Subtract(v5, &a0->mUnk_2dc, v5);
    v6 = &b24;
    v7 = &a0->mUnk_3b4;
    v6->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c(0x3000, &b12, (Vec3 *) v6, v7);
    a0->mUnk_3b4.y = a0->mUnk_3b4.y + (b12.y * 3 - 0x5000);
    if (func_02009ea8((Vec3 *) &b12, (Vec3 *) &b0) != 0) {
        a0->mUnk_12e = 0xf400;
    } else {
        a0->mUnk_12e = 0xc00;
    }
    v8 = func_02028120(a0);
    v9 = func_02028120(a0);
    v10 = ((s64) v9 * v8 + 0x800) >> 12;
    if (func_020dc448(data_0214da80, &a0->mUnk_378, ((s64) v10 * 0x1004 + 0x800) >> 12) == 0) {
        a0->mUnk_464 = a0->mUnk_464 + 1;
    } else {
        a0->mUnk_464 = 0;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_0218d95c_inline2(a0, v1) != 0) {
        return;
    }
    if (a0->mUnk_464 > 0x14) {
        func_0202a610(a0, v1);
        return;
    }
    if (a0->mUnk_fc <= 0x12c) {
        return;
    }
    func_0202a610(a0, v1);
}

void func_ov003_0218dec4(struct Unk0200cf88 *a0) {
    func_ov003_0218ded0(a0);
}

void func_ov003_0218deb8(struct Unk0200cf88 *a0) {
    func_ov003_0218ded0(a0);
}

void func_ov003_0218ddb0(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v2;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        (*v2) = v1->mUnk_bc;
        a0->mUnk_278 = (*v2);
        func_02037130(a0, 0x300);
    }
    if (a0->mUnk_fc <= (0x1000 - func_02028114(a0) >> 8) + 0x19) {
        return;
    }
    v5 = data_0214da84;
    v6 = v5->mUnk_00 * 0x10dcd + 1;
    v7 = (u32) (v6 << 0x10) >> 0x1e;
    v5->mUnk_00 = v6;
    switch (v7) {
        case 0:
            func_0203e5e8(a0, 0x5f);
            return;
        case 1:
            func_0203e5e8(a0, 0x5e);
            return;
        case 2:
            func_0203e5e8(a0, 0x424);
            return;
        case 3:
            func_0203e5e8(a0, 0x425);
            return;
        default:
            return;
    }
}

void func_ov003_0218dd40(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v2;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        (*v2) = v1->mUnk_bc;
        a0->mUnk_278 = (*v2);
        func_02037130(a0, 0x300);
    }
    if (a0->mUnk_fc <= (0x1000 - func_02028114(a0) >> 8) + 0x19) {
        return;
    }
    func_0202fa5c(a0);
}

void func_ov003_0218dcb8(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x83);
            return;
        case 1:
            func_0203e5e8(a0, 0x85);
            return;
    }
}

void func_ov003_0218dc30(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x84);
            return;
        case 1:
            func_0203e5e8(a0, 0x86);
            return;
    }
}

void func_ov003_0218dbb0(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1e) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x423);
}

void func_ov003_0218db30(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1e) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x423);
}

void func_ov003_0218d95c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v8;
    Vec3 b0;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1 != 0) {
        v2 = &a0->mUnk_26c;
        *v2 = data_02159e94->mUnk_1c->mUnk_30;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v4 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b0.y = v3;
        b0.z = v4;
        func_01ff832c(-0x1e000, (Vec3 *) (s32) &b0, v2, v2);
        func_0203910c(a0);
        func_02037130(a0, 0x312);
    }
    func_02035780((struct Unk02035780 *) a0);
    (a0->mUnk_488)++;
    if (func_ov003_0218d95c_inline2(a0, v1) != 0) {
        return;
    }
    v8 = v1->mUnk_98;
    if (a0->mUnk_88 != v8) {
        if (func_01ffdb08(v8) != 0) {
            func_02035fcc(a0, (s16) v8);
            func_0204e860(a0);
            return;
        }
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_a0 != 0) {
        return;
    }
    func_0203e5e8(a0, 0x429);
}

void func_ov003_0218d81c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        func_02039128(a0);
        a0->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
        func_020dc53c(data_0214da80, &a0->mUnk_3b4, &a0->mUnk_2e8);
        a0->mUnk_3b4.y = a0->mUnk_3b4.y + 0x4000;
        func_02037130(a0, 0x300);
    }
    a0->mUnk_260.x = 0;
    a0->mUnk_260.y = 0;
    a0->mUnk_260.z = 0;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return;
    }
    if (a0->mUnk_fa == 0x23) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            return;
        }
    }
    func_0203e5e8(a0, 0x5d);
    func_02035fd8(a0);
}

void func_ov003_0218d548(struct Unk0202a688 *a0, s32 a1, s32 a2) {
    struct Unk020af650 *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;

    v1 = (struct Unk020af650 *) func_020361ac((struct Unk0200cf88 *) a0);
    if (v1) {
        a0->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
        v2 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b0.y = v2;
        b0.z = v3;
        func_01ff832c(-0xe - (s16) func_020dc3c8(data_0214da80, a0->mUnk_88) * 6 << 0xc, &b0, &a0->mUnk_278,
                      &a0->mUnk_26c);
        func_02037130((struct Unk0200cf88 *) a0, 0x392);
        if (a2 != -1 && a0->mUnk_a0 == 0) {
            func_0203e5ac((struct Unk0200cf88 *) a0, 0, a2);
            func_02026b9c((struct Unk0200cf88 *) a0);
            a0->mUnk_98 = 1;
            a0->mUnk_464 = a0->mUnk_464 + 1;
            if (a0->mUnk_464 > 0x12c) {
                a0->mUnk_464 = 0;
            }
            if (a0->mUnk_464 > 0xc8) {
                a0->mUnk_3b4 = a0->mUnk_278;
            } else {
                func_020af650(v1, &a0->mUnk_3b4);
            }
        } else {
            func_020af650(v1, &a0->mUnk_3b4);
        }
    }
    if (a2 == -1 && a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_0218d95c_inline2((struct Unk0200cf88 *) a0, (struct Unk0203560cB *) v1) != 0) {
        func_02033dd4((struct Unk0200cf88 *) a0);
        return;
    }
    if (a2 != -1 && a0->mUnk_fa == 0x20) {
        func_0202a838(a0);
        a0->mUnk_fa = 0;
        return;
    }
    if (a1 == 0 && a0->mUnk_fa == 0x21) {
        func_0202a688(a0);
        a0->mUnk_fa = 0;
        func_02033dd4((struct Unk0200cf88 *) a0);
        return;
    }
    if (a2 != -1 && a1 == 0) {
        return;
    }
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    func_0202a7c4(a0);
}

void func_ov003_0218d530(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, 0x171);
}

void func_ov003_0218d518(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, 0x172);
}

struct Unkov003_02198844 data_ov003_02198844 = {{{0, 0, 1, 2, 3}}};

static inline s32 func_ov003_0218c834_inline(s32 a0) {
    if (a0 >= 0x439 && a0 <= 0x43b) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_0218c834_inline2(struct Unk0200cf88 *a0) {
    if (func_ov003_0218c834_inline(a0->mUnk_ea)) {
        return 1;
    }
    if (a0->mUnk_ea >= 0x318 && a0->mUnk_ea <= 0x33b && func_ov003_0218c834_inline(a0->mUnk_ee)) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_0218d07c_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_0218d07c_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_0218d07c_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    return 0;
}

void func_ov003_0218d4b4(struct Unk0202a688 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_260.mUnk_00;
    v2 = a0->mUnk_258;
    a0->mUnk_260.mUnk_00 = ((s64) v1 * v2 + 0x800) >> 12;
    v3 = a0->mUnk_260.mUnk_08;
    v4 = a0->mUnk_258;
    a0->mUnk_260.mUnk_08 = ((s64) v3 * v4 + 0x800) >> 12;
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d450(struct Unk0202a688 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_260.mUnk_00;
    v2 = a0->mUnk_258;
    a0->mUnk_260.mUnk_00 = ((s64) v1 * v2 + 0x800) >> 12;
    v3 = a0->mUnk_260.mUnk_08;
    v4 = a0->mUnk_258;
    a0->mUnk_260.mUnk_08 = ((s64) v3 * v4 + 0x800) >> 12;
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d43c(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d428(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d414(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d378(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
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
    func_0203e5e8(a0, 0x433);
}

void func_ov003_0218d2dc(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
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
    func_0203e5e8(a0, 0x433);
}

void func_ov003_0218d298(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x436);
}

void func_ov003_0218d280(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 1, 0x171);
}

void func_ov003_0218d268(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 1, 0x172);
}

void func_ov003_0218d07c(struct Unk0202a688 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 b0;
    Vec3 b12;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk0200cf88 *) a0);
    v2 = 0;
    if (v1) {
        v3 = &a0->mUnk_26c;
        *v3 = data_02159e94->mUnk_1c->mUnk_30;
        v4 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v5 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        v6 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        v7 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        v8 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b12.y = v4;
        b12.z = v5;
        b0.x = v6;
        b0.y = v7;
        b0.z = v8;
        func_01ff832c(-0x23000, &b12, v3, v3);
        if (func_02009f28((struct Unk02009f28 *) &a0->mUnk_2a0, &b0) != 0) {
            v9 = &a0->mUnk_26c;
            func_01ff832c(0xf000, &b0, v9, v9);
        } else {
            v10 = &a0->mUnk_26c;
            func_01ff832c(-0xf000, &b0, v10, v10);
        }
        func_0203910c(a0);
        v2 = func_02037130((struct Unk0200cf88 *) a0, 0x392);
    }
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_0218d07c_inline2((struct Unk0200cf88 *) a0, v1) != 0) {
        return;
    }
    if (v2 >= func_02028114(a0) * 0xa) {
        return;
    }
    func_0202a7c4(a0);
}

void func_ov003_0218cfd8(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1 != 0) {
        func_02039128(a0);
        a0->mUnk_3b4 = v1->mUnk_bc;
        a0->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
        func_02037130(a0, 0x392);
    }
    if (a0->mUnk_fa == 0x22) {
        a0->mUnk_fa = 0;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x438);
}

void func_ov003_0218cbd4(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    struct Unk02024104B *v9;

    func_020361ac(a0);
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_fa == 0x22) {
        a0->mUnk_46c = 0x190;
    }
    v1 = a0->mUnk_152[0];
    switch (v1) {
        case 0x14d:
            if (a0->mUnk_fa == 0x22) {
                v2 = data_0214da84;
                v3 = v2->mUnk_00 * 0x10dcd + 1;
                v2->mUnk_00 = v3;
                a0->mUnk_468 = (u16) ((u32) ((u16) v3 * 0x1388) >> 0x10) - func_02028004(a0, 2) >> 7;
                a0->mUnk_464 = a0->mUnk_468;
                if (a0->mUnk_464 <= 0) {
                    a0->mUnk_464 = 1;
                }
                a0->mUnk_fa = 0;
            }
            v4 = a0->mUnk_464;
            if (v4 > 0 && (a0->mUnk_464 = v4 - 1) == 0) {
                v5 = a0->mUnk_468;
                if (v5 < 0xa) {
                    func_0203e5ac(a0, 0, 0x10e);
                    a0->mUnk_93 = 0;
                    a0->mUnk_464 = 5;
                    a0->mUnk_468 = 0x11;
                } else if (v5 < 0x14) {
                    func_0203e5ac(a0, 0, 0x10f);
                    a0->mUnk_93 = 0;
                    a0->mUnk_464 = 0xa;
                    a0->mUnk_468 = 0x11;
                } else {
                    func_0203e5ac(a0, 0, 0x110);
                    a0->mUnk_93 = 0;
                    a0->mUnk_464 = 0xf;
                    a0->mUnk_468 = 0x12;
                }
            }
            break;
        case 0x10e:
        case 0x10f:
        case 0x110:
            a0->mUnk_fa = 0;
            if (func_0203547c(a0, (s16) a0->mUnk_464) != 0) {
                func_0208a53c(&a0->mUnk_95c, a0->mUnk_468, a0->mUnk_484);
                func_02027f7c(a0, 2, 0x32);
            }
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x14d);
                a0->mUnk_93 = 5;
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
            }
            break;
    }
    if (a0->mUnk_fc > 0xa && func_0202d6c0(a0) != 0) {
        v6 = a0->mUnk_a5;
        switch (v6) {
            case 1:
                v7 = a0->mUnk_f0 - 0x5b;
                if (v7 != a0->mUnk_470) {
                    a0->mUnk_470 = v7;
                    func_020914bc(a0, v7);
                }
                a0->mUnk_122 = a0->mUnk_122 + 1;
                if (a0->mUnk_46c > 0x78) {
                    a0->mUnk_46c = 0x78;
                }
                break;
            case 3:
                v8 = a0->mUnk_f0 - 0x5b;
                if (v8 != a0->mUnk_470) {
                    v9 = func_02024104(a0, func_020234f8(a0, func_0203b920(a0), 1));
                    a0->mUnk_470 = v8;
                    if (v9) {
                        func_02091344(a0, v8, v9->mUnk_02);
                    }
                }
                break;
        }
    }
    if (func_02028714(a0, 1, 0) != 0) {
        return;
    }
    if (func_0202d6c0(a0) == 0 && func_0202c9f0(a0, 1) != 0) {
        return;
    }
    a0->mUnk_46c = a0->mUnk_46c - 1;
    if (a0->mUnk_46c > 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_0204496c()) {
        func_0203e5e8(a0, 0xef);
        return;
    }
    func_0203e5e8(a0, 0x4d);
}

void func_ov003_0218cb50(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = func_02042268(a0->mUnk_88);
    if (v1 == 0) {
        func_0203e5e8(a0, 0x43a);
        return;
    }
    v2 = v1 - 1;
    v3 = 0;
    for (; v3 < 3; v3 = (s8) (v3 + 1)) {
        if (v2 == func_020422c0(v3)) {
            break;
        }
    }
    func_02035fcc(a0, (s16) v3);
    func_0203e5e8(a0, 0x43b);
}

void func_ov003_0218c9d4(struct Unk0200cf88 *a0) {
    struct Unkov003_0218c9d4X *v1;
    struct Unk0214da7c *v2;
    struct Unk0200cfc8Z *v3;
    struct Unkov003_0218c9d4Z *v4;
    s32 v5;
    struct Unkov003_02198844B b0;

    v1 = func_0200c488(0xe, 0);
    if (v1 != 0) {
        v2 = data_0214da7c;
        v3 = v2->mUnk_18 + (s16) v1->mUnk_20;
        if (v3 != 0 && (v4 = (struct Unkov003_0218c9d4Z *) v2->mUnk_1c + (s16) (v3->mUnk_00 + a0->mUnk_464)) != 0) {
            a0->mUnk_26c = v4->mUnk_00;
            func_0203910c(a0);
            v5 = func_02037130(a0, 0x102);
            if (v5 < func_02028114(a0) << 6) {
                a0->mUnk_464++;
                if (a0->mUnk_464 >= v3->mUnk_02) {
                    a0->mUnk_464 = 0;
                }
            }
        }
    }
    b0 = data_ov003_02198844.mUnk_00;
    if (func_02022e04(a0, 0x4e) != 0) {
        a0->mUnk_468 = a0->mUnk_a5;
        a0->mUnk_46c = 0xb4 - a0->mUnk_a5 * 0x1e;
        func_02029248(a0);
    }
    func_02037e18(a0, b0.mUnk_00[a0->mUnk_468]);
    (a0->mUnk_46c)--;
    if (a0->mUnk_46c > 0) {
        return;
    }
    func_020421c4(a0->mUnk_88);
    if (func_02022e04(a0, 0x4e) != 0) {
        func_02029248(a0);
    }
    func_0202f9a0(a0);
}

void func_ov003_0218c834(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;
    Vec3 b0;
    struct Unkov003_02198844B b12;

    v1 = func_02036258(a0);
    if (v1) {
        func_020275cc(v1, &a0->mUnk_26c);
        func_02027680(v1, (struct Unk0206ab00 *) &b0);
        func_01ff832c(-(func_02028120(v1) << 2), &b0, &a0->mUnk_26c, &a0->mUnk_26c);
        func_0203910c(a0);
        func_02037130(a0, 0x102);
    }
    b12 = data_ov003_02198844.mUnk_00;
    if (func_02022e04(a0, 0x4e) != 0) {
        a0->mUnk_468 = a0->mUnk_a5;
        a0->mUnk_46c = 0xb4 - a0->mUnk_a5 * 0x1e;
        func_02029248(a0);
    }
    func_02037e18(a0, b12.mUnk_00[a0->mUnk_468]);
    if (v1 && func_ov003_0218c834_inline2(v1) != 0) {
        return;
    }
    func_020421c4(a0->mUnk_88);
    if (func_02022e04(a0, 0x4e) != 0) {
        func_02029248(a0);
    }
    func_0202f9a0(a0);
}
