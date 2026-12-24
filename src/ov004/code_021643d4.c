#include "ov004/code_021643d4.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203b0ac.h"
#include "fixed_arctangent.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_02026bfc.h"
#include "code_020325d0.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_0204e4c4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"
#include "code_0200d7d0.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_0202f2dc.h"
#include "code_02038ce8.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "code_0200f0ac.h"
#include "code_0200fd80.h"
#include "code_02024d30.h"
#include "code_0203574c.h"
#include "code_0204c904.h"
#include "code_02050fb8.h"
#include "main/code_0204dd00.h"
#include "code_02009688.h"
#include "code_0201d674.h"
#include "code_02022438.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_020aa218.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "code_02012a80.h"
#include "code_02037a8c.h"
#include "code_020362a8.h"
#include "code_0208d820.h"
#include "code_02028490.h"
#include "code_02041bfc.h"
#include "code_02002e40.h"
#include "code_020115cc.h"
#include "code_02080f80.h"
#include "code_02089a4c.h"
#include "ov003/code_0218c834.h"
#include "code_02008d74.h"
#include "code_020168e0.h"
#include "ov004/code_0215a0a0_ov004.h"

u16 data_ov004_0216e2f0[5] = {0x50, 0x64, 0xa, 0xa, 0x3c};

static inline u16 func_ov004_0216a5a4_inline(s32 v8) {
    return (u16) v8;
}

