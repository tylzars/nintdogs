#include "main/code_020298c0.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02029144.h"
#include "code_0202a0bc.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "registers.h"

s32 func_020298c0(struct Unk020298c0 *a0, s32 a1, s32 a2, s32 a3) {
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
    struct Unk020298c0Z b0;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v1 = a0->mUnk_88;
        if (v1 == func_020a5d54() && v1 == data_0214da84->mUnk_07) {
            v2 = 7;
            v3 = 7;
            if (a1 == 0) {
                v4 = NNS_G3dGlb.mUnk_60;
                v5 = NNS_G3dGlb.mUnk_6c;
                b0.mUnk_00 = NNS_G3dGlb.mUnk_54;
                b0.mUnk_04 = v4;
                b0.mUnk_08 = v5;
                v2 = func_02009dec((struct Unk0206ab00 *) (&b0), (struct Unk02009dec *) a0->mUnk_1a4,
                                   (struct Unk02009decB *) a0->mUnk_18c);
                v3 = func_02009d24((struct Unk0206ab00 *) (&b0), (struct Unk02009d24 *) a0->mUnk_1a4,
                                   (struct Unk02009d24B *) a0->mUnk_18c);
            }
            if (a2 != 0) {
                if ((a2 & 1) != 0 && v3 != 3) {
                    v6 = a0->mUnk_9e8->mUnk_08;
                    v7 = (s32) (((s64) v6 * v6 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_36c,
                                      (s32) (((s64) v7 * 0x19a + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = a1 + 0x146;
                        return 1;
                    }
                }
                if ((a2 & 2) != 0 && v3 != 2) {
                    v8 = a0->mUnk_9e8->mUnk_08;
                    v9 = (s32) (((s64) v8 * v8 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_2f4,
                                      (s32) (((s64) v9 * 0x334 + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = a1 + 0x14f;
                        return 1;
                    }
                }
                if ((a2 & 4) != 0 && v3 != 1) {
                    v10 = a0->mUnk_9e8->mUnk_08;
                    v11 = (s32) (((s64) v10 * v10 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_300,
                                      (s32) (((s64) v11 * 0x334 + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = a1 + 0x158;
                        return 1;
                    }
                }
                if ((a2 & 8) != 0 && v2 != 2 && v2 != 3) {
                    v12 = a0->mUnk_9e8->mUnk_08;
                    v13 = (s32) (((s64) v12 * v12 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_30c,
                                      (s32) (((s64) v13 * 0x334 + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = a1 + 0x185;
                        return 1;
                    }
                }
                if ((a2 & 0x10) != 0 && v2 != 1 && v2 != 3) {
                    v14 = a0->mUnk_9e8->mUnk_08;
                    v15 = (s32) (((s64) v14 * v14 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_318,
                                      (s32) (((s64) v15 * 0x334 + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = a1 + 0x18e;
                        return 1;
                    }
                }
                if ((a2 & 0x20) != 0 && v3 != 2 && v3 != 0) {
                    v16 = a0->mUnk_9e8->mUnk_08;
                    v17 = (s32) (((s64) v16 * v16 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_324,
                                      (s32) (((s64) v17 * 0x19a + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = a1 + 0x1ab;
                        return 1;
                    }
                }
                if ((a2 & 0x40) != 0 && v3 != 1 && v3 != 0) {
                    v18 = a0->mUnk_9e8->mUnk_08;
                    v19 = (s32) (((s64) v18 * v18 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_330,
                                      (s32) (((s64) v19 * 0x19a + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = a1 + 0x1b4;
                        return 1;
                    }
                }
                if ((a2 & 0x80) != 0 && v3 != 0) {
                    v20 = a0->mUnk_9e8->mUnk_08;
                    v21 = (s32) (((s64) v20 * v20 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_360,
                                      (s32) (((s64) v21 * 0x802 + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = 0x1c6;
                        return 1;
                    }
                }
                if ((a2 & 0x100) != 0 && v2 != 0) {
                    v22 = a0->mUnk_9e8->mUnk_08;
                    v23 = (s32) (((s64) v22 * v22 + 0x800) >> 12);
                    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_354,
                                      (s32) (((s64) v23 * 0x334 + 0x800) >> 12)) != 0) {
                        func_0202a0bc(a0);
                        a0->mUnk_ea = 0x1c7;
                        return 1;
                    }
                }
            }
            if (a3 != 0) {
                if ((a3 & 1) != 0) {
                    v24 = a0->mUnk_9e8->mUnk_08;
                    v25 = (s32) (((s64) v24 * v24 + 0x800) >> 12);
                    if (func_020dc448((struct Unk020dc448 *) data_0214da80, &a0->mUnk_378,
                                      (s32) (((s64) v25 * 0x1004 + 0x800) >> 12)) != 0) {
                        a0->mUnk_464 = 0;
                        a0->mUnk_12a = 0;
                        a0->mUnk_ea = a1 + 0xf5;
                        return 1;
                    }
                }
                if ((a3 & 2) != 0) {
                    v26 = a0->mUnk_9e8->mUnk_08;
                    v27 = (s32) (((s64) v26 * v26 + 0x800) >> 12);
                    if (func_020dc448((struct Unk020dc448 *) data_0214da80, &a0->mUnk_384,
                                      (s32) (((s64) v27 * 0x14d2 + 0x800) >> 12)) != 0) {
                        a0->mUnk_464 = 0;
                        a0->mUnk_12a = 0;
                        a0->mUnk_ea = a1 + 0xfe;
                        return 1;
                    }
                }
                if ((a3 & 4) != 0) {
                    v28 = a0->mUnk_9e8->mUnk_08;
                    v29 = (s32) (((s64) v28 * v28 + 0x800) >> 12);
                    if (func_020dc448((struct Unk020dc448 *) data_0214da80, &a0->mUnk_348,
                                      (s32) (((s64) v29 * 0x14d2 + 0x800) >> 12)) != 0) {
                        a0->mUnk_464 = 0;
                        a0->mUnk_12a = 0;
                        a0->mUnk_ea = a1 + 0x107;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
