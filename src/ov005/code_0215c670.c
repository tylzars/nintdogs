#include "ov005/code_0215c670.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "ov005/code_02164d60.h"

// non-matching: size, frame: 4 bytes larger (0x4ec vs 0x4e8); 78 words differ (first +0x4)
void func_ov005_0215c9ac(struct Unk020145e8 *a0) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;
    struct Unk021555f8B *v4;
    struct Unk021249c8 *v5;
    s32 v6;
    struct Unk021555f8B *v7;
    struct Unk021249c8 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov005_0215c9ac *v15;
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
    struct Unk0203b934_108 *v27;
    s32 v28;
    s32 v29;
    struct Unk021399dc *v30;
    struct Unk0203b934_108 *v31;
    s32 v32;
    s32 v33;
    struct Unk0203b934_108 *v34;
    s32 v35;
    s32 v36;
    s32 v37;
    struct Unk0214da84 *v38;
    s32 v39;
    u16 v40;
    struct Unkov005_0215c9acZ b0;
    u8 b12[12];
    struct Unkov005_0215c9acY b24;
    struct Unkov005_0215c9acX b36;
    struct Unkov005_0215c9acW b48;
    struct Unkov005_0215c9acV b60;

    v1 = data_02159e94;
    v2 = 0;
    v3 = v1->mUnk_7a;
    if (v3 >= 0) {
        v4 = data_021555f8;
        if (v4->mUnk_20 <= v3) {
            v5 = 0;
        } else {
            v5 = v4->mUnk_04[v3];
        }
    } else {
        v5 = 0;
    }
    if (v5 && v5->mUnk_8c.mUnk_0a == 8) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    if (v6 != 0 && (v1->mUnk_84 & 1) != 0) {
        if (v3 >= 0) {
            v7 = data_021555f8;
            if (v7->mUnk_20 <= v3) {
                v8 = 0;
            } else {
                v8 = v7->mUnk_04[v3];
            }
        } else {
            v8 = 0;
        }
        if (v8 && func_ov005_02165308(v8, &b0) != 0) {
            v9 = NNS_G3dGlb.mUnk_60;
            v10 = NNS_G3dGlb.mUnk_6c;
            b60.mUnk_00 = NNS_G3dGlb.mUnk_54;
            b60.mUnk_04 = v9;
            b60.mUnk_08 = v10;
            VEC_Add((Vec3 *) (&b0), (Vec3 *) (&b60), (Vec3 *) b12);
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    if (v11 != 0) {
        v12 = func_02028120((struct Unk02027b28 *) a0);
        v13 = func_02028120((struct Unk02027b28 *) a0);
        v14 = (s32) (((s64) v13 * v12 + 0x800) >> 12);
        if (func_0200b890(a0->mUnk_2f4, &b0, b12) < (s32) (((s64) v14 * 0x4ce + 0x800) >> 12)) {
            v15 = &a0->mUnk_3c0;
            v15->mUnk_00 = b0.mUnk_00;
            VEC_Subtract((Vec3 *) v15, (Vec3 *) a0->mUnk_2dc, (Vec3 *) (&b24));
            v16 = b24.mUnk_08;
            v17 = b24.mUnk_00;
            v18 = b24.mUnk_04;
            v19 = (s32) (((s64) v16 * v16 + 0x800) >> 12) +
                  ((s32) (((s64) v17 * v17 + 0x800) >> 12) + (s32) (((s64) v18 * v18 + 0x800) >> 12));
            v20 = func_02028120((struct Unk02027b28 *) a0);
            v21 = (s32) (((s64) v20 * 0x19a0 + 0x800) >> 12);
            if (v19 < (s32) (((s64) v21 * v21 + 0x800) >> 12)) {
                func_01ff832c((struct Unkov003_0218927cY *) func_02067ca0(v21, FX_Sqrt(v19)),
                              (struct Unk0206ab00 *) (&b24), (struct Unk020285d8B *) a0->mUnk_2dc,
                              (struct Unk020285d8B *) (&a0->mUnk_3c0));
            }
            v2 = 1;
        }
    }
    v22 = NNS_G3dGlb.mUnk_58;
    v23 = NNS_G3dGlb.mUnk_64;
    v24 = NNS_G3dGlb.mUnk_54;
    v25 = NNS_G3dGlb.mUnk_60;
    v26 = NNS_G3dGlb.mUnk_6c;
    v27 = data_02159e94;
    b36.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b36.mUnk_04 = v22;
    b48.mUnk_00 = v24;
    b48.mUnk_04 = v25;
    b48.mUnk_08 = v26;
    b36.mUnk_08 = v23;
    v28 = v27->mUnk_86;
    func_01ff832c((struct Unkov003_0218927cY *) (func_02028120((struct Unk02027b28 *) a0) * (v28 - 0x3c >> 3)),
                  (struct Unk0206ab00 *) (&b48), (struct Unk020285d8B *) a0->mUnk_2a0,
                  (struct Unk020285d8B *) (&a0->mUnk_3b4));
    v29 = data_02159e94->mUnk_88;
    v30 = &a0->mUnk_3b4;
    func_01ff832c((struct Unkov003_0218927cY *) (func_02028120((struct Unk02027b28 *) a0) * (0xa - v29 >> 3)),
                  (struct Unk0206ab00 *) (&b36), (struct Unk020285d8B *) v30, (struct Unk020285d8B *) v30);
    v31 = data_02159e94;
    if ((v31->mUnk_84 & 1) != 0) {
        v32 = v31->mUnk_98;
        v33 = v31->mUnk_94;
        if (v32 <= 0) {
            v32 = -v32;
        }
        if (v33 <= 0) {
            v33 = -v33;
        }
        if (v33 + v32 > 0xa) {
            func_02027ed0(a0, 1, 0x1e);
        } else {
            a0->mUnk_128 = a0->mUnk_128 + 1;
            if (a0->mUnk_128 >= 0x3c) {
                a0->mUnk_128 = 0;
                func_02027b28((struct Unk02027b28 *) a0, -0x14);
            }
            func_02027ed0(a0, 1, -0xa);
        }
    }
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 0;
    v34 = data_02159e94;
    v35 = v34->mUnk_98;
    v36 = v34->mUnk_94;
    if (v35 <= 0) {
        v35 = -v35;
    }
    if (v36 <= 0) {
        v36 = -v36;
    }
    if (v36 + v35 > 2) {
        a0->mUnk_11e = 0xc;
    } else {
        v37 = a0->mUnk_11e;
        if (v37 != 0) {
            a0->mUnk_11e = v37 - 1;
        }
    }
    func_0203964c(a0);
    if (v2 != 0) {
        return;
    }
    v38 = data_0214da84;
    v39 = v38->mUnk_00 * 0x10dcd + 1;
    v40 = (u32) ((u16) v39 * 6) >> 0x10;
    v38->mUnk_00 = v39;
    switch (v40) {
        case 3:
        case 4:
        case 5:
            break;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x461);
            return;
        case 1:
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x464);
            return;
        default:
            return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x465);
}