void func_ov004_0216a5a4(struct Unk0200cf88 *a0) {
    u16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk0214da84 **v19;
    struct Unk0214da84 *v20;
    s32 v21;
    s16 v22;
    struct Unk0214da84 *v23;
    s32 v24;
    s16 v25;
    struct Unk0214da84 **v26;
    struct Unk0214da84 *v27;
    s32 v28;
    s16 v29;
    struct Unk0214da84 *v30;
    s32 v31;
    s16 v32;
    struct Unk0214da84 **v33;
    struct Unk0214da84 *v34;
    s32 v35;
    s16 v36;
    struct Unk0214da84 *v37;
    s32 v38;
    s16 v39;
    struct Unk0214da84 **v40;
    struct Unk0214da84 *v41;
    s32 v42;
    s16 v43;
    struct Unk0214da84 *v44;
    s32 v45;
    s16 v46;
    struct Unk0214da84 **v47;
    struct Unk0214da84 *v48;
    s32 v49;
    s16 v50;
    struct Unk0214da84 *v51;
    s32 v52;
    s16 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    const s16 *v63;
    s32 v64;
    s32 v65;
    s32 v66;
    u16 b0[5];

    v1 = data_ov004_0216e2f0;
    v2 = v1[1];
    v3 = v1[2];
    v4 = v1[3];
    v5 = v1[4];
    b0[0] = v1[0];
    b0[1] = v2;
    b0[2] = v3;
    b0[3] = v4;
    b0[4] = v5;
    v6 = a0->mUnk_8e;
    if (func_0203b0ac(a0) != 0) {
        switch (v6) {
            case 0:
            case 1:
            case 2:
                v6 = 1;
                break;
            case 3:
            case 4:
                v6 = 4;
                break;
        }
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v7->mUnk_00 = v8;
    if ((u16) ((u32) (b0[v6] * func_ov004_0216a5a4_inline(v8)) >> 0x10) == 0) {
        a0->mUnk_93 = 3;
    }
    v9 = data_0214da84;
    v10 = v9->mUnk_00 * 0x10dcd + 1;
    v11 = (u16) (v10 & 0xfff);
    v9->mUnk_00 = v10;
    a0->mUnk_26c.x = (s32) (((s64) v11 * 0x5000 + 0x800) >> 12) + 0x5000;
    v12 = a0->mUnk_152[0] - 0x12;
    switch (v12) {
        default:
            v13 = func_02028114(a0);
            a0->mUnk_484 = ((s64) v13 * 0x130 + 0x800) >> 12;
            break;
        case 0:
            v14 = func_02028114(a0);
            a0->mUnk_484 = ((s64) v14 * 0x220 + 0x800) >> 12;
            break;
        case 1:
            a0->mUnk_26c.x = a0->mUnk_26c.x + 0xa000;
            v15 = func_02028114(a0);
            a0->mUnk_484 = ((s64) v15 * 0x320 + 0x800) >> 12;
            break;
        case 2:
            a0->mUnk_93 = 0;
            a0->mUnk_26c.x = a0->mUnk_26c.x + 0x14000;
            v16 = func_02028114(a0);
            a0->mUnk_484 = ((s64) v16 * 0x3cf + 0x800) >> 12;
            break;
        case 3:
            a0->mUnk_93 = 0;
            a0->mUnk_26c.x = a0->mUnk_26c.x + 0x14000;
            v17 = func_02028114(a0);
            a0->mUnk_484 = ((s64) v17 * 0x579 + 0x800) >> 12;
            break;
        case 4:
            a0->mUnk_93 = 0;
            a0->mUnk_26c.x = a0->mUnk_26c.x + 0x14000;
            v18 = func_02028114(a0);
            a0->mUnk_484 = ((s64) v18 * 0x880 + 0x800) >> 12;
            break;
    }
    switch (v6) {
        case 0:
            v19 = &data_0214da84;
            v20 = *v19;
            v21 = v20->mUnk_00 * 0x10dcd + 1;
            v22 = (u16) (v21 & 0xfff);
            v20->mUnk_00 = v21;
            a0->mUnk_26c.y = (s32) (((s64) v22 * 0x7000 + 0x800) >> 12) - 0x2000;
            v23 = *v19;
            v24 = v23->mUnk_00 * 0x10dcd + 1;
            v25 = (u16) (v24 & 0xfff);
            v23->mUnk_00 = v24;
            a0->mUnk_26c.z = (s32) ((((s64) v25 << 0xe) + 0x800) >> 12) - 0x3000;
            break;
        case 1:
            v26 = &data_0214da84;
            v27 = *v26;
            v28 = v27->mUnk_00 * 0x10dcd + 1;
            v29 = (u16) (v28 & 0xfff);
            v27->mUnk_00 = v28;
            a0->mUnk_26c.y = (s32) (((s64) v29 * 0x7000 + 0x800) >> 12) - 0x2000;
            v30 = *v26;
            v31 = v30->mUnk_00 * 0x10dcd + 1;
            v32 = (u16) (v31 & 0xfff);
            v30->mUnk_00 = v31;
            a0->mUnk_26c.z = (s32) (((s64) v32 * 0x6000 + 0x800) >> 12) - 0x5000;
            break;
        case 2:
            v33 = &data_0214da84;
            v34 = *v33;
            v35 = v34->mUnk_00 * 0x10dcd + 1;
            v36 = (u16) (v35 & 0xfff);
            v34->mUnk_00 = v35;
            a0->mUnk_26c.y = (s32) (((s64) v36 * 0x7000 + 0x800) >> 12) - 0x2000;
            v37 = *v33;
            v38 = v37->mUnk_00 * 0x10dcd + 1;
            v39 = (u16) (v38 & 0xfff);
            v37->mUnk_00 = v38;
            a0->mUnk_26c.z = (s32) ((((s64) v39 << 0xe) + 0x800) >> 12) - 0x3000;
            break;
        case 3:
            v40 = &data_0214da84;
            v41 = *v40;
            v42 = v41->mUnk_00 * 0x10dcd + 1;
            v43 = (u16) (v42 & 0xfff);
            v41->mUnk_00 = v42;
            a0->mUnk_26c.y = (s32) (((s64) v43 * 0x7000 + 0x800) >> 12) - 0x2000;
            v44 = *v40;
            v45 = v44->mUnk_00 * 0x10dcd + 1;
            v46 = (u16) (v45 & 0xfff);
            v44->mUnk_00 = v45;
            a0->mUnk_26c.z = (s32) ((((s64) v46 << 0xe) + 0x800) >> 12) - 0x3000;
            break;
        case 4:
            v47 = &data_0214da84;
            v48 = *v47;
            v49 = v48->mUnk_00 * 0x10dcd + 1;
            v50 = (u16) (v49 & 0xfff);
            v48->mUnk_00 = v49;
            a0->mUnk_26c.y = (s32) (((s64) v50 * 0x7000 + 0x800) >> 12) - 0x2000;
            v51 = *v47;
            v52 = v51->mUnk_00 * 0x10dcd + 1;
            v53 = (u16) (v52 & 0xfff);
            v51->mUnk_00 = v52;
            a0->mUnk_26c.z = (s32) (((s64) v53 * 0x6000 + 0x800) >> 12) - 0x5000;
            break;
    }
    v54 = func_02028114(a0);
    v55 = a0->mUnk_26c.x;
    a0->mUnk_26c.x = ((s64) v55 * v54 + 0x800) >> 12;
    v56 = a0->mUnk_26c.y;
    a0->mUnk_26c.y = ((s64) v56 * v54 + 0x800) >> 12;
    v57 = a0->mUnk_26c.z;
    a0->mUnk_26c.z = ((s64) v57 * v54 + 0x800) >> 12;
    v58 = a0->mUnk_26c.z;
    v59 = a0->mUnk_26c.x;
    v60 = func_02028120(a0);
    v61 = data_02159e78->mUnk_0c - (s32) (((s64) v60 * 0x14cc + 0x800) >> 12);
    if ((s32) (((s64) v59 * v59 + 0x800) >> 12) + (s32) (((s64) v58 * v58 + 0x800) >> 12) >
        (s32) (((s64) v61 * v61 + 0x800) >> 12)) {
        v62 = FX_Atan2Idx(a0->mUnk_26c.x, a0->mUnk_26c.z) >> 4 << 1;
        v63 = data_02124e64;
        v64 = v63[v62];
        a0->mUnk_26c.x = ((s64) v61 * v64 + 0x800) >> 12;
        v65 = v63[v62 + 1];
        a0->mUnk_26c.z = ((s64) v61 * v65 + 0x800) >> 12;
    }
    if (!func_020350fc(a0)) {
        return;
    }
    v66 = func_02028114(a0) << 1;
    if (a0->mUnk_26c.y < v66) {
        a0->mUnk_26c.y = v66;
    }
}

static inline u16 func_ov004_0216a128_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_ov004_0216a2dc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    u16 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    u16 v17;

    v1 = a0->mUnk_ea;
    if (a0->mUnk_488 < 0x64) {
        v1 = 0x4b5;
    } else {
        v2 = a0->mUnk_8e;
        if (func_0203b0ac(a0) != 0) {
            switch (v2) {
                case 0:
                case 1:
                case 2:
                    v2 = 1;
                    break;
                case 3:
                case 4:
                    v2 = 4;
                    break;
            }
        }
        switch (v2) {
            case 0:
                v3 = data_0214da84;
                v4 = v3->mUnk_00 * 0x10dcd + 1;
                v5 = (u32) ((u16) v4 * 0xa) >> 0x10;
                v3->mUnk_00 = v4;
                switch (v5) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        v1 = 0x4b7;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 1:
                v6 = data_0214da84;
                v7 = v6->mUnk_00 * 0x10dcd + 1;
                v8 = (u32) ((u16) v7 * 0xa) >> 0x10;
                v6->mUnk_00 = v7;
                switch (v8) {
                    case 0:
                    case 1:
                        v1 = 0x4b7;
                        break;
                    case 2:
                    case 3:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 2:
                v9 = data_0214da84;
                v10 = v9->mUnk_00 * 0x10dcd + 1;
                v9->mUnk_00 = v10;
                v11 = (u32) ((u16) v10 * 0xa) >> 0x10;
                switch (v11) {
                    case 0:
                        v1 = 0x4b7;
                        break;
                    case 1:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 3:
                v12 = data_0214da84;
                v13 = v12->mUnk_00 * 0x10dcd + 1;
                v14 = (u32) ((u16) v13 * 0xa) >> 0x10;
                v12->mUnk_00 = v13;
                switch (v14) {
                    case 0:
                        v1 = 0x4b7;
                        break;
                    case 1:
                    case 2:
                    case 3:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 4:
                v15 = data_0214da84;
                v16 = v15->mUnk_00 * 0x10dcd + 1;
                v17 = (u32) ((u16) v16 * 0xa) >> 0x10;
                v15->mUnk_00 = v16;
                switch (v17) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
        }
    }
    if (a0->mUnk_ea == v1) {
        func_ov004_0216a5a4(a0);
        return 0;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, v1);
    return 1;
}

s32 func_ov004_0216a128(struct Unk0200cf88 *a0) {
    u16 b0[5];

    b0[0] = data_ov004_0216e2fc[0];
    b0[1] = data_ov004_0216e2fc[1];
    b0[2] = data_ov004_0216e2fc[2];
    b0[3] = data_ov004_0216e2fc[3];
    b0[4] = data_ov004_0216e2fc[4];
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    if (func_ov004_0216a128_inline2(b0[a0->mUnk_8e]) == 0) {
        switch (func_ov004_0216a128_inline2(5)) {
            case 0:
                func_0203e5e8(a0, 0x4ac);
                return 1;
            case 1:
                func_0203e5e8(a0, 0x4ad);
                return 1;
            case 2:
                func_0203e5e8(a0, 0x4ae);
                return 1;
            case 3:
                func_0203e5e8(a0, 0x4af);
                return 1;
            case 4:
                func_0203e5e8(a0, 0x4b0);
                return 1;
            default:
                return 0;
        }
    } else {
        return func_ov004_0216a2dc(a0);
    }
}

static inline s32 func_ov004_02169ec8_inline(s32 a0) {
    return a0 == 0x4d0 ? 1 : a0 >= 0x4ce && a0 <= 0x4cf;
}

s32 func_ov004_02169ec8(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;

    if (a1 && func_0203278c(a0, func_020276f8(a1)) != 0) {
        if (func_ov004_02169ec8_inline(a0->mUnk_ea) || func_ov004_02169ec8_inline(a1->mUnk_ea)) {
            if (func_0204467c() != 0) {
                v1 = a0->mUnk_488;
                a0->mUnk_488 = v1 - 1;
            }
            func_0203e5e8(a0, 0x4d0);
            return 1;
        }
        if (func_0204467c() != 0) {
            a0->mUnk_488 = a0->mUnk_488 + 1;
        }
        if (func_020449c4(a0->mUnk_88) != 0) {
            if (a0->mUnk_488 >= 4) {
                a0->mUnk_b0 = a0->mUnk_b0 & ~2;
                func_02027f30(a0, 0, 0x2710);
                func_02027f30(a0, 6, 0);
                func_02027f30(a0, 2, 0);
                func_02027f30(a0, 5, 0x2710);
                func_02027f30(a0, 1, 0);
                func_02027aac(a0, func_020276f8(a1), 0);
                func_02027f30(a1, 0, 0x2710);
                func_02027f30(a1, 6, 0);
                func_02027f30(a1, 2, 0);
                func_02027f30(a1, 5, 0x2710);
                func_02027f30(a1, 1, 0);
                func_02027aac(a1, a0->mUnk_88, 0);
                func_020446b0(0x120);
                func_0204462c(0);
                func_0204e704(a0, a1);
                return 1;
            }
            func_0203e5e8(a0, 0x4d1);
            return 1;
        }
        func_0203e5e8(a0, 0x4d2);
        return 1;
    }
    return 0;
}

static inline u16 func_ov004_021694a0_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov004_02169e40(struct Unk0200cf88 *a0) {
    s32 v1;
    void *v2;

    v1 = func_0203535c(a0);
    v2 = func_0202f9b4(a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x49d);
}

void func_ov004_02169cb0(struct Unk0200cf88 *a0) {
    u32 v1;
    s32 v2;
    void *v3;

    v1 = a0->mUnk_fc;
    if (v1 > 0x3c) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = func_0202f9b4(a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v3) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        switch (func_ov004_021694a0_inline2(3)) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        switch (func_ov004_021694a0_inline2(2)) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

void func_ov004_02169c24(struct Unk0200cf88 *a0) {
    s32 v1;
    void *v2;

    v1 = func_02035450(a0, 0x2d);
    v2 = func_0202f9b4(a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x4a3);
}

void func_ov004_02169a9c(struct Unk0200cf88 *a0) {
    s32 v1;
    void *v2;

    v1 = func_0203535c(a0);
    v2 = func_0202f9b4(a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        switch (func_ov004_021694a0_inline2(3)) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        switch (func_ov004_021694a0_inline2(2)) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

void func_ov004_02169a14(struct Unk0200cf88 *a0) {
    s32 v1;
    void *v2;

    v1 = func_0203535c(a0);
    v2 = func_0202f9b4(a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x4a2);
}

void func_ov004_02169984(struct Unk0200cf88 *a0) {
    u32 v1;
    s32 v2;
    void *v3;

    v1 = a0->mUnk_fc;
    if (v1 > 0x3c) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = func_0202f9b4(a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v3) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x4a4);
}

void func_ov004_021698e0(struct Unkov004_021698e0Y *a0) {
    u32 v1;
    s32 v2;
    void *v3;
    struct Unkov004_021698e0Z *v4;

    v1 = a0->mUnk_fc;
    if (v1 > 0xc8) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v3 != 0) {
        func_02027644(v3, (Vec3 *) a0->mUnk_3b4);
        VEC_Subtract((Vec3 *) a0->mUnk_3b4, (Vec3 *) a0->mUnk_2a0, (Vec3 *) (&a0->mUnk_26c));
        v4 = &a0->mUnk_26c;
        func_01ff832c(0x64000, (Vec3 *) v4, (Vec3 *) a0->mUnk_2a0, (Vec3 *) v4);
        func_0203910c(a0);
        func_02037130((struct Unk0200cf88 *) a0, 0x300);
    }
    if (func_ov004_02169ec8((struct Unk0200cf88 *) a0, v3) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x49f);
}

void func_ov004_02169804(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    struct Unk0200cf88 *v4;
    void *v5;

    v1 = 0;
    if (func_0203547c(a0, 0x1c) != 0) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) (v3 << 0x10) >> 0x1f) != 0) {
            v1 = 1;
        }
    }
    v4 = func_0202f9b4(a0);
    if (v4) {
        func_02027644(v4, &a0->mUnk_3b4);
        VEC_Subtract(&a0->mUnk_3b4, &a0->mUnk_2a0, &a0->mUnk_26c);
        v5 = (void *) &a0->mUnk_26c;
        func_01ff832c(0x64000, v5, &a0->mUnk_2a0, v5);
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v4) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x4a0);
}

