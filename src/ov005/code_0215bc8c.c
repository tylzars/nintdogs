#include "ov005/code_0215bc8c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0203de80.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02164100.h"

// non-matching: size, frame: 32 bytes larger (0xa04 vs 0x9e4); 320 words differ (first +0x4)
s32 func_ov005_0215bc8c(struct Unk02027b28 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk021555f8B *v6;
    struct Unk021249c8 *v7;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    struct Unk021555f8B *v40;
    struct Unk021249c8 *v41;
    s32 v42;
    struct Unk021555f8B *v43;
    struct Unk021249c8 *v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    struct Unkov005_0215bc8cZ b0;
    u8 b12[12];
    u8 b24[16];

    v1 = NNS_G3dGlb.mUnk_60;
    v2 = NNS_G3dGlb.mUnk_6c;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    v3 = func_02009dec((struct Unk0206ab00 *) (&b0), (struct Unk02009dec *) (&a0->mUnk_1a4),
                       (struct Unk02009decB *) a0->mUnk_18c);
    v4 = func_02009d24((struct Unk0206ab00 *) (&b0), (struct Unk02009d24 *) (&a0->mUnk_1a4),
                       (struct Unk02009d24B *) a0->mUnk_18c);
    v5 = data_02159e94->mUnk_7a;
    if (v5 >= 0) {
        v6 = data_021555f8;
        v7 = v6->mUnk_20 <= v5 ? 0 : v6->mUnk_04[v5];
    } else {
        v7 = 0;
    }
    v8 = v7 && v7->mUnk_8c.mUnk_0a == 0xa;
    if (v8 == 0) {
        if (v4 != 2) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = (s32) (((s64) v10 * v9 + 0x800) >> 12);
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_2f4,
                              (s32) (((s64) v11 * 0x334 + 0x800) >> 12)) != 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44e);
                return 1;
            }
        }
        if (v4 != 1) {
            v12 = func_02028120(a0);
            v13 = func_02028120(a0);
            v14 = (s32) (((s64) v13 * v12 + 0x800) >> 12);
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_300,
                              (s32) (((s64) v14 * 0x334 + 0x800) >> 12)) != 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44f);
                return 1;
            }
        }
        if (v3 != 2 && v3 != 3) {
            v15 = func_02028120(a0);
            v16 = func_02028120(a0);
            v17 = (s32) (((s64) v16 * v15 + 0x800) >> 12);
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_30c,
                              (s32) (((s64) v17 * 0x334 + 0x800) >> 12)) != 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x449);
                return 1;
            }
        }
        if (v3 != 1 && v3 != 3) {
            v18 = func_02028120(a0);
            v19 = func_02028120(a0);
            v20 = (s32) (((s64) v19 * v18 + 0x800) >> 12);
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_318,
                              (s32) (((s64) v20 * 0x334 + 0x800) >> 12)) != 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44a);
                return 1;
            }
        }
        if (v4 != 2 && v4 != 0) {
            v21 = func_02028120(a0);
            v22 = func_02028120(a0);
            v23 = (s32) (((s64) v22 * v21 + 0x800) >> 12);
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_324,
                              (s32) (((s64) v23 * 0x19a + 0x800) >> 12)) != 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44b);
                return 1;
            }
        }
        if (v4 != 1 && v4 != 0) {
            v24 = func_02028120(a0);
            v25 = func_02028120(a0);
            v26 = (s32) (((s64) v25 * v24 + 0x800) >> 12);
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_330,
                              (s32) (((s64) v26 * 0x19a + 0x800) >> 12)) != 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44c);
                return 1;
            }
        }
        if (a1 == 0) {
            return 0;
        }
        v27 = func_02028120(a0);
        v28 = func_02028120(a0);
        v29 = (s32) (((s64) v28 * v27 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                          (s32) (((s64) v29 * 0x1004 + 0x800) >> 12)) == 0) {
            v30 = func_02028120(a0);
            v31 = func_02028120(a0);
            v32 = (s32) (((s64) v31 * v30 + 0x800) >> 12);
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                              (s32) (((s64) v32 * 0x14d2 + 0x800) >> 12)) == 0) {
                v33 = func_02028120(a0);
                v34 = func_02028120(a0);
                v35 = (s32) (((s64) v34 * v33 + 0x800) >> 12);
                if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                                  (s32) (((s64) v35 * 0x14d2 + 0x800) >> 12)) == 0) {
                    if (v4 == 0) {
                        return 0;
                    }
                    v36 = func_02028120(a0);
                    v37 = func_02028120(a0);
                    v38 = (s32) (((s64) v37 * v36 + 0x800) >> 12);
                    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_360,
                                      (s32) (((s64) v38 * 0x334 + 0x800) >> 12)) != 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x450);
                        return 1;
                    }
                    return 0;
                }
                a0->mUnk_464 = 0;
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x443);
                return 1;
            }
            a0->mUnk_464 = 0;
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x442);
            return 1;
        }
        a0->mUnk_464 = 0;
        v39 = data_02159e94->mUnk_7a;
        if (v39 >= 0) {
            v40 = data_021555f8;
            v41 = v40->mUnk_20 <= v39 ? 0 : v40->mUnk_04[v39];
        } else {
            v41 = 0;
        }
        v42 = v41 && v41->mUnk_8c.mUnk_0a == 9 && v41->mUnk_8c.mUnk_04 == 3;
        if (v42 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x447);
        } else {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x441);
        }
        return 1;
    }
    if (v5 >= 0) {
        v43 = data_021555f8;
        v44 = v43->mUnk_20 <= v5 ? 0 : v43->mUnk_04[v5];
    } else {
        v44 = 0;
    }
    if (a1 == 0 || !v44 ||
        func_ov005_02164960(v44, (struct Unkov005_02164960 *) b12, (struct Unkov005_02164960B *) b24) == 0) {
        return 0;
    }
    v45 = func_02028120(a0);
    v46 = func_02028120(a0);
    v47 = (s32) (((s64) v46 * v45 + 0x800) >> 12);
    if (func_0200b890(a0->mUnk_378, b12, b24) >= (s32) (((s64) v47 * 0x1004 + 0x800) >> 12)) {
        v48 = func_02028120(a0);
        v49 = func_02028120(a0);
        v50 = (s32) (((s64) v49 * v48 + 0x800) >> 12);
        if (func_0200b890(a0->mUnk_384, b12, b24) >= (s32) (((s64) v50 * 0x14d2 + 0x800) >> 12)) {
            v51 = func_02028120(a0);
            v52 = func_02028120(a0);
            v53 = (s32) (((s64) v52 * v51 + 0x800) >> 12);
            if (func_0200b890(a0->mUnk_348, b12, b24) >= (s32) (((s64) v53 * 0x14d2 + 0x800) >> 12)) {
                if (v4 == 0) {
                    return 0;
                }
                v54 = func_02028120(a0);
                v55 = func_02028120(a0);
                v56 = (s32) (((s64) v55 * v54 + 0x800) >> 12);
                if (func_0200b890(a0->mUnk_354, b12, b24) < (s32) (((s64) v56 * 0x334 + 0x800) >> 12)) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x446);
                    return 1;
                }
                return 0;
            }
            a0->mUnk_464 = 0;
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x445);
            return 1;
        }
        a0->mUnk_464 = 0;
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x444);
        return 1;
    }
    a0->mUnk_464 = 0;
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x447);
    return 1;
}