// non-matching: size, frame: 8 bytes larger (0x330 vs 0x328); 63 words differ (first +0x4)
void func_ov005_0215c684(struct Unk020145e8 *a0) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    struct Unk021555f8B *v6;
    struct Unk021249c8 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0203b934_108 *v14;
    s32 v15;
    s32 v16;
    struct Unk0203b934_108 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unkov005_0215c684Z b0;
    u8 b12[12];
    struct Unkov005_0215c684Y b24;

    a0->mUnk_464 = a0->mUnk_464 + 1;
    v1 = data_02159e94;
    v2 = v1->mUnk_7a;
    if (v2 >= 0) {
        v3 = data_021555f8;
        if (v3->mUnk_20 <= v2) {
            v4 = 0;
        } else {
            v4 = v3->mUnk_04[v2];
        }
    } else {
        v4 = 0;
    }
    if (v4 && v4->mUnk_8c.mUnk_0a == 8) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (v5 != 0 && (v1->mUnk_84 & 1) != 0) {
        if (v2 >= 0) {
            v6 = data_021555f8;
            if (v6->mUnk_20 <= v2) {
                v7 = 0;
            } else {
                v7 = v6->mUnk_04[v2];
            }
        } else {
            v7 = 0;
        }
        if (v7 && func_ov005_02165308(v7, &b0) != 0) {
            v8 = NNS_G3dGlb.mUnk_60;
            v9 = NNS_G3dGlb.mUnk_6c;
            b24.mUnk_00 = NNS_G3dGlb.mUnk_54;
            b24.mUnk_04 = v8;
            b24.mUnk_08 = v9;
            VEC_Add((Vec3 *) (&b0), (Vec3 *) (&b24), (Vec3 *) b12);
            v10 = 1;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        v11 = func_02028120((struct Unk02027b28 *) a0);
        v12 = func_02028120((struct Unk02027b28 *) a0);
        v13 = (s32) (((s64) v12 * v11 + 0x800) >> 12);
        if (func_0200b890(a0->mUnk_360, &b0, b12) < (s32) (((s64) v13 * 0x802 + 0x800) >> 12)) {
            a0->mUnk_420 = b0.mUnk_00;
            a0->mUnk_464 = 0;
        }
    }
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_152 == 0x21c && func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x2f);
    }
    v14 = data_02159e94;
    if ((v14->mUnk_84 & 1) != 0) {
        v15 = v14->mUnk_98;
        v16 = v14->mUnk_94;
        if (v15 <= 0) {
            v15 = -v15;
        }
        if (v16 <= 0) {
            v16 = -v16;
        }
        if (v16 + v15 > 0xa) {
            func_02027ed0(a0, 1, 0x1e);
        } else {
            a0->mUnk_128 = a0->mUnk_128 + 1;
            if (a0->mUnk_128 >= 0x3c) {
                a0->mUnk_128 = 0;
                func_02027b28((struct Unk02027b28 *) a0, -0x14);
            }
            func_02027ed0(a0, 1, -0xa);
        }
    }
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 0;
    v17 = data_02159e94;
    v18 = v17->mUnk_98;
    v19 = v17->mUnk_94;
    if (v18 <= 0) {
        v18 = -v18;
    }
    if (v19 <= 0) {
        v19 = -v19;
    }
    if (v19 + v18 > 2) {
        a0->mUnk_11e = 0xc;
    } else {
        v20 = a0->mUnk_11e;
        if (v20 != 0) {
            a0->mUnk_11e = v20 - 1;
        }
    }
    func_0203964c(a0);
    if (a0->mUnk_464 <= 5) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x453);
}

s32 func_ov005_0215c670(struct Unkov005_0215c670 *a0) {
    return a0->mUnk_ea == 0x440;
}