void func_ov004_021696c8(s32 a0, struct Unk0200cf88 *a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (!a1) {
        return;
    }
    func_02027658(a1, (Vec3 *) (a0 + 0x26c));
    func_0203910c((void *) a0);
    func_02037130((struct Unk0200cf88 *) a0, 0x300);
    if (func_0203535c((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) ((u16) v2 * 6) >> 0x10;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x3a);
            return;
        case 1:
            func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x3b);
            return;
        case 2:
            func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x3c);
            return;
        case 3:
            func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x3d);
            return;
        case 4:
            func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x3e);
            return;
        case 5:
            func_0203e5ac((struct Unk0200cf88 *) a0, 1, 0x3f);
            return;
        default:
            return;
    }
}

void func_ov004_021694a0(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_0202f9b4(a0);
    func_ov004_021696c8((s32) a0, v1);
    if (func_ov004_02169ec8(a0, v1) != 0) {
        return;
    }
    if (func_ov004_021694a0_inline2(0xc8) == 0) {
        if (a0->mUnk_488 >= 2) {
            switch (func_ov004_021694a0_inline2(3)) {
                default:
                    return;
                case 0:
                    func_0203e5e8(a0, 0x4cc);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4cd);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ce);
                    return;
            }
        } else {
            switch (func_ov004_021694a0_inline2(2)) {
                default:
                    return;
                case 0:
                    func_0203e5e8(a0, 0x4cd);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ce);
                    return;
            }
        }
    } else {
        if ((a0->mUnk_b0 & ~2) != 0) {
            return;
        }
        if (func_020449c4(a0->mUnk_88) != 0) {
            return;
        }
        if (func_ov004_021694a0_inline2(0xc8) != 0) {
            return;
        }
        func_0203e5e8(a0, 0x4a2);
    }
}

void func_ov004_02169320(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) (v2 << 0x10) >> 0x1d;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            func_0203e5ac(a0, 0, 0x111);
            func_0203e5ac(a0, 3, func_02034e44(a0));
            func_02026468(a0);
            a0->mUnk_46c = 1;
            return;
        case 1:
            func_0203e5ac(a0, 0, 0x180);
            func_0203e5ac(a0, 3, 0);
            func_02026468(a0);
            a0->mUnk_46c = 2;
            return;
        case 5:
            func_0203e5ac(a0, 0, 0x165);
            func_0203e5ac(a0, 3, 0);
            func_02025e44(a0);
            a0->mUnk_46c = 6;
            return;
        case 6:
            func_0203e5ac(a0, 0, 0x168);
            func_0203e5ac(a0, 3, 0);
            func_02026468(a0);
            a0->mUnk_46c = 7;
            return;
        case 7:
            func_0203e5ac(a0, 0, 0x169);
            func_0203e5ac(a0, 3, 0);
            func_02026468(a0);
            a0->mUnk_46c = 8;
            return;
        case 2:
        case 3:
        case 4:
        default:
            return;
    }
}

