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

// non-matching: size, frame: 104 bytes larger (0x9b0 vs 0x948); 229 words differ (first +0x8)
void func_ov003_0218e274(void *a0, void *a1, s32 a2) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    struct Unk0215a070 *v16;
    s32 (*v17)();
    s32 v18;
    struct Unk0215a070 *v19;
    s32 (*v20)();
    s32 v21;
    struct Unk0215a070 *v22;
    s32 (*v23)();
    s32 v24;
    struct Unk0215a070 *v25;
    s32 (*v26)();
    s32 v27;
    struct Unk0215a070 *v28;
    s32 (*v29)();
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s64 v35;
    s32 v36;
    s32 v37;
    struct Unk020dc448 *v38;
    s64 v39;
    s64 v40;
    s32 v41;
    s32 v42;
    u16 v43;
    u8 b8[4];
    u8 b12[16];

    v1 = 0;
    v2 = func_020361ac(a0);
    v3 = 0;
    if (v2 != 0) {
        func_02039128(a0);
        *(struct Unkov003_0218e274Z *) ((u8 *) a0 + 0x278) = *(struct Unkov003_0218e274Z *) ((u8 *) v2 + 0xbc);
        func_02037130(a0, 0x200);
        v3 = func_02036768(a0, v2, (struct Unk02036768B *) ((s32) a0 + 0x278), (struct Unk02036768B *) ((s32) b12),
                           (s16 *) ((s32) b8));
        if ((u32) * (u16 *) ((u8 *) v2 + 0x96) <= 1) {
            v4 = func_020aba98(v2);
            v5 = 0;
            v6 = (u64) v4 * 0x1200;
            v1 = (u32) ((s32) v6 + 0x800) >> 0xc |
                 (s32) ((((s64) ((v4 >> 0x1f) * 0x1200 + (v4 * v5 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) +
                         0x800) >>
                        32)
                     << 0x14;
        }
        if (func_0203547c(a0, *(s16 *) ((u8 *) a1 + (*(s32 *) ((u8 *) a0 + 0x468) << 1))) != 0) {
            v7 = func_02028120(a0);
            v8 = 0;
            v9 = (u64) v7 * 0x666;
            v10 = *(s16 *) ((u8 *) v2 + 0x94);
            (*(s32 *) ((u8 *) a0 + 0x468))++;
            v11 =
                (u32) ((s32) v9 + 0x800) >> 0xc |
                (s32) ((((s64) ((v7 >> 0x1f) * 0x666 + (v7 * v8 + (s32) (v9 >> 32))) << 32 | (u32) (s32) v9) + 0x800) >>
                       32)
                    << 0x14;
            v12 = *(s16 *) ((u8 *) a1 + (*(s32 *) ((u8 *) a0 + 0x468) << 1));
            if (v12 == -1) {
                *(s32 *) ((u8 *) a0 + 0x468) = v8;
            }
            v13 = *(u16 *) ((u8 *) a0 + 0xfc);
            if (v12 == -1) {
                v8 = 1;
            }
            if (v13 > 0x14) {
                v14 = v10 - 0x35;
                switch (v14) {
                    case 0:
                        v15 = *(s8 *) ((u8 *) a0 + 0x88);
                        v16 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
                        if (v16 != 0) {
                            v16 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v16));
                        }
                        v17 = (s32(*)())(*(s32 *) ((u8 *) data_02138450 + (v15 << 2)));
                        if (v16 == 0) {
                            v16 = 0;
                        }
                        func_02081208(v16, 0x65, v17);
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
                            *(s32 *) ((u8 *) a0 + 0x464) = 1;
                        }
                        break;
                    case 1:
                        v18 = *(s8 *) ((u8 *) a0 + 0x88);
                        v19 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
                        if (v19 != 0) {
                            v19 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v19));
                        }
                        v20 = (s32(*)())(*(s32 *) ((u8 *) data_02138450 + (v18 << 2)));
                        if (v19 == 0) {
                            v19 = 0;
                        }
                        func_02081208(v19, 0x68, v20);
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
                            *(s32 *) ((u8 *) a0 + 0x464) = 1;
                        }
                        break;
                    case 2:
                        v21 = *(s8 *) ((u8 *) a0 + 0x88);
                        v22 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
                        if (v22 != 0) {
                            v22 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v22));
                        }
                        v23 = (s32(*)())(*(s32 *) ((u8 *) data_02138450 + (v21 << 2)));
                        if (v22 == 0) {
                            v22 = 0;
                        }
                        func_02081208(v22, 0x67, v23);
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
                            *(s32 *) ((u8 *) a0 + 0x464) = 1;
                        }
                        break;
                    case 3:
                        v24 = *(s8 *) ((u8 *) a0 + 0x88);
                        v25 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
                        if (v25 != 0) {
                            v25 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v25));
                        }
                        v26 = (s32(*)())(*(s32 *) ((u8 *) data_02138450 + (v24 << 2)));
                        if (v25 == 0) {
                            v25 = 0;
                        }
                        func_02081208(v25, 0x66, v26);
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
                            *(s32 *) ((u8 *) a0 + 0x464) = 1;
                        }
                        break;
                    case 4:
                        v27 = *(s8 *) ((u8 *) a0 + 0x88);
                        v28 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
                        if (v28 != 0) {
                            v28 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v28));
                        }
                        v29 = (s32(*)())(*(s32 *) ((u8 *) data_02138450 + (v27 << 2)));
                        if (v28 == 0) {
                            v28 = 0;
                        }
                        func_02081208(v28, 0x69, v29);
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
                            *(s32 *) ((u8 *) a0 + 0x464) = 1;
                        }
                        break;
                }
                func_0208a2b4((struct Unk0208a2b4 *) ((s32) a0 + 0x95c), v10, v11);
                func_020abaa4(v2, v11);
            }
        }
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v32 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v32 = 0;
    } else if (v2 != 0) {
        v30 = *(s16 *) ((u8 *) v2 + 0x90);
        v31 = (v30 != 0 && v30 != 2) ? *(s16 *) ((u8 *) v2 + 0x94) == 0x35 && func_020abb3c(v2) == 0 : 1;
        if (v31 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v32 = 1;
        } else {
            v32 = 0;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v32 = 1;
    }
    if (v32 != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v33 = func_02028120(a0);
        v34 = func_02028120(a0);
        v35 = (s64) v34 * v33;
        v36 = (u32) ((s32) v35 + 0x800) >> 0xc | (s32) ((v35 + 0x800) >> 32) << 0x14;
        v37 = v36 >> 0x1f;
        v38 = (struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80));
        v39 = (u64) v36 * 0x1004;
        if (func_020dc448(
                v38, (void *) ((s32) a0 + 0x378),
                (u32) ((s32) v39 + 0x800) >> 0xc |
                    (s32) ((((s64) (v37 * 0x1004 + (v36 * 0 + (s32) (v39 >> 32))) << 32 | (u32) (s32) v39) + 0x800) >>
                           32)
                        << 0x14) != 0) {
            func_0203e5e8(a0, 0x41f);
            return;
        }
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) > 0x12) {
        v40 = (s64) v1 * v1;
        if (v3 > ((u32) ((s32) v40 + 0x800) >> 0xc | (s32) ((v40 + 0x800) >> 32) << 0x14)) {
            func_ov003_02198408(a0);
            return;
        }
    }
    if (*(s32 *) ((u8 *) a0 + 0x464) != 0) {
        func_0203e5e8(a0, 0x422);
        return;
    }
    if (func_020abb3c(v2) != 0) {
        return;
    }
    v41 = *(s32 *) ((u8 *) &data_0214da84);
    v42 = *(s32 *) ((u8 *) v41) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v41) = v42;
    v43 = (u32) (v42 << 0x10) >> 0x1f;
    switch (v43) {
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
