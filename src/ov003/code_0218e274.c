#include "ov003/code_0218e274.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020115cc.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02080f80.h"
#include "code_02089a4c.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0219803c.h"
#include "registers.h"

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

    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    v3 = ((s64) v2 * v1 + 0x800) >> 12;
    return func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378, ((s64) v3 * 0x1004 + 0x800) >> 12);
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
    struct Unk02036768B b12;

    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    v1 = 0;
    v3 = 0;
    if (v2 != 0) {
        func_02039128((struct Unk02024f08 *) a0);
        a0->mUnk_278 = v2->mUnk_bc;
        func_02037130((struct Unk02037130 *) a0, 0x200);
        v3 = func_02036768((struct Unk02027f7c *) a0, (struct Unk02036768 *) v2, (struct Unk02036768B *) &a0->mUnk_278,
                           &b12, b8);
        if ((u16) v2->mUnk_96 <= 1) {
            v4 = func_020aba98((struct Unk0202a610 *) v2);
            v1 = ((s64) v4 * 0x1200 + 0x800) >> 12;
        }
        if (func_0203547c((struct Unk02012dc8 *) a0, a1[a0->mUnk_468]) != 0) {
            v7 = func_02028120((struct Unk02027b28 *) a0);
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
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x65,
                                      data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x50);
                        func_02027ed0(a0, 3, -0x1e);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 2, 0x32);
                        func_02027ed0(a0, 5, -0x64);
                        func_02027b28((struct Unk02027b28 *) a0, -0x3c);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, -2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 2, 2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, -2);
                            } else {
                                func_0202801c((struct Unkov003_02187774 *) a0, 0, -2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, 2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 3, 2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, 2);
                            }
                        }
                        if (func_02027f68(a0, 3) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 1:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x68,
                                      data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x5a);
                        func_02027ed0(a0, 3, -0x1e);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 2, 0x32);
                        func_02027ed0(a0, 5, -0x96);
                        func_02027b28((struct Unk02027b28 *) a0, -0x50);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, -4);
                                func_0202801c((struct Unkov003_02187774 *) a0, 2, 4);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, -4);
                            } else {
                                func_0202801c((struct Unkov003_02187774 *) a0, 0, -4);
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, 4);
                                func_0202801c((struct Unkov003_02187774 *) a0, 3, 4);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, 4);
                            }
                        }
                        if (func_02027f68(a0, 3) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 2:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x67,
                                      data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x64);
                        func_02027ed0(a0, 3, -0x1e);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 2, 0x32);
                        func_02027ed0(a0, 5, -0xc8);
                        func_02027b28((struct Unk02027b28 *) a0, -0x64);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, -6);
                                func_0202801c((struct Unkov003_02187774 *) a0, 2, 6);
                            } else {
                                func_0202801c((struct Unkov003_02187774 *) a0, 0, -6);
                                func_0202801c((struct Unkov003_02187774 *) a0, 3, 6);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, 6);
                            }
                        }
                        if (func_02027f68(a0, 3) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 3:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x66,
                                      data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x32);
                        func_02027ed0(a0, 4, -0x14);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 5, -0x32);
                        func_02027b28((struct Unk02027b28 *) a0, -0x14);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, -1);
                                func_0202801c((struct Unkov003_02187774 *) a0, 2, 1);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, -1);
                            } else {
                                func_0202801c((struct Unkov003_02187774 *) a0, 0, -1);
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, 1);
                                func_0202801c((struct Unkov003_02187774 *) a0, 3, 1);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, 1);
                            }
                        }
                        if (func_02027f68(a0, 4) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                    case 4:
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x69,
                                      data_02138450[a0->mUnk_88]);
                        func_02027ed0(a0, 0, 0x3c);
                        func_02027ed0(a0, 4, -0x14);
                        func_02027ed0(a0, 1, -0x32);
                        func_02027ed0(a0, 5, -0x96);
                        func_02027b28((struct Unk02027b28 *) a0, -0x28);
                        if (v8 != 0) {
                            if (a2 != 0) {
                                func_0202801c((struct Unkov003_02187774 *) a0, 1, -2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 2, 2);
                            } else {
                                func_0202801c((struct Unkov003_02187774 *) a0, 0, -2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 3, 2);
                                func_0202801c((struct Unkov003_02187774 *) a0, 4, 2);
                            }
                        }
                        if (func_02027f68(a0, 4) <= 0) {
                            a0->mUnk_464 = 1;
                        }
                        break;
                }
                func_0208a2b4((struct Unk0208a2b4 *) &a0->mUnk_95c, v10, v11);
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