static inline u16 func_ov004_02168e64_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_ov004_0216908c(struct Unk0200cf88 *a0, void *a1) {
    s32 v1;
    s32 v4;
    s32 v5;

    if (a1 != 0) {
        v1 = a0->mUnk_46c;
        switch (v1) {
            default:
                func_02039128(a0);
                func_02027644(a1, &a0->mUnk_278);
                a0->mUnk_3b4 = a0->mUnk_278;
                if (func_02035424(a0, 0xd) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_ov004_02169320(a0);
                }
                return 0;
            case 1:
            case 2:
                func_02027644(a1, &a0->mUnk_3b4);
                if (func_ov004_02168e64_inline2(0x50) == 0) {
                    func_ov004_02169320(a0);
                }
                return 1;
            case 6:
                func_02039128(a0);
                func_02027644(a1, &a0->mUnk_278);
                a0->mUnk_3b4 = a0->mUnk_278;
                if (func_02035450(a0, 3) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_ov004_02169320(a0);
                }
                return 0;
            case 7:
            case 8:
                func_02039128(a0);
                func_02027644(a1, &a0->mUnk_278);
                a0->mUnk_3b4 = a0->mUnk_278;
                if (func_02035450(a0, 3) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (a0->mUnk_46c == 7) {
                    v4 = func_02028114(a0);
                    func_02024f08(a0, 1, ((s64) v4 * 0x1eb + 0x800) >> 12);
                } else {
                    v5 = func_02028114(a0);
                    func_02024f08(a0, 1, -(s32) (((s64) v5 * 0x1eb + 0x800) >> 12));
                }
                if (func_0203535c(a0) != 0) {
                    func_ov004_02169320(a0);
                }
                return 0;
        }
    }
    return 0;
}

void func_ov004_02168e64(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_0202f9b4(a0);
    func_ov004_0216908c(a0, v1);
    if (func_ov004_02169ec8(a0, v1) != 0) {
        return;
    }
    if (func_ov004_02168e64_inline2(0xc8) == 0) {
        if (a0->mUnk_488 >= 2) {
            switch (func_ov004_02168e64_inline2(3)) {
                default:
                    return;
                case 0:
                    func_0203e5e8(a0, 0x4cc);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4cd);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ce);
                    return;
            }
        } else {
            switch (func_ov004_02168e64_inline2(2)) {
                default:
                    return;
                case 0:
                    func_0203e5e8(a0, 0x4cd);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ce);
                    return;
            }
        }
    } else {
        if ((a0->mUnk_b0 & ~2) != 0) {
            return;
        }
        if (func_020449c4(a0->mUnk_88) != 0) {
            return;
        }
        if (func_ov004_02168e64_inline2(0xc8) != 0) {
            return;
        }
        func_0203e5e8(a0, 0x4a2);
    }
}

void func_ov004_02168b80(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;
    s32 v2;
    struct Unk0214da84 *v5;
    s32 v6;

    v1 = func_0202f9b4(a0);
    func_0204cd9c(a0, v1);
    v2 = a0->mUnk_152[1];
    switch (v2) {
        case 0:
            if (func_ov004_02168e64_inline2(0xa) != 0) {
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v5->mUnk_00 = v6;
                func_0203e5ac(a0, 1, (s16) ((u16) ((u32) ((u16) v6 * 3) >> 0x10) + 0x2d));
            }
            break;
        case 0x2d:
        case 0x2e:
        case 0x2f:
            if (func_02035264(a0, 1) != 0) {
                func_0203e5ac(a0, 1, 0);
            }
            break;
    }
    if (func_ov004_02169ec8(a0, v1) != 0) {
        return;
    }
    if (func_ov004_02168e64_inline2(0xc8) == 0) {
        if (a0->mUnk_488 >= 2) {
            switch (func_ov004_02168e64_inline2(3)) {
                default:
                    return;
                case 0:
                    func_0203e5e8(a0, 0x4cc);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4cd);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ce);
                    return;
            }
        } else {
            switch (func_ov004_02168e64_inline2(2)) {
                default:
                    return;
                case 0:
                    func_0203e5e8(a0, 0x4cd);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ce);
                    return;
            }
        }
    } else {
        if (func_ov004_02168e64_inline2(0xc8) != 0) {
            return;
        }
        func_0203e5e8(a0, 0x4a3);
    }
}

void func_ov004_02168aec(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;

    v1 = func_0202f9b4(a0);
    if (v1) {
        func_02039128(a0);
        func_02027658(v1, &a0->mUnk_278);
        func_02027644(v1, &a0->mUnk_3b4);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x4cf);
}

void func_ov004_02168924(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;

    v1 = func_0202f9b4(a0);
    if (v1) {
        func_02039128(a0);
        func_02027658(v1, &a0->mUnk_278);
        func_02027644(v1, &a0->mUnk_3b4);
        func_02037130(a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v1) != 0) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    if ((u16) ((u32) ((u16) v3 * 0xc8) >> 0x10) != 0) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        v6 = (u32) ((u16) v5 * 3) >> 0x10;
        switch (v6) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v7->mUnk_00 = v8;
        v9 = (u32) (v8 << 0x10) >> 0x1f;
        switch (v9) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

static inline u16 func_ov004_02168664_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov004_02168664(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v2;
    s32 v3;

    v2 = func_0202f9b4(a0);
    if (a0->mUnk_fc < 0x78) {
        func_0204dd00(a0, v2, 0, 0, 0);
        return;
    }
    if (a0->mUnk_fc < 0x87) {
        func_0203e5ac(a0, 0, 0x8e);
        func_02026504((struct Unk0200e890 *) a0);
        return;
    }
    v3 = a0->mUnk_488;
    if (v3 <= 0) {
        a0->mUnk_b0 = a0->mUnk_b0 & ~2;
        func_02027f30(a0, 0, 0x2710);
        func_02027f30(a0, 6, 0);
        func_02027f30(a0, 2, 0);
        func_02027f30(a0, 5, 0);
        func_02027f30(a0, 1, 0x2710);
        func_02027aac(a0, func_020276f8(v2), 0);
        func_02027f30(v2, 0, 0x2710);
        func_02027f30(v2, 6, 0);
        func_02027f30(v2, 2, 0);
        func_02027f30(v2, 5, 0);
        func_02027f30(v2, 1, 0x2710);
        func_02027aac(v2, a0->mUnk_88, 0);
        func_020446b0(0x10);
        func_0204462c(2);
        func_02035fcc(a0, (s16) (s32) v2->mUnk_88);
        func_020511a8(a0);
        return;
    }
    if (v3 >= 2) {
        switch (func_ov004_02168664_inline2(3)) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        switch (func_ov004_02168664_inline2(2)) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

static inline u16 func_ov004_02167b88_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_02168284_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, (s16) a1, func_0203b920(a0), a0->mUnk_a5, 1);
    }
    func_02029248(a0);
    return 0;
}

