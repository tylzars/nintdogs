#include "main/code_0202b090.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0202a610.h"
#include "code_020681f8.h"

// non-matching: size: 16 bytes smaller (0x864 vs 0x874); 79 words differ (first +0x18)
void func_0202b090(struct Unk0202b090 *a0) {
    s32 v1;
    struct Unk0202b090Z *v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    u16 v17;
    struct Unk0214da84 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unk0214da84 *v22;
    s32 v23;
    u16 v24;
    struct Unk0214da84 *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    struct Unk0214da84 *v29;
    s32 v30;
    u16 v31;
    struct Unk0214da84 *v32;
    s32 v33;
    s32 v34;
    s32 v35;
    struct Unk0214da84 *v36;
    s32 v37;
    u16 v38;
    struct Unk0214da84 *v39;
    s32 v40;
    s32 v41;
    s32 v42;
    struct Unk0214da84 *v43;
    s32 v44;
    u16 v45;
    struct Unk0214da84 *v46;
    s32 v47;
    s32 v48;
    s32 v49;
    struct Unk0214da84 *v50;
    s32 v51;
    u16 v52;
    struct Unk0214da84 *v53;
    s32 v54;
    s32 v55;
    s32 v56;
    struct Unk0214da84 *v57;
    s32 v58;
    u16 v59;
    struct Unk0202b090Z b0;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x264 && v1 <= 0x26b) {
        a0->mUnk_fa = 0;
        return;
    }
    v2 = &b0;
    v2->mUnk_00 = a0->mUnk_490;
    VEC_Subtract((Vec3 *) a0->mUnk_2a0, (Vec3 *) v2, (Vec3 *) v2);
    v3 = func_02009c1c((struct Unk0206ab00 *) (&b0), &a0->mUnk_1a4, &a0->mUnk_18c);
    switch (v3) {
        case 0:
            v4 = data_0214da84;
            v5 = v4->mUnk_00 * 0x10dcd + 1;
            v4->mUnk_00 = v5;
            if ((u16) ((u32) ((u16) v5 * 3) >> 0x10) == 0) {
                v6 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v7 = v6 >= 1 && v6 <= 3;
                v8 = data_0214da84;
                v9 = v8->mUnk_00 * 0x10dcd + 1;
                v8->mUnk_00 = v9;
                v10 = (u32) ((u16) (v7 + 2) * (u16) v9) >> 0x10;
                switch (v10) {
                    default:
                        if (v10 == 2) {
                            a0->mUnk_ea = 0x26a;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x266;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x268;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x264;
            }
            a0->mUnk_fa = 0;
            return;
        case 1:
            v11 = data_0214da84;
            v12 = v11->mUnk_00 * 0x10dcd + 1;
            v11->mUnk_00 = v12;
            if ((u16) ((u32) ((u16) v12 * 3) >> 0x10) == 0) {
                v13 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v14 = v13 >= 1 && v13 <= 3;
                v15 = data_0214da84;
                v16 = v15->mUnk_00 * 0x10dcd + 1;
                v15->mUnk_00 = v16;
                v17 = (u32) ((u16) (v14 + 2) * (u16) v16) >> 0x10;
                switch (v17) {
                    default:
                        if (v17 == 2) {
                            a0->mUnk_ea = 0x26b;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x267;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x269;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x264;
            }
            a0->mUnk_fa = 0;
            return;
        case 2:
            v18 = data_0214da84;
            v19 = v18->mUnk_00 * 0x10dcd + 1;
            v18->mUnk_00 = v19;
            if ((u16) ((u32) ((u16) v19 * 3) >> 0x10) == 0) {
                v20 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v21 = v20 >= 1 && v20 <= 3;
                v22 = data_0214da84;
                v23 = v22->mUnk_00 * 0x10dcd + 1;
                v22->mUnk_00 = v23;
                v24 = (u32) ((u16) (v21 + 2) * (u16) v23) >> 0x10;
                switch (v24) {
                    default:
                        if (v24 == 2) {
                            a0->mUnk_ea = 0x26a;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x266;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x268;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x265;
            }
            a0->mUnk_fa = 0;
            return;
        case 3:
            v25 = data_0214da84;
            v26 = v25->mUnk_00 * 0x10dcd + 1;
            v25->mUnk_00 = v26;
            if ((u16) ((u32) ((u16) v26 * 3) >> 0x10) == 0) {
                v27 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v28 = v27 >= 1 && v27 <= 3;
                v29 = data_0214da84;
                v30 = v29->mUnk_00 * 0x10dcd + 1;
                v29->mUnk_00 = v30;
                v31 = (u32) ((u16) (v28 + 2) * (u16) v30) >> 0x10;
                switch (v31) {
                    default:
                        if (v31 == 2) {
                            a0->mUnk_ea = 0x26b;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x267;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x269;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x265;
            }
            a0->mUnk_fa = 0;
            return;
        case 4:
            v32 = data_0214da84;
            v33 = v32->mUnk_00 * 0x10dcd + 1;
            v32->mUnk_00 = v33;
            if ((u16) ((u32) ((u16) v33 * 3) >> 0x10) == 0) {
                a0->mUnk_ea = 0x264;
            } else {
                v34 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v35 = v34 >= 1 && v34 <= 3;
                v36 = data_0214da84;
                v37 = v36->mUnk_00 * 0x10dcd + 1;
                v36->mUnk_00 = v37;
                v38 = (u32) ((u16) (v35 + 2) * (u16) v37) >> 0x10;
                switch (v38) {
                    default:
                        if (v38 == 2) {
                            a0->mUnk_ea = 0x26a;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x266;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x268;
                        break;
                }
            }
            a0->mUnk_fa = 0;
            return;
        case 5:
            v39 = data_0214da84;
            v40 = v39->mUnk_00 * 0x10dcd + 1;
            v39->mUnk_00 = v40;
            if ((u16) ((u32) ((u16) v40 * 3) >> 0x10) == 0) {
                a0->mUnk_ea = 0x265;
            } else {
                v41 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v42 = v41 >= 1 && v41 <= 3;
                v43 = data_0214da84;
                v44 = v43->mUnk_00 * 0x10dcd + 1;
                v43->mUnk_00 = v44;
                v45 = (u32) ((u16) (v42 + 2) * (u16) v44) >> 0x10;
                switch (v45) {
                    default:
                        if (v45 == 2) {
                            a0->mUnk_ea = 0x26a;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x266;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x268;
                        break;
                }
            }
            a0->mUnk_fa = 0;
            return;
        case 6:
            v46 = data_0214da84;
            v47 = v46->mUnk_00 * 0x10dcd + 1;
            v46->mUnk_00 = v47;
            if ((u16) ((u32) ((u16) v47 * 3) >> 0x10) == 0) {
                a0->mUnk_ea = 0x264;
            } else {
                v48 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v49 = v48 >= 1 && v48 <= 3;
                v50 = data_0214da84;
                v51 = v50->mUnk_00 * 0x10dcd + 1;
                v50->mUnk_00 = v51;
                v52 = (u32) ((u16) (v49 + 2) * (u16) v51) >> 0x10;
                switch (v52) {
                    default:
                        if (v52 == 2) {
                            a0->mUnk_ea = 0x26b;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x267;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x269;
                        break;
                }
            }
            a0->mUnk_fa = 0;
            return;
        case 7:
            v53 = data_0214da84;
            v54 = v53->mUnk_00 * 0x10dcd + 1;
            v53->mUnk_00 = v54;
            if ((u16) ((u32) ((u16) v54 * 3) >> 0x10) == 0) {
                a0->mUnk_ea = 0x265;
            } else {
                v55 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                v56 = v55 >= 1 && v55 <= 3;
                v57 = data_0214da84;
                v58 = v57->mUnk_00 * 0x10dcd + 1;
                v57->mUnk_00 = v58;
                v59 = (u32) ((u16) (v56 + 2) * (u16) v58) >> 0x10;
                switch (v59) {
                    default:
                        if (v59 == 2) {
                            a0->mUnk_ea = 0x26b;
                        }
                        break;
                    case 0:
                        a0->mUnk_ea = 0x267;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x269;
                        break;
                }
            }
            a0->mUnk_fa = 0;
            return;
        default:
            return;
    }
}
