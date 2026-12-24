#include "ov003/code_02196f4c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02027884.h"
#include "code_0202a610.h"
#include "code_02033bf4.h"
#include "code_02034430.h"
#include "code_020362a8.h"
#include "code_02037a8c.h"
#include "code_0203de80.h"
#include "code_020a6d78.h"
#include "code_020ab418.h"
#include "code_020ae108.h"
#include "ov003/code_0219803c.h"

// non-matching: size: 84 bytes larger (0x1144 vs 0x10f0); 469 words differ (first +0x18)
s32 func_ov003_02196f4c(struct Unk02027f7c *a0, s32 a1, s32 a2, struct Unk0202a610 *a3) {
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
    struct Unk0214da84 *v13;
    s32 v14;
    u16 v15;
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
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
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    struct Unk0214da84 *v52;
    s32 v53;
    u16 v54;
    struct Unk0214da84 *v55;
    s32 v56;
    u16 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    struct Unk0214da84 *v61;
    s32 v62;
    u16 v63;
    struct Unk0214da84 *v64;
    s32 v65;
    u16 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    struct Unkov003_02196f4cZ b0;
    struct Unkov003_02196f4cY b12;
    struct Unkov003_02196f4cX b24;

    if (!a3) {
        return 0;
    }
    v1 = a3->mUnk_90;
    v2 = v1 == 0 || v1 == 2 ? 1 : a3->mUnk_94 == 0x35 && func_020abb3c(a3) == 0;
    if (v2 != 0) {
        return 0;
    }
    v3 = func_020362a8(a0, a3);
    if (func_02034430(a0, a3, 1) != 0) {
        v4 = a0->mUnk_b6;
        if ((v4 & 2) != 0) {
            a0->mUnk_b6 = v4 & ~2;
            v5 = 1;
        } else {
            v5 = 0;
        }
        if (v5 != 0) {
            func_02027e54((struct Unk02014188 *) a0, 1, 0x32);
            func_02027e54((struct Unk02014188 *) a0, 0, 0x19);
        }
    }
    v6 = a3->mUnk_96;
    if (v6 == 0xe && a3->mUnk_90 == 6) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x436);
        return 1;
    }
    if ((u16) v6 <= 1) {
        v7 = func_020aba98(a3);
        v8 = (s32) (((s64) v7 * 0xc00 + 0x800) >> 12);
        if (a1 >= (s32) (((s64) v8 * v8 + 0x800) >> 12)) {
            return 0;
        }
        func_0202a610(a0, a3);
        return 1;
    }
    if (v6 == 5 && a3->mUnk_90 != 3) {
        b0.mUnk_00 = a3->mUnk_b0;
        b12.mUnk_00 = a3->mUnk_bc;
        v67 = b0.mUnk_00.mUnk_04;
        if (v67 > 0) {
            if (b12.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x400) {
                return 0;
            }
            v68 = a2 + 0x1000;
            v69 = func_02028114(a0);
            v70 = (s32) (((s64) v68 * v69 + 0x800) >> 12);
            if (a1 > (s32) (((s64) v70 * v70 + 0x800) >> 12)) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ea);
                return 1;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f5);
            return 1;
        }
        v71 = func_ov003_0219803c(a0, b12.mUnk_00.mUnk_00.mUnk_00.mUnk_04, v67, a3);
        switch (v71) {
            case 0:
            case 4:
            default:
                return 0;
            case 1:
                if (func_02033ff0(a0) == 0) {
                    return 0;
                }
                v72 = func_020ae22c(a3);
                v73 = a2 + 0x4000;
                v74 = func_02028114(a0);
                v75 = 0;
                v76 = (s32) (((s64) v73 * v74 + 0x800) >> 12);
                if (a1 >= (s32) (((s64) v76 * v76 + 0x800) >> 12)) {
                    return v75;
                }
                v77 = a0->mUnk_b6;
                if ((v77 & 4) != 0) {
                    a0->mUnk_b6 = v77 & ~4;
                    v75 = 1;
                }
                if (v75 != 0) {
                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                }
                if (v72 != 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e9);
                } else {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e4);
                }
                return 1;
            case 2:
                if (func_02033ff0(a0) == 0) {
                    return 0;
                }
                v78 = a2 + 0x9000;
                v79 = func_02028114(a0);
                v80 = 0;
                v81 = (s32) (((s64) v78 * v79 + 0x800) >> 12);
                if (a1 >= (s32) (((s64) v81 * v81 + 0x800) >> 12)) {
                    return v80;
                }
                v82 = a0->mUnk_b6;
                if ((v82 & 4) != 0) {
                    a0->mUnk_b6 = v82 & ~4;
                    v80 = 1;
                }
                if (v80 != 0) {
                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                }
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e6);
                return 1;
            case 3:
                if (func_02033ff0(a0) == 0) {
                    return 0;
                }
                v83 = a2 + 0x6000;
                v84 = func_02028114(a0);
                v85 = 0;
                v86 = (s32) (((s64) v83 * v84 + 0x800) >> 12);
                if (a1 >= (s32) (((s64) v86 * v86 + 0x800) >> 12)) {
                    return v85;
                }
                v87 = a0->mUnk_b6;
                if ((v87 & 4) != 0) {
                    a0->mUnk_b6 = v87 & ~4;
                    v85 = 1;
                }
                if (v85 != 0) {
                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                }
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e8);
                return 1;
            case 5:
                v88 = a2 + 0x1000;
                v89 = func_02028114(a0);
                v90 = (s32) (((s64) v88 * v89 + 0x800) >> 12);
                if (a1 > (s32) (((s64) v90 * v90 + 0x800) >> 12)) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e2);
                    return 1;
                }
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                return 1;
            case 6:
                v91 = a2 + 0x1000;
                v92 = func_02028114(a0);
                v93 = (s32) (((s64) v91 * v92 + 0x800) >> 12);
                if (a1 > (s32) (((s64) v93 * v93 + 0x800) >> 12)) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ea);
                    return 1;
                }
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f5);
                return 1;
        }
    } else if (v6 == 3) {
        switch (v3) {
            default:
                if (v3 != 2) {
                    return 0;
                }
                v9 = a2 + 0x168f;
                v10 = func_02028114(a0);
                v11 = (s32) (((s64) v9 * v10 + 0x800) >> 12);
                if (a1 >= (s32) (((s64) v11 * v11 + 0x800) >> 12)) {
                    return 0;
                }
                v12 = func_020a7248(a0, (s32) a3);
                switch (v12) {
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                        return 1;
                    case 1:
                        v13 = data_0214da84;
                        v14 = v13->mUnk_00 * 0x10dcd + 1;
                        v13->mUnk_00 = v14;
                        v15 = (u32) (v14 << 0x10) >> 0x1f;
                        switch (v15) {
                            case 0:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ee);
                                return 1;
                            case 1:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ef);
                                return 1;
                            default:
                                return 0;
                        }
                        break;
                    default:
                        return 0;
                }
                break;
            case 1:
                v16 = data_0214da84;
                v17 = v16->mUnk_00 * 0x10dcd + 1;
                v18 = (u32) ((u16) v17 * 5) >> 0x10;
                v16->mUnk_00 = v17;
                switch (v18) {
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x403);
                        return 1;
                    case 1:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                        return 1;
                    case 2:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                        return 1;
                    case 3:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x402);
                        return 1;
                    case 4:
                        func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x406));
                        return 1;
                    default:
                        return 0;
                }
                break;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x3cd));
                return 1;
        }
    } else {
        v19 = a3->mUnk_90;
        if (v19 != 5 && v19 != 6 && v19 != 8) {
            switch (v3) {
                default:
                    if (v3 != 2) {
                        return 0;
                    }
                    b24.mUnk_00 = a3->mUnk_bc;
                    if (func_02027c58(a0, 0) != 0) {
                        v20 = func_ov003_02198230(a0, b24.mUnk_00.mUnk_00.mUnk_00.mUnk_04);
                        switch (v20) {
                            case 0:
                            default:
                                return 0;
                            case 1:
                                v21 = a2 + 0x4000;
                                v22 = func_02028114(a0);
                                v23 = 0;
                                v24 = (s32) (((s64) v21 * v22 + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v24 * v24 + 0x800) >> 12)) {
                                    return v23;
                                }
                                v25 = a0->mUnk_b6;
                                if ((v25 & 4) != 0) {
                                    a0->mUnk_b6 = v25 & ~4;
                                    v23 = 1;
                                }
                                if (v23 != 0) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e3);
                                return 1;
                            case 2:
                                v26 = a2 + 0x9000;
                                v27 = func_02028114(a0);
                                v28 = 0;
                                v29 = (s32) (((s64) v26 * v27 + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v29 * v29 + 0x800) >> 12)) {
                                    return v28;
                                }
                                v30 = a0->mUnk_b6;
                                if ((v30 & 4) != 0) {
                                    a0->mUnk_b6 = v30 & ~4;
                                    v28 = 1;
                                }
                                if (v28 != 0) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e5);
                                return 1;
                            case 3:
                                v31 = a2 + 0x6000;
                                v32 = func_02028114(a0);
                                v33 = 0;
                                v34 = (s32) (((s64) v31 * v32 + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v34 * v34 + 0x800) >> 12)) {
                                    return v33;
                                }
                                v35 = a0->mUnk_b6;
                                if ((v35 & 4) != 0) {
                                    a0->mUnk_b6 = v35 & ~4;
                                    v33 = 1;
                                }
                                if (v33 != 0) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e7);
                                return 1;
                            case 4:
                                if (a3->mUnk_90 != 3) {
                                    return 0;
                                }
                                v36 = a2 + 0x4000;
                                v37 = func_02028114(a0);
                                v38 = 0;
                                v39 = (s32) (((s64) v36 * v37 + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v39 * v39 + 0x800) >> 12)) {
                                    return v38;
                                }
                                v40 = a0->mUnk_b6;
                                if ((v40 & 4) != 0) {
                                    a0->mUnk_b6 = v40 & ~4;
                                    v38 = 1;
                                }
                                if (v38 != 0) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e3);
                                return 1;
                            case 5:
                                v41 = a2 + 0x1000;
                                v42 = func_02028114(a0);
                                v43 = (s32) (((s64) v41 * v42 + 0x800) >> 12);
                                if (a1 > (s32) (((s64) v43 * v43 + 0x800) >> 12)) {
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e2);
                                    return 1;
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                                return 1;
                            case 6:
                                v44 = a2 + 0x1000;
                                v45 = func_02028114(a0);
                                v46 = (s32) (((s64) v44 * v45 + 0x800) >> 12);
                                if (a1 > (s32) (((s64) v46 * v46 + 0x800) >> 12)) {
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ea);
                                    return 1;
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f5);
                                return 1;
                        }
                    } else {
                        v47 = func_ov003_02198230(a0, b24.mUnk_00.mUnk_00.mUnk_00.mUnk_04);
                        switch (v47) {
                            default:
                                return 0;
                            case 4:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ec);
                                return 1;
                            case 5:
                                v48 = a2 + 0x168f;
                                v49 = func_02028114(a0);
                                v50 = (s32) (((s64) v48 * v49 + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v50 * v50 + 0x800) >> 12)) {
                                    return 0;
                                }
                                v51 = func_020a7248(a0, (s32) a3);
                                switch (v51) {
                                    case 0:
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                                        return 1;
                                    case 1:
                                        v52 = data_0214da84;
                                        v53 = v52->mUnk_00 * 0x10dcd + 1;
                                        v52->mUnk_00 = v53;
                                        v54 = (u32) (v53 << 0x10) >> 0x1f;
                                        switch (v54) {
                                            case 0:
                                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ee);
                                                return 1;
                                            case 1:
                                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ef);
                                                return 1;
                                            default:
                                                return 0;
                                        }
                                        break;
                                    default:
                                        return 0;
                                }
                                break;
                            case 6:
                                v55 = data_0214da84;
                                v56 = v55->mUnk_00 * 0x10dcd + 1;
                                v55->mUnk_00 = v56;
                                v57 = (u32) ((u16) v56 * 0x14) >> 0x10;
                                switch (v57) {
                                    case 0:
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                                        return 1;
                                    case 1:
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                                        return 1;
                                    default:
                                        v58 = a2 + 0x168f;
                                        v59 = func_02028114(a0);
                                        v60 = (s32) (((s64) v58 * v59 + 0x800) >> 12);
                                        if (a1 >= (s32) (((s64) v60 * v60 + 0x800) >> 12)) {
                                            return 0;
                                        }
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ed);
                                        return 1;
                                }
                                break;
                        }
                    }
                    break;
                case 1:
                    v61 = data_0214da84;
                    v62 = v61->mUnk_00 * 0x10dcd + 1;
                    v63 = (u32) ((u16) v62 * 5) >> 0x10;
                    v61->mUnk_00 = v62;
                    switch (v63) {
                        case 0:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x403);
                            return 1;
                        case 1:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                            return 1;
                        case 2:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                            return 1;
                        case 3:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x402);
                            return 1;
                        case 4:
                            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x406));
                            return 1;
                        default:
                            return 0;
                    }
                    break;
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x3cd));
                    return 1;
            }
        } else {
            v64 = data_0214da84;
            v65 = v64->mUnk_00 * 0x10dcd + 1;
            v66 = (u32) (v65 << 0x10) >> 0x1e;
            v64->mUnk_00 = v65;
            switch (v66) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x403);
                    return 1;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                    return 1;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                    return 1;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x402);
                    return 1;
                default:
                    return 0;
            }
        }
    }
}