void func_ov004_02168524(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;

    func_ov004_021696c8((s32) a0, func_0202f9b4(a0));
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        v3 = (u32) ((u16) v2 * 3) >> 0x10;
        switch (v3) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        v6 = (u32) (v5 << 0x10) >> 0x1f;
        switch (v6) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

void func_ov004_0216836c(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;
    struct Unkov004_0216836cZ *v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;

    v1 = func_0202f9b4(a0);
    v2 = func_0200c488(0, 0);
    if (a0->mUnk_152[1] == 0xb && func_02035264(a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (v1 && v2) {
        a0->mUnk_26c = v2->mUnk_08;
        func_02027644(v1, &a0->mUnk_278);
        func_02037130(a0, 0x302);
    }
    if (a0->mUnk_fc <= 0x46) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v3->mUnk_00 = v4;
        v5 = (u32) ((u16) v4 * 3) >> 0x10;
        switch (v5) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        v8 = (u32) (v7 << 0x10) >> 0x1f;
        switch (v8) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

void func_ov004_02168284(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_f0 == 0x52) {
        func_02027f30(a0, 1, 0x2710);
        func_02027f30(a0, 5, 0);
        a0->mUnk_2a0.x = 0;
        a0->mUnk_2a0.y = 0;
        a0->mUnk_2a0.z = 0;
    }
    v1 = func_ov004_02168284_inline(a0, 0);
    if (v1 == 0) {
        return;
    }
    func_02029248(a0);
}

void func_ov004_021681b0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_ov004_02168284_inline(a0, 0);
    if (v1 == 0) {
        return;
    }
    func_02029248(a0);
    func_02027f30(a0, 1, 0x2710);
    func_02027f30(a0, 5, 0);
    func_020a5860();
}

void func_ov004_02168094(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov004_02168094Z b0;

    if (func_ov004_0216c608() == 0 && (data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        a0->mUnk_488 = 0;
    }
    if (a0->mUnk_488 < 0x64) {
        b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
        v1 = func_0202daec(a0);
        switch (v1) {
            case 0:
            case 4:
            case 5:
            case 6:
                func_0203e5ac(a0, 2, 9);
                a0->mUnk_93 = 5;
                a0->mUnk_3b4 = b0.mUnk_00;
                break;
            case 1:
            case 2:
            case 3:
                func_0203e5ac(a0, 2, 6);
                a0->mUnk_93 = 0xa;
                a0->mUnk_3b4 = b0.mUnk_00;
                break;
        }
    }
    if (!func_020350fc(a0)) {
        return;
    }
    func_0203e5ac(a0, 2, 1);
}

static inline s32 func_ov004_02167b88_inline(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    return v1 == 0 || v1 == 2 ? 1 : a0->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(a0) == 0;
}

static inline s32 func_ov004_02167b88_inline3(struct Unk0200cf88 *a0, struct Unk021249c8 *a1) {
    struct Unkov004_02167b88Z b0;
    s32 v1;

    if (a1 != 0 && func_ov004_02167b88_inline(a1) == 0 && a1->mUnk_8c.mUnk_0a == 0x14) {
        b0.mUnk_00 = a1->mUnk_bc;
        v1 = b0.mUnk_00.x;
        if (v1 > 0 && v1 < 0x1000) {
            func_0203e5e8(a0, 0x4bd);
            return 1;
        }
    }
    return 0;
}

static inline void func_ov004_02167b88_inline4(struct Unk0200cf88 *a0) {
    u16 b0[5];

    b0[0] = data_ov004_0216e2fc[0];
    b0[1] = data_ov004_0216e2fc[1];
    b0[2] = data_ov004_0216e2fc[2];
    b0[3] = data_ov004_0216e2fc[3];
    b0[4] = data_ov004_0216e2fc[4];
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    if (func_ov004_02167b88_inline2(b0[a0->mUnk_8e]) == 0) {
        switch (func_ov004_02167b88_inline2(5)) {
            case 0:
                func_0203e5e8(a0, 0x4ac);
                break;
            case 1:
                func_0203e5e8(a0, 0x4ad);
                break;
            case 2:
                func_0203e5e8(a0, 0x4ae);
                break;
            case 3:
                func_0203e5e8(a0, 0x4af);
                break;
            case 4:
                func_0203e5e8(a0, 0x4b0);
                break;
        }
    } else {
        func_ov004_0216a2dc(a0);
    }
}

s32 func_ov004_02167b88(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v3;
    struct Unk021249c8 *v5;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    v1 = func_ov004_02168284_inline(a0, a1);
    if (v1 != 0) {
        return 1;
    }
    v3 = data_02159e94->mUnk_7a;
    v5 = v3 < 0 || data_021555f8->mUnk_20 <= v3 ? 0 : data_021555f8->mUnk_04[v3];
    if (func_ov004_02167b88_inline3(a0, v5) != 0) {
        return 1;
    }
    if (a2 != 0 && func_0203535c(a0) != 0) {
        func_ov004_02167b88_inline4(a0);
        return 1;
    }
    if (a0->mUnk_fc > 0x3c && func_ov004_02167b88_inline2(0x64) == 0) {
        func_ov004_02167b88_inline4(a0);
        return 1;
    }
    return 0;
}

static inline u16 func_ov004_02167384_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_0216786c_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, (s16) a1, func_0203b920(a0), a0->mUnk_a5, 1);
    }
    func_02029248(a0);
    return 0;
}

static inline s32 func_ov004_0216786c_inline2(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    return v1 == 0 || v1 == 2 ? 1 : a0->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(a0) == 0;
}

static inline s32 func_ov004_0216786c_inline3(struct Unk0200cf88 *a0, struct Unk021249c8 *a1) {
    struct Unkov004_0216786cZ b0;
    s32 v1;

    if (a1 != 0 && func_ov004_0216786c_inline2(a1) == 0 && a1->mUnk_8c.mUnk_0a == 0x14) {
        b0.mUnk_00 = a1->mUnk_bc;
        v1 = b0.mUnk_00.x;
        if (v1 > 0 && v1 < 0x1000) {
            func_0203e5e8(a0, 0x4bd);
            return 1;
        }
    }
    return 0;
}

void func_ov004_02167b74(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 0, 0);
}

void func_ov004_02167b4c(void *a0) {
    func_0201408c(a0, func_ov004_02167b88((struct Unk0200cf88 *) a0, 0, 1));
}

void func_ov004_02167b38(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 1, 0);
}

void func_ov004_02167b24(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 2, 1);
}

void func_ov004_02167b10(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 3, 1);
}

void func_ov004_0216786c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v3;
    struct Unk021249c8 *v5;
    struct Unk0214da84 *v10;
    s32 v11;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    v1 = func_ov004_0216786c_inline(a0, a1);
    if (v1 != 0) {
        return;
    }
    v3 = data_02159e94->mUnk_7a;
    v5 = v3 < 0 || data_021555f8->mUnk_20 <= v3 ? 0 : data_021555f8->mUnk_04[v3];
    if (func_ov004_0216786c_inline3(a0, v5) != 0) {
        func_0203e5e8(a0, a2);
        return;
    }
    if (a3 != 0 && func_0203535c(a0) != 0) {
        func_0203e5e8(a0, a2);
        return;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov004_02167850(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 0, 0x4a7, 1);
}

void func_ov004_02167834(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 0, 0x4a8, 1);
}

void func_ov004_02167818(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 1, 0x4a9, 1);
}

void func_ov004_021677fc(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 2, 0x4b1, 1);
}

void func_ov004_021677e0(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 3, 0x4b2, 1);
}

void func_ov004_021677c4(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 2, 0x4aa, 1);
}

void func_ov004_021677a8(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 3, 0x4ab, 1);
}

void func_ov004_0216777c(struct Unk0200cf88 *a0) {
    func_02012dc8(a0);
    func_ov004_0216786c(a0, 2, 0x4b3, 0);
}

void func_ov004_02167750(struct Unk0200cf88 *a0) {
    func_02012dc8(a0);
    func_ov004_0216786c(a0, 3, 0x4b4, 0);
}

static inline void func_ov004_02167384_inline(struct Unk0200cf88 *a0) {
    u16 b0[5];

    b0[0] = data_ov004_0216e2fc[0];
    b0[1] = data_ov004_0216e2fc[1];
    b0[2] = data_ov004_0216e2fc[2];
    b0[3] = data_ov004_0216e2fc[3];
    b0[4] = data_ov004_0216e2fc[4];
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    if (func_ov004_02167384_inline2(b0[a0->mUnk_8e]) == 0) {
        switch (func_ov004_02167384_inline2(5)) {
            case 0:
                func_0203e5e8(a0, 0x4ac);
                break;
            case 1:
                func_0203e5e8(a0, 0x4ad);
                break;
            case 2:
                func_0203e5e8(a0, 0x4ae);
                break;
            case 3:
                func_0203e5e8(a0, 0x4af);
                break;
            case 4:
                func_0203e5e8(a0, 0x4b0);
                break;
        }
    } else {
        func_ov004_0216a2dc(a0);
    }
}

