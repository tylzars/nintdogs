#include "ov003/code_0217c568.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_020325d0.h"
#include "code_02033bf4.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217cd3c.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218ac1c.h"
#include "registers.h"

// non-matching: size, frame: 12 bytes smaller (0x7c8 vs 0x7d4); 236 words differ (first +0x14)
void func_ov003_0217c568(struct Unk0202d3cc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_0217c568Z *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    void *v17;
    struct Unkov003_0217c568X *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unkov003_0217c568W b20;

    v1 = 0;
    v2 = func_02022ddc((struct Unk0200cf88 *) a0, 1, 1);
    v3 = func_02022ddc((struct Unk0200cf88 *) a0, 1, 3);
    v4 = 0;
    v5 = func_0202dfe4((struct Unk0200cf88 *) a0);
    v6 = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    v7 = 0;
    if (func_020a5d38() != 0) {
        v8 = 1;
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 && v2 == 0) {
            v8 = 0;
        }
        if (v8 != 0) {
            v7 = 1;
        }
    }
    v9 = a0->mUnk_fc;
    v10 = (u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ? 0x2000 : 0x8000;
    if (v9 < 0x1e) {
        func_020a5c2c((struct Unk0206ab00 *) (&a0->mUnk_26c));
        if (func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) a0->mUnk_3b4) == 0) {
            a0->mUnk_93 = 0;
        } else {
            a0->mUnk_93 = data_ov003_021987e0[a0->mUnk_8b];
        }
        func_0203910c((s32) a0);
        v11 = func_02037130((struct Unk02037130 *) a0, 0x301);
    } else {
        func_020285d8((struct Unk02025bfc *) a0, (struct Unk020285d8B *) (&a0->mUnk_26c),
                      (struct Unk02028490 *) a0->mUnk_3b4);
        if (data_02159e94->mUnk_b8 != 0) {
            a0->mUnk_93 = 0;
        } else {
            a0->mUnk_93 = data_ov003_021987e0[a0->mUnk_8b];
        }
        if (v5 != 0) {
            v12 = &a0->mUnk_26c;
            v13 = NNS_G3dGlb.mUnk_60;
            v14 = NNS_G3dGlb.mUnk_6c;
            b20.mUnk_00 = NNS_G3dGlb.mUnk_54;
            b20.mUnk_04 = v13;
            b20.mUnk_08 = v14;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x5000), (struct Unk0206ab00 *) (&b20),
                          (struct Unk020285d8B *) v12, (struct Unk020285d8B *) v12);
        }
        func_0203910c((s32) a0);
        v15 = func_02037130((struct Unk02037130 *) a0, 0x313);
        v11 = v15;
        if (v15 < 0x19000) {
            func_02033e78((struct Unk02025bfc *) a0);
            v4 = 1;
        }
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() &&
        v11 < 0x10000) {
        v1 = func_02026e58(a0);
    }
    for (v16 = 0; v16 < 3; v16++) {
        if (func_0203278c((struct Unk0200cf88 *) a0, v16) != 0) {
            v17 = func_01ffdb08(v16);
            if (v17 != 0 && func_0203614c(v17) == 0) {
                func_0202706c(v17, 5);
                func_02027484(v17, (struct Unk02027484X *) a0->mUnk_2a0);
            }
        }
    }
    if (v3 == 0 && func_020a5d54() == -1 && func_0204496c() == -1 && a0->mUnk_464 == 0) {
        a0->mUnk_464 = 1;
        v18 = &((struct Unkov003_0217c568T *) func_020a5fcc())->mUnk_88;
        v18->mUnk_6c = 1;
        func_020a5a1c(0, (struct Unk020b89fc *) (-1));
    }
    if (v5 == 0) {
        func_02037d34((struct Unk020138fc *) a0);
    }
    if (a0->mUnk_f0 == 1) {
        func_0202d3cc(a0);
    }
    if (v2 == 0 && v3 == 0) {
        func_020394f8((struct Unk020145e8 *) a0);
    } else {
        func_ov003_0217cd3c((struct Unk020145e8 *) a0);
    }
    if (func_02022e04((struct Unk0200cf88 *) a0, 1) != 0 || func_0202cde8(a0, 0, 0, 1) == 0) {
        if (func_02026de0((struct Unk0200cf88 *) a0) == 0) {
            switch (v1) {
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0xf5);
                    break;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0xfe);
                    break;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x107);
                    break;
                case 0:
                    if (func_020a5d54() == -1 || func_0204496c() == -1 || a0->mUnk_88 == func_0204496c()) {
                        if (v4 != 0 && (v7 != 0 || v6 != 0 || v5 != 0)) {
                            v19 = func_02028114(a0);
                            if (v11 < (s32) (((s64) v10 * v19 + 0x800) >> 12)) {
                                if (v3 != 0) {
                                    func_ov003_02189adc((struct Unk02025bfc *) a0);
                                } else {
                                    a0->mUnk_488 = 0;
                                    func_ov003_0218ac1c(a0);
                                }
                                if (a0->mUnk_f0 == 1) {
                                    func_02029248(a0);
                                    return;
                                }
                                if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
                                    return;
                                }
                                func_02029248(a0);
                                return;
                            }
                        }
                        if (a0->mUnk_fc <= 0x258) {
                            return;
                        }
                        v20 = func_020382c4((struct Unk0200cf88 *) a0);
                        switch (v20) {
                            case 0:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30f);
                                break;
                            case 1:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x311);
                                break;
                            case 2:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x312);
                                break;
                            case 3:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x313);
                                break;
                        }
                        if (a0->mUnk_f0 == 1) {
                            func_02029248(a0);
                        } else if (func_02022e04((struct Unk0200cf88 *) a0, 1) != 0) {
                            func_02029248(a0);
                        }
                        if (a0->mUnk_f0 == 1) {
                            func_02029248(a0);
                            return;
                        }
                        if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
                            return;
                        }
                        func_02029248(a0);
                        return;
                    }
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x35a);
                    func_02033dd4((struct Unk02025bfc *) a0);
                    if (a0->mUnk_f0 == 1) {
                        func_02029248(a0);
                        return;
                    }
                    if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
                        return;
                    }
                    func_02029248(a0);
                    return;
            }
            if (a0->mUnk_f0 == 1) {
                func_02029248(a0);
                return;
            }
            if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
                return;
            }
            func_02029248(a0);
            return;
        }
        v21 = func_020382c4((struct Unk0200cf88 *) a0);
        switch (v21) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30f);
                break;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x311);
                break;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x312);
                break;
            case 3:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
        } else if (func_02022e04((struct Unk0200cf88 *) a0, 1) != 0) {
            func_02029248(a0);
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (a0->mUnk_f0 == 1) {
        func_02029248(a0);
        return;
    }
    if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
        return;
    }
    func_02029248(a0);
}