s32 func_ov004_02167384(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unk021249c8 *v6;

    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_26c.x = a0->mUnk_26c.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_0203910c(a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    v1 = func_02037130(a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    v2 = func_ov004_0216786c_inline(a0, 0);
    if (v2 != 0) {
        return 1;
    }
    if (a1 != 0) {
        v4 = data_02159e94->mUnk_7a;
        if (v4 < 0 || data_021555f8->mUnk_20 <= v4) {
            v6 = 0;
        } else {
            v6 = data_021555f8->mUnk_04[v4];
        }
        if (func_ov004_0216786c_inline3(a0, v6) != 0) {
            return 1;
        }
    }
    if (v1 < func_02028114(a0) << 2 || a0->mUnk_26c.x < -(func_02028114(a0) << 2)) {
        func_ov004_02167384_inline(a0);
        return 1;
    }
    return 0;
}

static inline u16 func_ov004_021666dc_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_021666dc_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, a1, func_0203b920(a0), a0->mUnk_a5, 1);
    }
    func_02029248(a0);
    return 0;
}

void func_ov004_02167338(struct Unk02037ed0 *a0) {
    if (a0->mUnk_fc < 0x190) {
        func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    }
    func_ov004_02167384((struct Unk0200cf88 *) a0, 0);
    if (a0->mUnk_ea == 0x4c6) {
        return;
    }
    func_0208dae8(1);
}

void func_ov004_02167318(struct Unk02037ed0 *a0) {
    func_020396cc((struct Unk0200cf88 *) a0);
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_021672f8(struct Unk02037ed0 *a0) {
    func_020396cc((struct Unk0200cf88 *) a0);
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_021672d8(struct Unk02037ed0 *a0) {
    func_0203968c(a0);
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_02167258(struct Unk02037ed0 *a0) {
    s32 v1;

    func_0203968c(a0);
    if (func_ov004_0216c608() == 0) {
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_464 == 0) {
        func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    } else {
        v1 = func_02028114(a0);
        a0->mUnk_484 = ((s64) v1 * 0x1c0 + 0x800) >> 12;
    }
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_02167120(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_26c.x = a0->mUnk_26c.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.x = a0->mUnk_26c.x + 0x64000;
    func_0203910c(a0);
    func_02037130(a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450(a0, 0x2f) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

void func_ov004_02166fe8(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x30 + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0xe;
    }
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_26c.x = a0->mUnk_26c.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.x = a0->mUnk_26c.x + 0x64000;
    func_0203910c(a0);
    func_02037130(a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450(a0, 0x2f) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

void func_ov004_02166eb0(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x41 + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0x11;
    }
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_26c.x = a0->mUnk_26c.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.x = a0->mUnk_26c.x + 0x64000;
    func_0203910c(a0);
    func_02037130(a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450(a0, 0x3c) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

void func_ov004_02166d78(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_26c.x = a0->mUnk_26c.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.x = a0->mUnk_26c.x + 0x64000;
    func_0203910c(a0);
    func_02037130(a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450(a0, 0x3e) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

s32 func_ov004_02166cac(void *a0, struct Unk021249c8 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (!a1) {
        return 0;
    }
    if (a1->mUnk_8c.mUnk_0a == 0x14) {
        if (a2 >= func_02028114(a0) << 2) {
            return 0;
        }
        func_0203e5e8(a0, 0x4c3);
        return 1;
    }
    v1 = a3 + 0x1000;
    v2 = func_02028114(a0);
    v3 = (s32) (((s64) v1 * v2 + 0x800) >> 12);
    if (a2 > (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        func_0203e5e8(a0, 0x4c2);
        return 1;
    }
    func_0203e5e8(a0, 0x4c0);
    return 1;
}

static inline void func_ov004_021666dc_inline3(struct Unk0200cf88 *a0) {
    u16 b0[5];

    b0[0] = data_ov004_0216e2fc[0];
    b0[1] = data_ov004_0216e2fc[1];
    b0[2] = data_ov004_0216e2fc[2];
    b0[3] = data_ov004_0216e2fc[3];
    b0[4] = data_ov004_0216e2fc[4];
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    if (func_ov004_021666dc_inline2(b0[a0->mUnk_8e]) == 0) {
        switch (func_ov004_021666dc_inline2(5)) {
            case 0:
                func_0203e5e8(a0, 0x4ac);
                break;
            case 1:
                func_0203e5e8(a0, 0x4ad);
                break;
            case 2:
                func_0203e5e8(a0, 0x4ae);
                break;
            case 3:
                func_0203e5e8(a0, 0x4af);
                break;
            case 4:
                func_0203e5e8(a0, 0x4b0);
                break;
        }
    } else {
        func_ov004_0216a2dc(a0);
    }
}

void func_ov004_021666dc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk021249c8 *v3;
    Vec3 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v19;
    s32 v20;
    u8 b8[2];

    v1 = data_02159e94->mUnk_7a;
    if (v1 < 0 || data_021555f8->mUnk_20 <= v1) {
        v3 = 0;
    } else {
        v3 = data_021555f8->mUnk_04[v1];
    }
    v4 = 0;
    a0->mUnk_484 = v4;
    v5 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    v6 = 1;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = v3->mUnk_f8;
        v7 = &a0->mUnk_26c;
        *v7 = v3->mUnk_bc;
        a0->mUnk_3b4 = *v7;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
        v5 = func_02036768(a0, (struct Unk02036768 *) v3, &a0->mUnk_26c, &a0->mUnk_26c, (s16 *) b8);
        v8 = v3->mUnk_8c.mUnk_0a;
        if (v8 != 0x13) {
            if (v8 == 0x14) {
                v9 = a0->mUnk_26c.x;
                v6 = 1;
                if (v9 - a0->mUnk_2a0.x >= -(func_02028114(a0) << 2) && v9 >= -0x5000) {
                    v6 = 0;
                }
            }
        } else {
            v6 = 1;
            v10 = func_02028120(a0);
            v11 = a0->mUnk_26c.x;
            if (v11 >= -(data_02159e78->mUnk_0c - (s32) (((s64) v10 * 0x14cc + 0x800) >> 12)) && v11 <= 0x8000) {
                v6 = 0;
            }
        }
    }
    func_0203968c(a0);
    v12 = func_ov004_021666dc_inline(a0, 0);
    if (v12 != 0) {
        return;
    }
    if (!v3) {
        func_ov004_021666dc_inline3(a0);
    } else if (v6 != 0) {
        func_ov004_021666dc_inline3(a0);
    } else {
        if (func_0200cf10(a0) != 0) {
            func_0203e5e8(a0, 0x4bf);
            return;
        }
        v19 = v4 + 0x1e000;
        v20 = func_02028114(a0);
        if (v5 >= (s32) (((s64) v19 * v20 + 0x800) >> 12)) {
            return;
        }
        func_ov004_02166cac(a0, v3, v5, v4);
        return;
    }
}

static inline u16 func_ov004_02166090_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_021663b0_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, a1, func_0203b920(a0), a0->mUnk_a5, 1);
    }
    func_02029248(a0);
    return 0;
}

void func_ov004_021663b0(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;
    Vec3 *v4;
    s32 v5;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = &a0->mUnk_26c;
        *v4 = v3->mUnk_bc;
        a0->mUnk_3b4 = *v4;
        func_0203910c(a0);
        func_02037130(a0, 0x300);
    }
    v5 = func_ov004_021663b0_inline(a0, 0);
    if (v5 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02166090_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02166090_inline2(5)) {
                case 0:
                    func_0203e5e8(a0, 0x4ac);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ad);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ae);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4af);
                    return;
                case 4:
                    func_0203e5e8(a0, 0x4b0);
                    return;
            }
        } else {
            func_ov004_0216a2dc(a0);
        }
    } else {
        if (func_02035264(a0, 1) == 0) {
            return;
        }
        func_0203e5e8(a0, 0x4bd);
    }
}

void func_ov004_02166090(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;
    Vec3 *v4;
    s32 v5;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = &a0->mUnk_26c;
        *v4 = v3->mUnk_bc;
        a0->mUnk_278 = *v4;
        func_02037130(a0, 0x300);
    }
    v5 = func_ov004_021663b0_inline(a0, 0);
    if (v5 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02166090_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02166090_inline2(5)) {
                case 0:
                    func_0203e5e8(a0, 0x4ac);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ad);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ae);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4af);
                    return;
                case 4:
                    func_0203e5e8(a0, 0x4b0);
                    return;
            }
        } else {
            func_ov004_0216a2dc(a0);
        }
    } else {
        if (func_0200ce3c(a0) != 0) {
            return;
        }
        func_0203e5e8(a0, 0x4bd);
    }
}

void func_ov004_02165d10(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    struct Unk021249c8 *v3;
    Vec3 *v4;
    s32 v5;
    s32 v7;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = &a0->mUnk_26c;
        *v4 = v3->mUnk_bc;
        a0->mUnk_278 = *v4;
        a0->mUnk_3b4 = *v4;
        func_02037130(a0, a1);
    }
    v5 = func_ov004_021663b0_inline(a0, 0);
    if (v5 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02166090_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02166090_inline2(5)) {
                case 0:
                    func_0203e5e8(a0, 0x4ac);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ad);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ae);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4af);
                    return;
                case 4:
                    func_0203e5e8(a0, 0x4b0);
                    return;
            }
        } else {
            func_ov004_0216a2dc(a0);
        }
    } else {
        if (!func_020350fc(a0)) {
            v7 = 0;
        } else {
            func_020427d4(a0->mUnk_88);
            func_02028ec4(a0, 0x53, 1);
            func_0203e5e8(a0, 0x47b);
            v7 = 1;
        }
        if (v7 != 0) {
            return;
        }
        if (func_0203535c(a0) == 0) {
            return;
        }
        func_0203e5e8(a0, 0x4bd);
    }
}

void func_ov004_02165c3c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_a0 == 0 ? 0x100 : func_02035424(a0, 0xa) != 0 ? 0x112 : 0x100;
    v2 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 0x12, ((s64) v2 * 0x500 + 0x800) >> 12) == 0) {
        v3 = func_02028114(a0);
        func_0202517c((struct Unk0202517c *) a0, 0x22, ((s64) v3 * 0x140 + 0x800) >> 12);
    }
    func_ov004_02165d10(a0, v1);
}

static inline u16 func_ov004_02165840_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_02165840_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, a1, func_0203b920(a0), a0->mUnk_a5, 1);
    }
    func_02029248(a0);
    return 0;
}

void func_ov004_02165840(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v4;
    s32 v5;
    struct Unk021249c8 *v3;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    if (v1 < 0 || data_021555f8->mUnk_20 <= v1) {
        v3 = 0;
    } else {
        v3 = data_021555f8->mUnk_04[v1];
    }
    v4 = 0;
    a0->mUnk_484 = v4;
    v5 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        a0->mUnk_26c = v3->mUnk_bc;
        func_0203910c(a0);
        func_02037130(a0, 0x392);
        v5 = func_02036874(a0, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        v4 = v3->mUnk_f8;
    }
    v6 = func_ov004_02165840_inline(a0, 0);
    if (v6 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02165840_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02165840_inline2(5)) {
                case 0:
                    func_0203e5e8(a0, 0x4ac);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ad);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ae);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4af);
                    return;
                case 4:
                    func_0203e5e8(a0, 0x4b0);
                    return;
            }
        } else {
            func_ov004_0216a2dc(a0);
        }
    } else {
        if (!func_020350fc(a0)) {
            v8 = 0;
        } else {
            func_020427d4(a0->mUnk_88);
            func_02028ec4(a0, 0x53, 1);
            func_0203e5e8(a0, 0x47b);
            v8 = 1;
        }
        if (v8 != 0) {
            return;
        }
        v9 = v4 + 0x10000;
        v10 = func_02028114(a0);
        if (v5 > (s32) (((s64) v9 * v10 + 0x800) >> 12)) {
            func_0203e5e8(a0, 0x4bd);
            return;
        }
        v11 = v4 + 0x2000;
        v12 = func_02028114(a0);
        if (v5 >= (s32) (((s64) v11 * v12 + 0x800) >> 12)) {
            return;
        }
        func_0203e5e8(a0, 0x4c1);
    }
}

void func_ov004_02165830(struct Unk0200cf88 *a0) {
    func_ov004_02165d10(a0, 0x100);
}

void func_ov004_0216539c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;
    Vec3 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    s32 v12;
    s32 v13;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    if (v3) {
        v4 = &a0->mUnk_26c;
        *v4 = v3->mUnk_bc;
        a0->mUnk_3b4 = *v4;
    }
    v5 = a0->mUnk_464;
    switch (v5) {
        case 0:
            func_0203910c(a0);
            v6 = func_02037130(a0, 0x314);
            if (func_02036874(a0, &a0->mUnk_3b4) < 0x3000) {
                a0->mUnk_464 = 1;
                a0->mUnk_468 = 0;
                func_0203e5ac(a0, 0, 0);
                func_02026b9c(a0);
            } else if (v6 < func_02028114(a0) * 3) {
                a0->mUnk_464 = 3;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac(a0, 0, 0x8e);
                func_02026504((struct Unk0200e890 *) a0);
            }
            break;
        case 1:
            v7 = func_02028120(a0);
            if (a0->mUnk_3b4.y > (s32) (((s64) v7 * 0x300c + 0x800) >> 12)) {
                func_0203e5ac(a0, 0, 0x85);
            } else {
                v8 = func_02028120(a0);
                if (a0->mUnk_3b4.y > (s32) (((s64) v8 * 0x2008 + 0x800) >> 12)) {
                    func_0203e5ac(a0, 0, 0x86);
                } else {
                    func_0203e5ac(a0, 0, 0x87);
                }
            }
            v9 = func_02028120(a0);
            if (func_02036874(a0, &a0->mUnk_3b4) < (s32) (((s64) v9 * 0x300c + 0x800) >> 12)) {
                a0->mUnk_93 = 0x10;
            } else {
                a0->mUnk_93 = 7;
            }
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x3c) {
                a0->mUnk_464 = 2;
                a0->mUnk_468 = 0;
                v10 = data_0214da84;
                v11 = v10->mUnk_00 * 0x10dcd + 1;
                v10->mUnk_00 = v11;
                if ((u16) ((u32) (v11 << 0x10) >> 0x1f) != 0) {
                    v12 = func_02028114(a0);
                    a0->mUnk_46c = ((s64) v12 * 0x120 + 0x800) >> 12;
                } else {
                    v13 = func_02028114(a0);
                    a0->mUnk_46c = -(s32) (((s64) v13 * 0x120 + 0x800) >> 12);
                }
                a0->mUnk_93 = 5;
                func_0203e5ac(a0, 0, 0x8e);
                func_02025dc4(a0);
            }
            break;
        case 2:
            func_02024fe0((struct Unk0200e890 *) a0, a0->mUnk_46c);
            a0->mUnk_278 = a0->mUnk_26c;
            func_02039128(a0);
            func_02037130(a0, 0x310);
            a0->mUnk_26c = a0->mUnk_278;
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0xf) {
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac(a0, 0, 0x12);
                func_0202674c(a0);
            }
            break;
        case 3:
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x1e) {
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac(a0, 0, 0x12);
                func_0202674c(a0);
            }
            break;
    }
    if (a0->mUnk_fc != 0x64) {
        return;
    }
    func_0203e5e8(a0, 0x4c4);
}

void func_ov004_02165004(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;
    struct Unk0215a070 *v5;
    s32 v7;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        a0->mUnk_260.x = 0;
        a0->mUnk_260.z = 0;
        if (func_0203547c(a0, data_02124d4c[a0->mUnk_468]) != 0) {
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (data_02124d4c[a0->mUnk_468] == -1) {
                a0->mUnk_468 = 0;
            }
            v5 = data_0215a070 ? data_0215a070->mUnk_00 : 0;
            func_02081208(v5, 0x65, (s32(*)())((s32 *) data_02138450)[a0->mUnk_88]);
            func_0208a2b4(&a0->mUnk_95c, -2, 0);
        }
    }
    v7 = func_ov004_02165840_inline(a0, 0);
    if (v7 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02165840_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02165840_inline2(5)) {
                case 0:
                    func_0203e5e8(a0, 0x4ac);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4ad);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4ae);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4af);
                    return;
                case 4:
                    func_0203e5e8(a0, 0x4b0);
                    return;
            }
        } else {
            func_ov004_0216a2dc(a0);
        }
    } else {
        if (a0->mUnk_fc <= 0x96) {
            return;
        }
        func_0203e5e8(a0, 0x4c5);
    }
}

u16 data_ov004_0216e2fc[5] = {100, 5, 100, 10, 5};

static inline s32 func_ov004_02164ee0_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, a1, func_0203b920(a0), a0->mUnk_a5, 1);
    }
    func_02029248(a0);
    return 0;
}

void func_ov004_02164ee0(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    v1 = func_ov004_02164ee0_inline(a0, 0);
    if (v1 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x4c6);
}

void func_ov004_02164d44(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.x = 0x64000;
    a0->mUnk_26c.y = 0;
    a0->mUnk_26c.z = 0;
    func_0203910c(a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    func_02037130(a0, 0x300);
    if (func_02022e04(a0, 0x47) == 0 && func_02022e04(a0, 0x48) == 0) {
        v1 = func_ov004_02164ee0_inline(a0, 0);
        if (v1 != 0) {
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(0);
    }
    func_020a5844();
    func_0203e5e8(a0, 0x4ca);
}

void func_ov004_02164d14(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fc == 0x13) {
        func_0208a56c(func_02027530(a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164ccc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 0x14) {
        func_0208a56c(func_02027530(a0), 1);
    } else if (v1 == 0x20) {
        func_0208a56c(func_02027530(a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164c84(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 0x14) {
        func_0208a56c(func_02027530(a0), 1);
    } else if (v1 == 0x23) {
        func_0208a56c(func_02027530(a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164ab0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v3;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.x = 0x64000;
    a0->mUnk_26c.y = 0;
    a0->mUnk_26c.z = 0;
    func_0203910c(a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    func_02037130(a0, 0x100);
    if (func_02022e04(a0, 0x47) == 0 && func_02022e04(a0, 0x48) == 0) {
        v1 = func_ov004_02164ee0_inline(a0, 0);
        if (v1 != 0) {
            return;
        }
    }
    if (func_020325f8(a0) == 0) {
        return;
    }
    v3 = a0->mUnk_f0;
    switch (v3) {
        default:
            return;
        case 0x53:
            func_020427d4(a0->mUnk_88);
            func_0203e5e8(a0, 0x47b);
            return;
        case 0x54:
            func_ov004_0215a1a8();
            func_02029248(a0);
            a0->mUnk_b0 = a0->mUnk_b0 & ~0x10;
            return;
    }
}

void func_ov004_02164850(struct Unk0200cf88 *a0, s32 a1) {
    s32 v2;
    s16 v6;
    s16 v7;
    struct Unk020138fcB *v8;
    s32 v9;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x -= a0->mUnk_484;
    a0->mUnk_3f0 -= a0->mUnk_484;
    a0->mUnk_3fc -= a0->mUnk_484;
    (a0->mUnk_488)++;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (a0->mUnk_fc == 0x1e) {
        struct Unkov004_02164850Z b20 = {{{0x548, -0x63d, 0xc00}, {0x548, -0x63d, -0xc00}, {0x1000, 0, 0}}};

        v2 = func_02028120(a0);
        v6 = MUL_FIXED12_ROUNDED_S64(v2, 0x133);
        a0->mUnk_464 = func_02009434(a0, 0x2e, 2, 1, 4, 0, &b20.mUnk_00[a1], 0, 0);
        a0->mUnk_468 = func_02009434(a0, 0x2f, 2, 1, 4, 0, &b20.mUnk_00[a1], 0, 0);
        v7 = 0;
        do {
            v8 = a0->mUnk_8fc[(&a0->mUnk_464)[v7]];
            v7++;
            v8->mUnk_50 = v6;
        } while (v7 < 2);
    }
    if (a0->mUnk_fc == 0x3c && func_0211e120() != 0 && a0->mUnk_f0 == 0x4e) {
        func_02029248(a0);
        v9 = (s8) a0->mUnk_b7;
        switch (v9) {
            case 1:
                func_ov004_0215a38c();
                break;
            case 2:
                func_ov004_0215a3c4(1);
                break;
            case 3:
                func_ov004_0215a354();
                break;
        }
        a0->mUnk_b7 = 0;
    }
    if (a0->mUnk_fc == a0->mUnk_46c - 0x32) {
        func_0200925c(a0, 0x2e, 4);
        func_0200925c(a0, 0x2f, 4);
    }
    if (a0->mUnk_fc != a0->mUnk_46c) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x486));
}

void func_ov004_02164734(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    func_0202507c(a0, 0xe, 0x28, ((s64) v1 * 0x9d + 0x800) >> 12);
    v2 = func_02028114(a0);
    func_02024d30(a0, 0x11, 0x23, ((s64) v2 * -0x44 + 0x800) >> 12);
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x483);
}

void func_ov004_02164614(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    func_0202507c(a0, 0xe, 0x28, ((s64) v1 * 0x9d + 0x800) >> 12);
    v2 = func_02028114(a0);
    func_02024d30(a0, 0x11, 0x23, -(s32) (((s64) v2 * -0x44 + 0x800) >> 12));
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x484);
}

void func_ov004_02164580(struct Unk0200cf88 *a0) {
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x485);
}

void func_ov004_02164570(void *a0) {
    func_ov004_02164850(a0, 0);
}

void func_ov004_02164560(void *a0) {
    func_ov004_02164850(a0, 1);
}

void func_ov004_02164550(void *a0) {
    func_ov004_02164850(a0, 2);
}

void func_ov004_021643d4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;

    v1 = func_02028114(a0);
    func_0202507c(a0, 1, 0x17, ((s64) v1 * 0xba + 0x800) >> 12);
    v2 = func_02028114(a0);
    func_02024d30(a0, 3, 0x18, ((s64) v2 * 0x3a + 0x800) >> 12);
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.x = a0->mUnk_2a0.x - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0208dae8(1);
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v3->mUnk_00 = v4;
    v5 = (u32) (v4 << 0x10) >> 0x1f;
    switch (v5) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x48d);
            return;
        case 1:
            func_0203e5e8(a0, 0x48e);
            return;
    }
}
