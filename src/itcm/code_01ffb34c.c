#include "itcm/code_01ffb34c.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_0201fcf8.h"
#include "code_02006724.h"
#include "code_02026bfc.h"
#include "code_02034b38.h"
#include "code_020362a8.h"
#include "code_02041914.h"
#include "code_02041bfc.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_0205ece8.h"
#include "code_02066fe4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208a664.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "itcm/code_01ffde40.h"
#include "main/code_0203aa00.h"
#include "main/code_0203ec80.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020dbb00.h"
#include "code_0202a610.h"
#include "main/code_0202b090.h"
#include "code_0202b904.h"
#include "code_0202ba94.h"
#include "code_02033bf4.h"

static inline s32 func_01ffb34c_inline15(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED_S64(a0, a1);
}

static inline s32 func_01ffb34c_inline(struct Unk01ffb34c *p) {
    if (p->mUnk_f0 >= 4 && p->mUnk_f0 <= 8) {
        return 1;
    }
    if (p->mUnk_f0 == 0x57) {
        return 1;
    }
    if (p->mUnk_ea >= 0xf && p->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (p->mUnk_ea >= 0x119 && p->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_01ffb34c_inline2(struct Unk01ffb34c *p) {
    if (func_01ffb34c_inline(p)) {
        return 0;
    }
    if (p->mUnk_ea >= 0x478 && p->mUnk_ea <= 0x47e) {
        return 0;
    }
    if (p->mUnk_ea >= 0x4c7 && p->mUnk_ea <= 0x4ca) {
        return 0;
    }
    if (p->mUnk_f0 == 0x53) {
        return 0;
    }
    if (p->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline s32 func_01ffb34c_inline3(s32 a0) {
    enum { K0 } v1 = 0;

    if (a0 > 0xc && a0 < 0x6f) {
        v1 = 1;
    }
    return v1;
}

static inline u16 func_01ffb34c_inline16(void) {
    s32 v1;

    v1 = data_0214da84->mUnk_00 * 0x10dcd + 1;
    data_0214da84->mUnk_00 = v1;
    return v1 & 0xfff;
}

static inline s32 func_01ffb34c_inline4(s32 a0) {
    return func_01ffb34c_inline15((s16) func_01ffb34c_inline16(), data_02139afc[a0]);
}

static inline void func_01ffb34c_inline5(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline void func_01ffb34c_inline6(void) {
    s8 i;
    s32 v1;

    if (func_020a5d38()) {
        v1 = 1;
        for (i = 0; i < 3; i++) {
            if (func_020dc3c8(data_0214da80, i) != -1) {
                v1 = 0;
                break;
            }
        }
        if (v1) {
            func_020a5a1c(1, -1);
            {
                struct Unk020b89fc *v2 = &func_020a5fcc()->mUnk_88;

                v2->mUnk_6c = 0;
            }
        }
    }
}

static inline s32 func_01ffb34c_inline7(struct Unk01ffb34c *p) {
    if (p->mUnk_f0 >= 0xa && p->mUnk_f0 < 0x6f) {
        return 1;
    }
    return 0;
}

static inline s32 func_01ffb34c_inline8(struct Unk01ffb34c *p) {
    if (func_01ffb34c_inline7(p)) {
        return 1;
    }
    if (p->mUnk_f0 >= 4 && p->mUnk_f0 <= 8) {
        return 1;
    }
    if (p->mUnk_ea >= 0x37c && p->mUnk_ea <= 0x3af) {
        return 1;
    }
    if (p->mUnk_ea >= 0xec && p->mUnk_ea <= 0x254) {
        return 1;
    }
    return 0;
}

static inline s32 func_01ffb34c_inline9(struct Unk01ffb34c *p) {
    s32 v1 = 1;

    if (p->mUnk_88 != func_020a5d54() && p->mUnk_88 != data_0214da84->mUnk_07) {
        v1 = 0;
    }
    return v1;
}

static inline s32 func_01ffb34c_inline10(struct Unk01ffb34c *p, s32 a1) {
    struct Unk020c95fcV *v1;

    if (p->mUnk_162[a1] == p->mUnk_152[a1]) {
        v1 = &p->mUnk_74[data_02139b78[a1].mUnk_00];
        if (v1) {
            if (p->mUnk_be[a1] > 0) {
                if ((v1->mUnk_20 >> 12) >= (s16) v1->mUnk_18 - 1) {
                    return 1;
                }
            } else {
                if ((v1->mUnk_20 >> 12) <= 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

static inline void func_01ffb34c_inline11(struct Unk01ffb34c *p) {
    if (p->mUnk_152[2] != p->mUnk_162[2] && p->mUnk_152[2] != p->mUnk_14c) {
        p->mUnk_14c = p->mUnk_152[2];
        p->mUnk_152[2] = p->mUnk_162[2];
    }
    if (func_01ffb34c_inline10(p, 2)) {
        p->mUnk_ad = 1;
    }
    if (p->mUnk_ad == 1) {
        p->mUnk_152[2] = p->mUnk_14c;
    }
}

static inline void func_01ffb34c_inline12(struct Unk01ffb34c *p, s32 a1) {
    if (p->mUnk_152[2] != p->mUnk_162[2] && p->mUnk_152[2] != a1) {
        p->mUnk_14c = p->mUnk_152[2];
        p->mUnk_152[2] = a1;
    }
}

static inline void func_01ffb34c_inline13(struct Unk01ffb34c *p) {
    struct Unk020c95fcV *v1;

    v1 = &p->mUnk_74[2];
    if (v1) {
        p->mUnk_150 = v1->mUnk_20 >> 12;
    }
    func_0203e138(data_0214da84->mUnk_7420, p->mUnk_88);
}

static inline void func_01ffb34c_inline14(s32 a0) {
    s16 i;

    if ((s8) data_0214da84->mUnk_16[a0] != -1) {
        for (i = 0; i < 3; i++) {
            if ((s8) data_0214da84->mUnk_16[i] > (s8) data_0214da84->mUnk_16[a0]) {
                data_0214da84->mUnk_16[i] = (s8) data_0214da84->mUnk_16[i] - 1;
            }
        }
        data_0214da84->mUnk_15 = data_0214da84->mUnk_15 - 1;
        ((s8 *) data_0214da84->mUnk_16)[a0] = -1;
    }
}

void func_01ffb34c(void *a0) {
    struct Unk01ffb34c *p = a0;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 i;
    s16 v5[2];
    s16 v6[2];
    char v10[0x80];
    struct Unk0214da84 *v44;
    s16 j;
    s16 k;
    void *v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s16 v36;
    s16 v37;
    s32 v38;
    s32 v39;
    s32 v30;
    s32 v29;
    const struct Unk0212c9dc *v28;
    struct Unk020c8068 *v27;

    v1 = p->mUnk_98;
    v4 = p->mUnk_93;
    v2 = p->mUnk_99;
    v3 = p->mUnk_97;
    for (i = 0; i < 2; i++) {
        v5[i] = p->mUnk_8f[i];
        v6[i] = p->mUnk_91[i];
    }
    p->mUnk_2ac = p->mUnk_2a0;
    p->mUnk_12c = p->mUnk_9e8->mUnk_64e;
    p->mUnk_ac = 1;
    if (data_0213a1a4[p->mUnk_fa]) {
        if (func_01ffb34c_inline2(p)) {
            func_02009220(a0);
            data_0213a1a4[p->mUnk_fa](p);
            func_020dc250(data_0214da80, p->mUnk_88);
            func_01ffb34c_inline6();
            func_01ffb34c_inline14(p->mUnk_88);
            if (func_01ffb34c_inline3(p->mUnk_f0)) {
                p->mUnk_a8 = 0;
                p->mUnk_112 = 0;
                p->mUnk_f0 = 0x6f;
                p->mUnk_a5 = 0;
                p->mUnk_a3 = 0;
            }
        } else {
            p->mUnk_fa = 0;
        }
    }
    p->mUnk_94c = func_020a66e0(p->mUnk_88);
    func_0203b474(a0);
    {
        struct Unk020c95fcV *v11 = p->mUnk_74;
        struct Unk020c93d4 *v12 = p->mUnk_7c;
        s32 v14;
        s32 v15;
        s32 v16;
        s32 v17;
        s16 j;

        func_0203b934(a0);
        p->mUnk_260.y += p->mUnk_25c;
        if ((p->mUnk_924 & 0x40000000) || p->mUnk_ab) {
            p->mUnk_260.x = func_01ffb34c_inline15(p->mUnk_260.x, p->mUnk_258);
            p->mUnk_260.z = func_01ffb34c_inline15(p->mUnk_260.z, p->mUnk_258);
            if ((p->mUnk_260.x > 0 ? p->mUnk_260.x : -p->mUnk_260.x) <= 2) {
                p->mUnk_260.x = 0;
            }
            if ((p->mUnk_260.z > 0 ? p->mUnk_260.z : -p->mUnk_260.z) <= 2) {
                p->mUnk_260.z = 0;
            }
        }
        p->mUnk_9c = 0;
        p->mUnk_14e = v11->mUnk_20 >> 12;
        data_02137084[p->mUnk_ea](p);
        func_01ff832c(p->mUnk_250, &p->mUnk_1a4, &p->mUnk_260, &p->mUnk_260);
        VEC_Add(&p->mUnk_2a0, &p->mUnk_260, &p->mUnk_2a0);
        if (p->mUnk_91c > p->mUnk_920) {
            p->mUnk_91c -= 0xcd;
            if (p->mUnk_91c < p->mUnk_920) {
                p->mUnk_91c = p->mUnk_920;
            }
        } else if (p->mUnk_91c < p->mUnk_920) {
            p->mUnk_91c += 0xcd;
            if (p->mUnk_91c > p->mUnk_920) {
                p->mUnk_91c = p->mUnk_920;
            }
        }
        switch (p->mUnk_162[0]) {
            case 0x10:
                if (p->mUnk_100 > 0xa && p->mUnk_14e < 0x1c) {
                    if (p->mUnk_91[0] != 6) {
                        p->mUnk_3f0[0] = p->mUnk_30c[0];
                    }
                    p->mUnk_91[0] = 6;
                } else {
                    p->mUnk_91[0] = 8;
                }
                if (p->mUnk_100 > 0xa && p->mUnk_14e >= 0x1e) {
                    if (p->mUnk_91[1] != 6) {
                        p->mUnk_3f0[1] = p->mUnk_30c[1];
                    }
                    p->mUnk_91[1] = 6;
                } else {
                    p->mUnk_91[1] = 8;
                }
                break;
            case 0x11:
                if (p->mUnk_100 > 0xa && p->mUnk_14e < 0x12) {
                    if (p->mUnk_91[0] != 6) {
                        p->mUnk_3f0[0] = p->mUnk_30c[0];
                    }
                    p->mUnk_91[0] = 6;
                } else {
                    p->mUnk_91[0] = 8;
                }
                if (p->mUnk_100 > 0xa && p->mUnk_14e >= 0x14) {
                    if (p->mUnk_91[1] != 6) {
                        p->mUnk_3f0[1] = p->mUnk_30c[1];
                    }
                    p->mUnk_91[1] = 6;
                } else {
                    p->mUnk_91[1] = 8;
                }
                break;
            case 0x12:
                if (p->mUnk_100 > 0xa && p->mUnk_14e >= 0 && p->mUnk_14e < 6) {
                    if (p->mUnk_91[0] != 7) {
                        p->mUnk_3f0[0] = p->mUnk_30c[0];
                    }
                    p->mUnk_91[0] = 7;
                } else {
                    p->mUnk_91[0] = 9;
                }
                if (p->mUnk_100 > 0xa && p->mUnk_14e >= 0xf && p->mUnk_14e < 0x15) {
                    if (p->mUnk_91[1] != 7) {
                        p->mUnk_3f0[1] = p->mUnk_30c[1];
                    }
                    p->mUnk_91[1] = 7;
                } else {
                    p->mUnk_91[1] = 9;
                }
                break;
            default: {
                s16 j;

                for (j = 0; j < 2; j++) {
                    if (p->mUnk_91[j] == 6) {
                        p->mUnk_91[j] = 8;
                    }
                    if (p->mUnk_91[j] == 7) {
                        p->mUnk_91[j] = 9;
                    }
                }
                break;
            }
        }
        if (p->mUnk_9c == 0) {
            p->mUnk_818 = func_01ffb34c_inline15(p->mUnk_818, 0xcd0);
            p->mUnk_248 = func_01ffb34c_inline15(p->mUnk_248, 0xcd0);
        }
        {
            s16 j;
            struct Unk01ffb34cG *v13;
            s32 v14;
            s32 v15;
            s32 v16;

            for (j = 0; j < 2; j++) {
                v13 = &data_02139f0c[p->mUnk_91[j]];
                v14 = v13->mUnk_00;
                v15 = v13->mUnk_04;
                v16 = v13->mUnk_08;
                if ((p->mUnk_91[j] != 0 || (v6[j] != 8 && v6[j] != 8)) && p->mUnk_91[j] != v6[j]) {
                    p->mUnk_440[j] = 0;
                    p->mUnk_448[j] = 0;
                }
                if (p->mUnk_440[j] < v14) {
                    p->mUnk_440[j] += v15;
                    if (p->mUnk_440[j] > v14) {
                        p->mUnk_440[j] = v14;
                    }
                }
                if (p->mUnk_448[j] < v14) {
                    p->mUnk_448[j] += v16;
                    if (p->mUnk_448[j] > v14) {
                        p->mUnk_448[j] = v14;
                    }
                }
            }
        }
        {
            s16 j;
            s32 v14;
            s32 v15;

            for (j = 0; j < 2; j++) {
                switch (p->mUnk_8f[j]) {
                    case 0:
                        v14 = 0x1000;
                        v15 = 0x80;
                        break;
                    default:
                        v14 = 0x400;
                        v15 = 0x80;
                        break;
                }
                if (p->mUnk_8f[j] != v5[j]) {
                    p->mUnk_438[j] = 0;
                }
                if (p->mUnk_438[j] < v14) {
                    p->mUnk_438[j] += v15;
                    if (p->mUnk_438[j] > v14) {
                        p->mUnk_438[j] = v14;
                    }
                }
            }
        }
        {
            s32 v18 = data_0213a47c[p->mUnk_93].mUnk_00;
            s32 v19 = data_0213a480[p->mUnk_93].mUnk_00;
            s32 v20 = data_0213a484[p->mUnk_93].mUnk_00;
            s32 v21 = data_0213a488[p->mUnk_93].mUnk_00;

            if (data_02139ea8[p->mUnk_93]) {
                data_02139ea8[p->mUnk_93](p);
            }
            if (p->mUnk_93 != v4) {
                p->mUnk_450 = 0;
                p->mUnk_454 = 0;
            }
            if (p->mUnk_450 < v18) {
                p->mUnk_450 += v19;
                if (p->mUnk_450 > v18) {
                    p->mUnk_450 = v18;
                }
            }
            if (p->mUnk_454 < v20) {
                p->mUnk_454 += v21;
                if (p->mUnk_454 > v20) {
                    p->mUnk_454 = v20;
                }
            }
        }
        func_0203647c(a0);
        {
            s32 v7[3] = {0};

            v17 = 0;
            switch (p->mUnk_98) {
                case 1:
                    v14 = p->mUnk_fe + p->mUnk_88 * 2;
                    v17 = func_01ffb34c_inline15(data_02124e64[((v14 % 24) * 0xaaa) >> 4].mUnk_00[0], 0x2000);
                    break;
                case 2:
                    v14 = p->mUnk_fe + p->mUnk_88 * 2;
                    v17 = func_01ffb34c_inline15(data_02124e64[((v14 % 16) << 12) >> 4].mUnk_00[0], 0x3000);
                    break;
                case 3:
                    v14 = p->mUnk_fe + p->mUnk_88 * 2;
                    v17 = func_01ffb34c_inline15(data_02124e64[((v14 % 8) << 13) >> 4].mUnk_00[0], 0x4000);
                    break;
                case 4:
                    v14 = p->mUnk_fe + p->mUnk_88 * 2;
                    v7[0] = func_01ffb34c_inline15(data_02124e64[((v14 % 32) << 11) >> 4].mUnk_00[0], 0x1000);
                    for (i = 1; i < 3; i++) {
                        v7[i] = v7[0];
                    }
                    break;
                case 5:
                    v7[0] = 0x800;
                    break;
                case 6:
                    v7[0] = -0x800;
                    break;
                case 7:
                    v17 = -0x1800;
                    break;
                case 8:
                    v17 = 0x1800;
                    break;
                case 9:
                    switch (p->mUnk_8b) {
                        case 4:
                        case 5:
                            v7[0] = -0x800;
                            break;
                        case 2:
                            v7[0] = 0x800;
                            break;
                        default:
                            v15 = p->mUnk_9e8->mUnk_18[1];
                            v16 = data_02139ba8[p->mUnk_8d];
                            if (v15 > v16) {
                                v14 = p->mUnk_fe + p->mUnk_88 * 2;
                                v17 = func_01ffb34c_inline15(data_02124e64[((v14 % 16) << 12) >> 4].mUnk_00[0], 0x3000);
                            } else if (v15 > v16 >> 1) {
                                v14 = p->mUnk_fe + p->mUnk_88 * 2;
                                v17 =
                                    func_01ffb34c_inline15(data_02124e64[((v14 % 20) * 0xccc) >> 4].mUnk_00[0], 0x280a);
                            } else if (v15 > v16 >> 2) {
                                v14 = p->mUnk_fe + p->mUnk_88 * 2;
                                v17 =
                                    func_01ffb34c_inline15(data_02124e64[((v14 % 24) * 0xaaa) >> 4].mUnk_00[0], 0x2000);
                            }
                            break;
                    }
                    break;
            }
            if (p->mUnk_98 != v1 || p->mUnk_9a != p->mUnk_9b) {
                p->mUnk_458 = 0;
            }
            if (p->mUnk_458 < 0x1000) {
                p->mUnk_458 += 0x40;
                p->mUnk_808 += func_01ffb34c_inline15(v17 - p->mUnk_808, p->mUnk_458);
                for (i = 0; i < 3; i++) {
                    p->mUnk_80c[i] +=
                        func_01ffb34c_inline15(v7[i] +
                                                   ((struct Unk01ffb34cD *) data_0213aa1c)[p->mUnk_9e8->mUnk_00]
                                                       .mUnk_16[(s16) (s32) p->mUnk_9a][i] -
                                                   p->mUnk_80c[i],
                                               p->mUnk_458);
                }
            } else {
                p->mUnk_808 = v17;
                for (i = 0; i < 3; i++) {
                    p->mUnk_80c[i] = v7[i] + ((struct Unk01ffb34cD *) data_0213aa1c)[p->mUnk_9e8->mUnk_00]
                                                 .mUnk_16[(s16) (s32) p->mUnk_9a][i];
                }
            }
        }
        if (p->mUnk_99 != v2) {
            p->mUnk_45c = 0;
        }
        if (p->mUnk_45c < 0x1000) {
            p->mUnk_45c += 0x100;
        }
        switch (p->mUnk_162[2]) {
            case 1: {
                s16 j;
                struct Unk021249c8 *v22;
                struct Unk020c95fcV *v23;
                s32 v24;
                s32 v25;
                s32 v26;

                v25 = (s16) (p->mUnk_13e - 3);
                if (v25 < 0 || data_021555f8->mUnk_20 <= v25) {
                    v22 = 0;
                } else {
                    v22 = data_021555f8->mUnk_04[v25];
                }
                if (v22) {
                    v24 = v22->mUnk_124;
                } else {
                    v24 = 0x600;
                }
                v23 = &p->mUnk_74[2];
                v25 = func_01ffb34c_inline15(data_0213aa70[p->mUnk_9e8->mUnk_00].mUnk_00, p->mUnk_9e8->mUnk_08);
                for (j = 0, v26 = 0; j < 9; j++) {
                    if (v24 <= func_01ffb34c_inline15(v25, data_02124e64[v26 >> 4].mUnk_00[0])) {
                        break;
                    }
                    v26 += 0x4bd;
                }
                v23->mUnk_20 = j << 12;
                p->mUnk_9d = 0;
                p->mUnk_150 = 0;
                break;
            }
            case 0x11:
                p->mUnk_9d = 1;
                func_01ffb34c_inline13(p);
                func_01ffb34c_inline12(p, 0x13);
                break;
            case 0x12:
                p->mUnk_9d = 2;
                func_01ffb34c_inline13(p);
                func_01ffb34c_inline12(p, 0x13);
                break;
            case 0x13:
                p->mUnk_9d = 3;
                func_01ffb34c_inline13(p);
                func_01ffb34c_inline11(p);
                break;
            case 0x14:
                p->mUnk_9d = 4;
                func_01ffb34c_inline13(p);
                func_01ffb34c_inline12(p, 0x14);
                func_01ffb34c_inline11(p);
                break;
            case 0x15:
                p->mUnk_9d = 5;
                func_01ffb34c_inline13(p);
                func_01ffb34c_inline12(p, 0x15);
                func_01ffb34c_inline11(p);
                break;
            default:
                p->mUnk_9d = 0;
                p->mUnk_150 = 0;
                break;
        }
        if (p->mUnk_b3) {
            switch (data_0213aa2d[p->mUnk_9e8->mUnk_00].mUnk_00) {
                case 1:
                    p->mUnk_152[3] = 0x11;
                    break;
                case 2:
                    p->mUnk_152[3] = 0x12;
                    break;
                case 3:
                    p->mUnk_152[3] = 0x13;
                    break;
            }
        } else if (p->mUnk_b4) {
            p->mUnk_152[3] = data_0213aa2d[p->mUnk_9e8->mUnk_00].mUnk_00 + 0xc;
            if (func_01ffb34c_inline10(p, 3)) {
                p->mUnk_152[3] = 0;
                p->mUnk_b4 = 0;
            }
        }
        if (p->mUnk_97 != v3) {
            if (data_02139d50[p->mUnk_97].mUnk_00 != data_02139d50[v3].mUnk_00) {
                func_020c93d4(v12, func_020c6ea0(data_02139ce4[data_02139d50[p->mUnk_97].mUnk_00]));
            }
            v12->mUnk_00 = data_02139d50[p->mUnk_97].mUnk_03;
            v12->mUnk_08 = data_02139d50[p->mUnk_97].mUnk_02 << 12;
            p->mUnk_10e = 0;
        }
        switch (p->mUnk_97) {
            case 0:
            case 5:
                if (v12->mUnk_08 == 0 && p->mUnk_10e > 0x3c) {
                    if (func_01ffb34c_inline4(p->mUnk_8b) == 0) {
                        p->mUnk_10e = 0;
                        v12->mUnk_0c = (s16) v12->mUnk_02 << 12;
                        v12->mUnk_08 = 0x1000;
                        v12->mUnk_01 = 0;
                        v12->mUnk_08 = 0x1000;
                    }
                }
                break;
            case 4:
                if ((v12->mUnk_0c >> 12) == 5) {
                    p->mUnk_10e = 0;
                    v12->mUnk_08 = 0;
                }
                break;
            case 3:
                if ((v12->mUnk_0c >> 12) == 7) {
                    p->mUnk_10e = 0;
                    v12->mUnk_08 = 0;
                }
                break;
            case 6:
                if ((v12->mUnk_0c >> 12) == 0xe) {
                    p->mUnk_10e = 0;
                    v12->mUnk_08 = 0;
                }
                break;
        }
    }
    {

        for (j = 0; j < 4; j++) {
            v27 = data_0214da84->mUnk_48[p->mUnk_88];

            if (p->mUnk_c2[j] == 0 && p->mUnk_15a[j] != p->mUnk_152[j]) {
                v29 = 0;
                v28 = 0;
                v30 = p->mUnk_152[j];
                switch (j) {
                    case 0:
                        v30 = data_0213b3e0[v30].mUnk_00;
                        break;
                    default:
                        v30 = data_02139b68[j][(s16) v30].mUnk_00;
                        break;
                }
                if (v30 < 0x267u) {
                    v28 = &data_0212c9dc[v30];
                    if (((struct Unk01ffb34cD *) data_0213aa1c)[p->mUnk_9e8->mUnk_00].mUnk_10 == 1) {
                        v29 = v28->mUnk_05;
                        if (v29) {
                            v30 = (u16) (v30 + v29);
                            v28 = &data_0212c9dc[v30];
                        }
                    }
                }
                if (!(data_0214da84->mUnk_10 && v30 != 0x267 && v28->mUnk_06 == 0)) {
                    if (v30 == 0x267) {
                        p->mUnk_c2[j] = 3;
                    } else if (v28->mUnk_06) {
                        func_0205ece8(v10, 0x80, data_0213c700, v28->mUnk_00);
                        p->mUnk_17c[j] = func_020c6ea0((u8 *) v10);
                        p->mUnk_c2[j] = 2;
                    } else {
                        func_01ffde40((void *) v27, j, v30);
                        data_0214da84->mUnk_10 = 1;
                        p->mUnk_c2[j] = 1;
                    }
                    p->mUnk_15a[j] = p->mUnk_152[j];
                    p->mUnk_16a[j] = v30;
                    p->mUnk_ca[j] = v29;
                }
            }
            switch (p->mUnk_c2[j]) {
                case 1:
                case 2:
                case 3:
                    if (p->mUnk_c2[j] == 3 || p->mUnk_c2[j] == 2 || func_020c7ae4((void *) v27, j)) {
                        if (p->mUnk_c2[j] == 3) {
                            if (p->mUnk_ba[j]) {
                                func_020c7a6c(v27, j);
                            }
                            p->mUnk_ba[j] = 0;
                            p->mUnk_17c[j] = 0;
                        } else if (p->mUnk_c2[j] == 2) {
                            if (p->mUnk_ba[j]) {
                                func_020c7a6c(v27, j);
                            }
                            p->mUnk_ba[j] = 0;
                        } else {
                            if (p->mUnk_ba[j]) {
                                func_020c7a6c(v27, j);
                            }
                            p->mUnk_ba[j] = 1;
                            p->mUnk_17c[j] = func_020c7a3c(v27, j);
                            func_020c7ab8(v27, j);
                            data_0214da84->mUnk_10 = 0;
                        }
                        p->mUnk_c2[j] = 0;
                        p->mUnk_162[j] = p->mUnk_15a[j];
                        p->mUnk_172[j] = p->mUnk_16a[j];
                        p->mUnk_ce[j] = p->mUnk_ca[j];
                        switch (j) {
                            case 0:
                                v31 = p->mUnk_17c[j];
                                v32 = p->mUnk_172[j];
                                v33 = 0;
                                p->mUnk_be[j] = data_0213b3e0[p->mUnk_162[j]].mUnk_04;
                                v34 = p->mUnk_be[j];
                                p->mUnk_c6[j] = v32 < 0x267u ? data_0212c9dc[v32].mUnk_04 : 0;
                                v35 = p->mUnk_c6[j];
                                v36 = data_0213b3e0[p->mUnk_162[j]].mUnk_02;
                                v37 = data_0213b3e0[p->mUnk_162[j]].mUnk_05;
                                if (v37 == 2) {
                                    v33 = -1;
                                }
                                p->mUnk_9b = p->mUnk_9a;
                                v38 = ((struct Unk01ffb34cD *) data_0213aa1c)[p->mUnk_9e8->mUnk_00].mUnk_14;
                                p->mUnk_9a = v32 < 0x267u ? data_0212c9dc[v32].mUnk_08[v38] : 0;
                                p->mUnk_100 = 0;
                                break;
                            case 2:
                                p->mUnk_ad = 0;
                            default:
                                v31 = p->mUnk_17c[j];
                                if (v31) {
                                    v33 = -1;
                                    v34 = data_02139b68[j][p->mUnk_162[j]].mUnk_04;
                                    v32 = p->mUnk_172[j];
                                    v35 = (s8) (v32 < 0x267u ? data_0212c9dc[v32].mUnk_04 : 0);
                                    v36 = data_02139b68[j][p->mUnk_162[j]].mUnk_02;
                                    v37 = data_02139b68[j][p->mUnk_162[j]].mUnk_05;
                                } else {
                                    v38 = data_02139aa8[data_02139b78[j].mUnk_00];
                                    if (v38 != -1) {
                                        do {
                                            if (p->mUnk_17c[data_02139a84[v38]]) {
                                                v39 = data_02139a84[v38];
                                                break;
                                            }
                                            v38 = data_02139aa8[v38];
                                        } while (v38 != -1);
                                    }
                                    v31 = p->mUnk_17c[v39];
                                    v32 = p->mUnk_172[v39];
                                    v33 = p->mUnk_74[(s16) v38].mUnk_20 >> 12;
                                    v34 = p->mUnk_be[v39];
                                    v35 = p->mUnk_c6[v39];
                                    if (v39 == 0) {
                                        v36 = data_0213b3e0[p->mUnk_162[v39]].mUnk_02;
                                    } else {
                                        v36 = data_02139b68[v39][p->mUnk_162[v39]].mUnk_02;
                                    }
                                    v37 = -1;
                                }
                                p->mUnk_c6[j] = v35;
                                p->mUnk_be[j] = v34;
                                break;
                        }
                        if (p->mUnk_ae) {
                            p->mUnk_ae = 0;
                            if (p->mUnk_fe < 5) {
                                v36 = 1;
                            }
                        }
                        {
                            for (k = 0; k < 2; k++) {
                                if ((&data_02139b78[j].mUnk_00)[k] >= 0) {
                                    func_01ffd8f8(a0, (&data_02139b78[j].mUnk_00)[k], v31, v32, v33, v34, v35, v37,
                                                  v36);
                                }
                            }
                        }
                    }
            }
        }
    }
    if (p->mUnk_15a[0] == p->mUnk_152[0] && p->mUnk_c2[0] == 0) {
        p->mUnk_250 = p->mUnk_240;
        p->mUnk_254 = p->mUnk_244;
        p->mUnk_258 = p->mUnk_24c;
    }
    v44 = data_0214da84;
    if (p->mUnk_88 == v44->mUnk_07) {
        if (!func_01ffb34c_inline8(p)) {
            if (func_020dc3c8(data_0214da80, p->mUnk_88) != -1) {
                func_020dc250(data_0214da80, p->mUnk_88);
                func_01ffb34c_inline6();
            }
            if (func_01ffb34c_inline9(p)) {
                func_020a5a1c(1, -1);
                {
                    struct Unk020b89fc *v2 = &func_020a5fcc()->mUnk_88;

                    v2->mUnk_6c = 0;
                }
            }
            v44 = data_0214da84;
            if (p->mUnk_88 == v44->mUnk_07) {
                v44->mUnk_08 = -1;
                v44->mUnk_07 = v44->mUnk_08;
            }
        }
    }
    if (p->mUnk_b2 != 0) {
        p->mUnk_b1 = p->mUnk_b2;
        p->mUnk_b2 = 0;
    } else {
        p->mUnk_b1 = 0;
    }
    p->mUnk_fc++;
    p->mUnk_fe++;
    p->mUnk_100++;
    p->mUnk_10e++;
    if (p->mUnk_88 == data_0214da84->mUnk_38) {
        func_0203b0dc(a0);
    }
    if (p->mUnk_88 == data_0214da84->mUnk_3a) {
        func_0203aa00(a0);
    }
    if (p->mUnk_88 == data_0214da84->mUnk_3c) {
        func_020399e8(a0);
    }
    if (p->mUnk_a4 == 0 && p->mUnk_116 > 0) {
        p->mUnk_116--;
        if (p->mUnk_116 == 0) {
            p->mUnk_f2 = 0;
            p->mUnk_a6 = 0;
        }
    }
    if (p->mUnk_a3 == 0 && p->mUnk_118 > 0) {
        p->mUnk_118--;
        if (p->mUnk_118 == 0) {
            p->mUnk_f8 = -1;
        }
    }
    if (p->mUnk_88 != data_0214da84->mUnk_08) {
        p->mUnk_b9 = 0;
    }
    if (p->mUnk_2a0.y < 0) {
        p->mUnk_2a0.y = 0;
    }
    {
        MtxFx43 v8;

        MI_Copy48B(&p->mUnk_3c, &v8);
        switch (p->mUnk_9e) {
            case 0:
                p->mUnk_198.x = 0;
                p->mUnk_198.y = 0x1000;
                p->mUnk_198.z = 0;
                VEC_CrossProduct(&p->mUnk_198, &p->mUnk_1a4, &p->mUnk_18c);
                func_01ff89d0(&p->mUnk_18c);
                VEC_CrossProduct(&p->mUnk_18c, &p->mUnk_198, &p->mUnk_1a4);
                break;
            case 3:
                p->mUnk_198 = p->mUnk_390;
                VEC_CrossProduct(&p->mUnk_198, &p->mUnk_1a4, &p->mUnk_18c);
                func_01ff89d0(&p->mUnk_18c);
                func_01ff89d0(&p->mUnk_198);
                VEC_CrossProduct(&p->mUnk_18c, &p->mUnk_198, &p->mUnk_1a4);
                break;
            default:
                VEC_Subtract(&p->mUnk_390, &p->mUnk_2a0, &p->mUnk_198);
                VEC_CrossProduct(&p->mUnk_198, &p->mUnk_1a4, &p->mUnk_18c);
                func_01ff89d0(&p->mUnk_18c);
                func_01ff89d0(&p->mUnk_198);
                VEC_CrossProduct(&p->mUnk_18c, &p->mUnk_198, &p->mUnk_1a4);
                break;
        }
        p->mUnk_30 = p->mUnk_2a0;
        if (data_0213aa2c[p->mUnk_9e8->mUnk_00].mUnk_00 == 1) {
            if (p->mUnk_ce[0]) {
                if (p->mUnk_290 > 0) {
                    if (p->mUnk_130 != p->mUnk_162[0]) {
                        if (p->mUnk_74 && ((s16 *) p->mUnk_74)[3]) {
                            p->mUnk_298 = p->mUnk_290 / ((s16 *) p->mUnk_74)[3];
                        } else {
                            p->mUnk_298 = 0;
                        }
                    }
                    p->mUnk_290 -= p->mUnk_298;
                    if (p->mUnk_290 < 0) {
                        p->mUnk_290 = 0;
                    }
                    p->mUnk_28c = func_01ffb34c_inline15(p->mUnk_28c, p->mUnk_290);
                } else {
                    p->mUnk_28c = 0;
                }
                p->mUnk_294 = p->mUnk_290;
                p->mUnk_288 = p->mUnk_284;
            } else {
                if (p->mUnk_294 < 0x1000) {
                    s32 v40;
                    s32 v41;

                    if (p->mUnk_130 != p->mUnk_162[0]) {
                        if (p->mUnk_74 && ((s16 *) p->mUnk_74)[3]) {
                            p->mUnk_298 = (0x1000 - p->mUnk_294) / ((s16 *) p->mUnk_74)[3];
                        } else {
                            p->mUnk_298 = 0;
                        }
                    }
                    p->mUnk_294 += p->mUnk_298;
                    if (p->mUnk_294 > 0x1000) {
                        p->mUnk_294 = 0x1000;
                    }
                    v40 = func_01ffb34c_inline15(p->mUnk_288, 0x1863);
                    v41 = v40 + func_01ffb34c_inline15(p->mUnk_284 - v40, p->mUnk_294);
                    v41 = func_01ffb34c_inline15(v41, -0x570);
                    v41 = func_01ffb34c_inline15(v41, p->mUnk_9e8->mUnk_08);
                    p->mUnk_28c += func_01ffb34c_inline15(v41 - p->mUnk_28c, p->mUnk_294);
                } else {
                    p->mUnk_28c =
                        func_01ffb34c_inline15(func_01ffb34c_inline15(p->mUnk_284, -0x570), p->mUnk_9e8->mUnk_08);
                }
                p->mUnk_290 = 0x1000;
            }
            p->mUnk_130 = p->mUnk_162[0];
            p->mUnk_30.y += p->mUnk_28c;
        }
        p->mUnk_3c.mRows[0].x = p->mUnk_18c.x;
        p->mUnk_3c.mRows[0].y = p->mUnk_18c.y;
        p->mUnk_3c.mRows[0].z = p->mUnk_18c.z;
        p->mUnk_3c.mRows[1].x = p->mUnk_198.x;
        p->mUnk_3c.mRows[1].y = p->mUnk_198.y;
        p->mUnk_3c.mRows[1].z = p->mUnk_198.z;
        p->mUnk_3c.mRows[2].x = p->mUnk_1a4.x;
        p->mUnk_3c.mRows[2].y = p->mUnk_1a4.y;
        p->mUnk_3c.mRows[2].z = p->mUnk_1a4.z;
        if (p->mUnk_9e != p->mUnk_9f) {
            p->mUnk_460 = 0;
        }
        if (p->mUnk_460 < 0x1000) {
            p->mUnk_460 += 0x100;
            func_01ff86bc(&v8, &p->mUnk_3c, &p->mUnk_3c, p->mUnk_460);
        }
    }
    p->mUnk_9f = p->mUnk_9e;
    func_01ff810c(&p->mUnk_3c, &p->mUnk_1b0, &p->mUnk_1e0);
    func_01ffb34c_inline5(&p->mUnk_1e0.mRows[3], p->mUnk_30.x, p->mUnk_30.y, p->mUnk_30.z);
    func_02066fe4(&p->mUnk_3c, &p->mUnk_210);
    func_01ffb34c_inline5(&p->mUnk_210.mRows[3], -p->mUnk_30.x, -p->mUnk_30.y, -p->mUnk_30.z);
    p->mUnk_928.x = (p->mUnk_2d0.x + p->mUnk_2a0.x) >> 1;
    p->mUnk_928.y = p->mUnk_2a0.y + p->mUnk_91c;
    p->mUnk_928.z = (p->mUnk_2d0.z + p->mUnk_2a0.z) >> 1;
    func_02009688(a0);
    v1 = (p->mUnk_9e8->mUnk_18[7] >> 9) + 0xb;
    func_020ca78c(a0, (u16) (v1 | v1 << 5 | v1 << 10));
    if (a0) {
        func_020ca750(a0, (u16) (data_027c0bbc.mUnk_00 | data_027c0bbc.mUnk_01 << 5 | data_027c0bbc.mUnk_02 << 10));
    }
    func_020c9bf0(func_020a5fcc(), &p->mUnk_2a0, (void *) p->mUnk_950);
    {
        s32 v9[3];

        for (i = 0; i < 3; i++) {
            v9[i] = p->mUnk_74[data_02139a5c[i]].mUnk_20;
        }
        func_0208a824((void *) p->mUnk_95c, (void *) p->mUnk_950, v9, (u16) p->mUnk_8d);
    }
    func_01ffe160(a0);
}

s16 data_02139a5c[4] = {2, 0, 0, 0};
s16 data_02139aa8[6] = {-1, 0, 1, 1, 1, 0};
s16 data_02139afc[6] = {60, 200, 60, 60, 60, 60};
struct Unk01ffb34cF *data_02139b68[4] = {0, data_0213a7d0, data_0213a07c, data_02139f84};
void (*data_02139ea8[25])(void *) = {
    (void (*)(void *)) func_0203b40c,
    (void (*)(void *)) func_0203b40c,
    (void (*)(void *)) func_0203b3c4,
    (void (*)(void *)) func_0203b384,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    0,
    0,
    0,
    0,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    0,
    0,
    0,
    0,
    (void (*)(void *)) func_0203b40c,
    (void (*)(void *)) func_0203b40c,
};
struct Unk01ffb34cG data_02139f0c[10] = {
    {0x1000, 0x80, 0x80},   {0x400, 0x80, 0x80},    {0x800, 0x100, 0x100},   {0x1000, 0x200, 0x200},
    {0x200, 0x40, 0x40},    {0x100, 0x20, 0x20},    {0x1000, 0x1000, 0x19a}, {0x1000, 0x1000, 0x334},
    {0x1000, 0x19a, 0x19a}, {0x1000, 0x334, 0x334},
};
struct Unk01ffb34cF data_02139f84[20] = {
    {615, 20, 1, 0}, {0, 10, 1, 0},  {53, 10, 1, 0}, {49, 10, 1, 0}, {40, 60, 1, 0}, {46, 60, 1, 0}, {45, 100, 1, 0},
    {44, 100, 1, 0}, {54, 10, 1, 0}, {50, 10, 1, 0}, {41, 10, 1, 0}, {47, 10, 1, 0}, {55, 10, 1, 0}, {51, 10, 1, 0},
    {42, 10, 1, 0},  {48, 10, 1, 0}, {0, 1, 1, 60},  {52, 1, 1, 0},  {43, 1, 1, 0},  {43, 1, 1, 0},
};
struct Unk01ffb34cF data_0213a07c[22] = {
    {615, 20, 1, 0}, {33, 20, 0, 0},  {33, 10, 1, 0}, {0, 10, 1, 0},  {34, 20, 1, 0}, {35, 20, 1, 0},
    {390, 5, 1, 0},  {394, 5, 1, 0},  {395, 5, 1, 0}, {387, 5, 1, 0}, {577, 5, 1, 0}, {37, 10, 1, 0},
    {37, 10, 1, 0},  {482, 5, 1, 0},  {443, 5, 1, 0}, {387, 5, 2, 0}, {376, 5, 1, 0}, {36, 10, 1, 0},
    {37, 10, 1, 0},  {36, 10, -1, 1}, {38, 10, 1, 0}, {39, 10, 1, 0},
};
void (*data_0213a1a4[46])(void *) = {
    0,
    (void (*)(void *)) func_0202ba94,
    (void (*)(void *)) func_0202ba40,
    (void (*)(void *)) func_0202b9ec,
    (void (*)(void *)) func_0202b904,
    (void (*)(void *)) func_0202b090,
    (void (*)(void *)) func_0202a9cc,
    (void (*)(void *)) func_0202bdb0,
    (void (*)(void *)) func_0202bd94,
    (void (*)(void *)) func_0202bd78,
    (void (*)(void *)) func_0202bd5c,
    (void (*)(void *)) func_0202bd40,
    (void (*)(void *)) func_0202bd24,
    (void (*)(void *)) func_0202bd08,
    (void (*)(void *)) func_0202bcec,
    (void (*)(void *)) func_0202bcd0,
    (void (*)(void *)) func_0202bcb4,
    (void (*)(void *)) func_0202bc98,
    (void (*)(void *)) func_0202bc7c,
    (void (*)(void *)) func_0202bc60,
    (void (*)(void *)) func_0202bc44,
    (void (*)(void *)) func_0202bc28,
    (void (*)(void *)) func_0202bc0c,
    (void (*)(void *)) func_0202bbf0,
    (void (*)(void *)) func_0202bbd4,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};
struct Unk01ffb34cF data_0213a7d0[98] = {
    {615, 20, 1, 0},  {390, 20, 1, 0}, {391, 20, 1, 0}, {393, 20, 1, 0},  {392, 20, 1, 0},  {394, 20, 1, 0},
    {395, 20, 1, 0},  {387, 20, 1, 0}, {388, 20, 1, 0}, {389, 20, 1, 0},  {403, 10, 1, 0},  {443, 20, 1, 0},
    {105, 20, 1, 0},  {112, 20, 1, 0}, {111, 20, 1, 0}, {114, 10, 1, 0},  {113, 10, 1, 0},  {468, 20, 2, 0},
    {74, 20, 1, 0},   {468, 20, 1, 0}, {8, 20, 1, 0},   {468, 5, 1, 0},   {468, 5, 2, 0},   {431, 5, 1, 0},
    {375, 5, 1, 0},   {375, 5, 1, 0},  {380, 5, 1, 0},  {380, 5, 1, 0},   {379, 5, 1, 0},   {379, 5, 1, 0},
    {537, 20, 2, 0},  {474, 20, 1, 0}, {475, 20, 1, 0}, {476, 20, 1, 0},  {553, 40, 1, 0},  {551, 40, 1, 0},
    {387, 20, 1, 0},  {468, 20, 1, 0}, {531, 20, 1, 0}, {533, 20, 1, 0},  {112, 20, 1, 0},  {111, 20, 1, 0},
    {114, 5, 1, 0},   {113, 5, 1, 0},  {101, 20, 1, 0}, {119, 20, 1, 23}, {119, 20, 1, 61}, {119, 20, 1, 80},
    {387, 5, 1, 0},   {7, 5, 1, 0},    {113, 30, 1, 0}, {114, 30, 1, 0},  {363, 10, 1, 0},  {362, 10, 1, 0},
    {101, 10, 1, 0},  {101, 10, 1, 0}, {102, 10, 1, 0}, {102, 10, 1, 0},  {525, 10, 1, 0},  {527, 10, 1, 0},
    {529, 10, 1, 0},  {67, 10, 1, 0},  {69, 10, 1, 0},  {68, 10, 1, 0},   {439, 10, 1, 0},  {395, 10, 1, 0},
    {114, 100, 1, 0}, {390, 10, 1, 0}, {403, 10, 1, 0}, {406, 10, 1, 0},  {405, 10, 1, 0},  {408, 10, 1, 0},
    {407, 10, 1, 0},  {412, 10, 1, 0}, {411, 10, 1, 0}, {414, 10, 1, 0},  {413, 10, 1, 0},  {417, 10, 1, 0},
    {415, 10, 1, 0},  {421, 10, 1, 0}, {419, 10, 1, 0}, {424, 10, 1, 0},  {424, 10, 1, 0},  {426, 10, 1, 0},
    {426, 10, 1, 0},  {423, 10, 1, 0}, {423, 10, 1, 0}, {425, 10, 1, 0},  {425, 10, 1, 0},  {428, 10, 1, 0},
    {428, 10, 1, 0},  {430, 10, 1, 0}, {430, 10, 1, 0}, {427, 10, 1, 0},  {427, 10, 1, 0},  {429, 10, 1, 0},
    {429, 10, 1, 0},  {32, 10, 1, 0},
};
struct Unk01ffb34cE data_0213b3e0[612] = {
    {0, 30, 1, 0, 1, 0},     {0, 60, 1, 0, 1, 0},     {66, 10, 1, 0, 1, 0},    {67, 10, 1, 0, 1, 0},
    {69, 10, 1, 0, 1, 0},    {68, 10, 1, 0, 1, 0},    {1, 100, 1, 2, 1, 0},    {1, 60, 1, 0, 1, 0},
    {3, 30, 1, 0, 1, 0},     {3, 60, 1, 0, 1, 0},     {71, 10, 1, 0, 0, 0},    {70, 10, 1, 0, 0, 0},
    {73, 10, 1, 0, 0, 0},    {72, 10, 1, 0, 0, 0},    {71, 10, -1, 1, 0, 0},   {70, 10, -1, 1, 0, 0},
    {6, 10, 1, 0, 0, 0},     {4, 10, 1, 0, 0, 0},     {7, 10, 1, 0, 0, 0},     {8, 5, 1, 0, 0, 0},
    {11, 5, 1, 0, 0, 0},     {9, 5, 1, 0, 0, 0},      {10, 5, 1, 0, 0, 0},     {9, 5, 1, 0, 0, 0},
    {9, 5, 1, 0, 0, 0},      {87, 10, 1, 0, 0, 0},    {87, 60, 1, 0, 0, 0},    {88, 10, 1, 0, 0, 0},
    {88, 60, 1, 0, 0, 0},    {91, 10, 1, 0, 0, 0},    {90, 10, 1, 0, 0, 0},    {89, 10, 1, 0, 0, 0},
    {96, 10, 1, 0, 0, 0},    {98, 5, 1, 0, 0, 0},     {97, 5, 1, 0, 0, 0},     {100, 2, 1, 0, 0, 0},
    {99, 2, 1, 0, 0, 0},     {98, 20, -1, 1, 0, 0},   {97, 20, -1, 1, 0, 0},   {123, 30, 1, 0, 0, 1},
    {161, 30, 1, 0, 0, 2},   {159, 30, 1, 0, 0, 3},   {123, 60, 1, 0, 0, 1},   {161, 60, 1, 0, 0, 2},
    {159, 60, 1, 0, 0, 3},   {123, 150, 1, 0, 0, 1},  {161, 150, 1, 0, 0, 2},  {159, 150, 1, 0, 0, 3},
    {143, 10, 1, 0, 0, 1},   {145, 10, 1, 0, 0, 1},   {147, 10, 1, 0, 0, 1},   {149, 10, 1, 0, 0, 1},
    {152, 5, 1, 0, 0, 1},    {151, 5, 1, 0, 0, 1},    {154, 2, 1, 0, 0, 1},    {153, 2, 1, 0, 0, 1},
    {152, 20, -1, 1, 0, 1},  {151, 20, -1, 1, 0, 1},  {193, 10, 1, 0, 0, 2},   {191, 10, 1, 0, 0, 3},
    {197, 10, 1, 0, 0, 2},   {195, 10, 1, 0, 0, 3},   {193, 10, -1, 1, 0, 2},  {191, 10, -1, 1, 0, 3},
    {181, 10, 1, 0, 0, 2},   {179, 10, 1, 0, 0, 3},   {189, 10, 1, 0, 0, 2},   {187, 10, 1, 0, 0, 3},
    {177, 10, 1, 0, 0, 2},   {175, 10, 1, 0, 0, 3},   {185, 10, 1, 0, 0, 2},   {183, 10, 1, 0, 0, 3},
    {177, 10, -1, 1, 0, 2},  {175, 10, -1, 1, 0, 3},  {185, 10, -1, 1, 0, 2},  {183, 10, -1, 1, 0, 3},
    {207, 30, 1, 0, 0, 4},   {241, 30, 1, 0, 0, 5},   {239, 30, 1, 0, 0, 6},   {207, 60, 1, 0, 0, 4},
    {216, 10, 1, 0, 0, 4},   {217, 10, 1, 0, 0, 4},   {218, 10, 1, 0, 0, 4},   {220, 5, 1, 0, 0, 4},
    {219, 5, 1, 0, 0, 4},    {222, 2, 1, 0, 0, 4},    {221, 2, 1, 0, 0, 4},    {220, 20, -1, 1, 0, 4},
    {219, 20, -1, 1, 0, 4},  {209, 100, 1, 0, 0, 4},  {244, 100, 1, 0, 0, 5},  {243, 100, 1, 0, 0, 6},
    {247, 10, 1, 0, 0, 5},   {245, 10, 1, 0, 0, 6},   {251, 10, 1, 0, 0, 5},   {249, 10, 1, 0, 0, 6},
    {247, 10, -1, 0, 0, 5},  {245, 10, -1, 0, 0, 6},  {255, 10, 1, 0, 0, 5},   {253, 10, 1, 0, 0, 6},
    {259, 10, 1, 0, 0, 5},   {257, 10, 1, 0, 0, 6},   {255, 10, -1, 1, 0, 5},  {253, 10, -1, 1, 0, 6},
    {276, 30, 1, 0, 0, 7},   {275, 30, 1, 0, 0, 8},   {313, 30, 1, 0, 0, 9},   {311, 30, 1, 0, 0, 10},
    {327, 30, 1, 0, 0, 11},  {325, 30, 1, 0, 0, 12},  {276, 20, 1, 0, 0, 7},   {275, 20, 1, 0, 0, 8},
    {276, 400, 1, 0, 0, 7},  {275, 400, 1, 0, 0, 8},  {282, 2000, 1, 0, 0, 7}, {281, 2000, 1, 0, 0, 8},
    {284, 2000, 1, 0, 0, 7}, {283, 2000, 1, 0, 0, 8}, {291, 10, 1, 0, 0, 7},   {293, 10, 1, 0, 0, 8},
    {295, 10, 1, 0, 0, 7},   {298, 10, 1, 0, 0, 8},   {296, 10, 1, 0, 0, 7},   {297, 10, 1, 0, 0, 8},
    {288, 5, 1, 0, 0, 7},    {287, 5, 1, 0, 0, 8},    {290, 100, 1, 0, 0, 7},  {289, 100, 1, 0, 0, 8},
    {288, 5, -1, 1, 0, 7},   {287, 5, -1, 1, 0, 8},   {282, 100, 1, 0, 0, 7},  {281, 100, 1, 0, 0, 8},
    {470, 30, 1, 2, 1, 0},   {474, 30, 1, 2, 1, 0},   {475, 30, 1, 2, 1, 0},   {476, 30, 1, 2, 1, 0},
    {477, 30, 1, 2, 1, 0},   {478, 30, 1, 2, 1, 0},   {479, 10, 1, 0, 1, 0},   {472, 30, 1, 0, 1, 0},
    {522, 20, 1, 28, 0, 0},  {480, 15, 1, 0, 1, 0},   {4, 10, -1, 1, 0, 0},    {7, 10, -1, 1, 0, 0},
    {8, 5, -1, 1, 0, 0},     {101, 20, 1, 0, 0, 0},   {102, 20, 1, 2, 0, 0},   {103, 5, 1, 0, 0, 0},
    {104, 5, 1, 0, 0, 0},    {106, 10, 1, 0, 0, 0},   {107, 20, 1, 0, 0, 0},   {108, 5, 1, 0, 0, 0},
    {109, 20, 1, 0, 0, 0},   {110, 10, 1, 0, 0, 0},   {118, 20, 1, 0, 0, 0},   {119, 20, 1, 0, 0, 0},
    {119, 20, 1, 23, 0, 0},  {119, 20, 1, 61, 0, 0},  {119, 20, 1, 80, 0, 0},  {120, 20, 1, 0, 0, 0},
    {21, 20, 1, 0, 0, 0},    {102, 20, 2, 2, 0, 0},   {537, 20, 1, 0, 0, 0},   {115, 10, 1, 0, 0, 0},
    {116, 10, 1, 0, 0, 0},   {117, 10, 1, 0, 0, 0},   {513, 10, 1, 48, 0, 0},  {513, 10, 1, 0, 0, 0},
    {530, 10, 1, 0, 0, 0},   {106, 10, 1, 0, 0, 0},   {109, 10, 1, 0, 0, 0},   {119, 10, 1, 0, 0, 0},
    {0, 10, 1, 0, 1, 0},     {4, 10, 1, 0, 0, 0},     {101, 10, 1, 0, 0, 0},   {115, 10, 1, 0, 0, 0},
    {14, 10, 1, 0, 0, 0},    {15, 10, 1, 0, 0, 0},    {263, 5, 2, 0, 0, 0},    {261, 5, 2, 0, 0, 0},
    {543, 30, 1, 0, 0, 0},   {547, 60, 1, 0, 0, 1},   {549, 60, 1, 0, 0, 4},   {545, 60, 1, 0, 0, 0},
    {559, 60, 1, 0, 0, 1},   {561, 60, 1, 0, 0, 4},   {557, 60, 1, 0, 0, 0},   {555, 30, 1, 0, 0, 0},
    {555, 10, 1, 23, 0, 0},  {0, 10, 1, 0, 1, 0},     {522, 10, 1, 0, 1, 0},   {3, 60, 1, 0, 0, 0},
    {0, 20, 1, 0, 0, 0},     {14, 10, 1, 0, 0, 0},    {15, 10, 1, 0, 0, 0},    {382, 5, 1, 0, 0, 0},
    {381, 5, 1, 0, 0, 0},    {69, 20, 1, 0, 0, 0},    {68, 20, 1, 0, 0, 0},    {74, 20, 1, 0, 0, 0},
    {67, 20, 1, 0, 0, 0},    {7, 60, 1, 0, 0, 0},     {121, 60, 1, 0, 0, 1},   {571, 20, 1, 0, 0, 1},
    {563, 20, 1, 0, 0, 1},   {385, 5, 1, 0, 0, 1},    {383, 5, 1, 0, 0, 1},    {567, 20, 1, 0, 0, 1},
    {565, 20, 1, 0, 0, 1},   {569, 20, 1, 0, 0, 1},   {569, 20, 2, 0, 0, 1},   {573, 60, 1, 0, 0, 1},
    {603, 20, -1, 1, 0, 1},  {597, 20, 1, 0, 0, 1},   {595, 20, 1, 0, 0, 1},   {583, 20, 1, 0, 0, 4},
    {575, 20, 1, 0, 0, 4},   {579, 20, 1, 2, 0, 4},   {577, 20, 1, 2, 0, 4},   {581, 20, 1, 2, 0, 4},
    {581, 20, 2, 2, 0, 4},   {585, 60, 1, 0, 0, 4},   {603, 20, 1, 0, 0, 4},   {601, 20, -1, 1, 0, 4},
    {599, 20, -1, 1, 0, 4},  {589, 20, 1, 0, 0, 7},   {593, 20, 1, 2, 0, 7},   {597, 20, -1, 1, 0, 7},
    {601, 20, 1, 0, 0, 7},   {607, 20, 1, 0, 0, 7},   {587, 20, 1, 0, 0, 8},   {591, 20, 1, 2, 0, 8},
    {595, 20, -1, 1, 0, 8},  {599, 20, 1, 0, 0, 8},   {605, 20, 1, 0, 0, 8},   {444, 10, 1, 0, 0, 0},
    {516, 10, 1, 0, 0, 0},   {509, 30, 1, 0, 0, 0},   {511, 30, 1, 0, 0, 0},   {505, 30, 1, 0, 0, 0},
    {507, 30, 1, 0, 0, 0},   {431, 30, 1, 0, 0, 0},   {435, 30, 1, 0, 0, 0},   {535, 30, 1, 0, 0, 0},
    {536, 30, 1, 0, 0, 0},   {610, 10, 1, 0, 0, 13},  {609, 10, 1, 0, 0, 14},  {343, 20, 1, 0, 0, 13},
    {344, 20, 1, 0, 0, 14},  {613, 10, 1, 51, 0, 7},  {613, 10, 1, 0, 0, 8},   {612, 25, 1, 0, 0, 7},
    {611, 25, 1, 0, 0, 8},   {613, 10, 1, 70, 0, 7},  {613, 10, 1, 21, 0, 8},  {613, 10, 1, 51, 0, 7},
    {613, 10, 1, 0, 0, 8},   {614, 10, 1, 0, 0, 13},  {362, 5, 1, 0, 0, 13},   {363, 5, 1, 0, 0, 14},
    {364, 5, 1, 0, 0, 13},   {365, 5, 1, 0, 0, 14},   {281, 30, 1, 0, 0, 7},   {282, 30, 1, 0, 0, 8},
    {279, 10, 1, 6, 0, 7},   {280, 10, 1, 6, 0, 8},   {350, 3, 1, 0, 0, 13},   {349, 3, 1, 0, 0, 14},
    {337, 10, 1, 0, 0, 7},   {335, 10, 1, 0, 0, 8},   {397, 10, 1, 0, 0, 1},   {399, 10, 1, 0, 0, 1},
    {401, 10, 1, 0, 0, 1},   {431, 10, 1, 0, 1, 0},   {433, 10, 1, 0, 1, 0},   {74, 10, 1, 0, 1, 0},
    {610, 5, -1, 18, 0, 0},  {609, 5, -1, 18, 0, 0},  {610, 5, -1, 1, 0, 0},   {609, 5, -1, 1, 0, 0},
    {498, 10, 1, 0, 0, 0},   {440, 10, 1, 0, 0, 0},   {442, 10, 1, 0, 0, 0},   {443, 10, 1, 0, 0, 0},
    {396, 10, 1, 0, 0, 0},   {439, 10, 1, 0, 0, 0},   {514, 10, 1, 0, 0, 0},   {435, 10, 1, 0, 0, 0},
    {436, 30, 1, 0, 0, 0},   {437, 5, 1, 0, 0, 0},    {438, 5, 1, 0, 0, 0},    {567, 10, 1, 51, 0, 1},
    {522, 10, 1, 0, 0, 0},   {464, 10, 1, 0, 0, 0},   {466, 10, 1, 0, 0, 0},   {464, 10, -1, 1, 0, 0},
    {361, 10, -1, 1, 0, 13}, {361, 10, 1, 0, 0, 14},  {358, 10, 1, 0, 0, 13},  {357, 10, 1, 0, 0, 14},
    {493, 10, 1, 0, 0, 0},   {492, 10, 1, 0, 0, 0},   {495, 10, 1, 0, 0, 0},   {494, 10, 1, 0, 0, 0},
    {497, 10, 1, 0, 0, 0},   {496, 10, 1, 0, 0, 0},   {488, 10, 1, 0, 0, 0},   {490, 10, 1, 0, 0, 0},
    {488, 10, -1, 1, 0, 0},  {499, 10, 1, 0, 0, 0},   {501, 10, 1, 0, 0, 0},   {499, 10, -1, 1, 0, 0},
    {468, 20, 1, 0, 0, 0},   {610, 20, 1, 0, 0, 13},  {609, 20, 1, 0, 0, 14},  {346, 60, 1, 0, 0, 13},
    {344, 60, 1, 0, 0, 13},  {21, 10, 1, 0, 0, 0},    {32, 5, 1, 0, 0, 0},     {22, 5, 1, 0, 0, 0},
    {23, 5, 1, 0, 0, 0},     {24, 5, 1, 0, 0, 0},     {25, 5, 1, 0, 0, 0},     {27, 5, 1, 0, 0, 0},
    {28, 5, 1, 0, 0, 0},     {26, 5, 1, 0, 0, 1},     {31, 5, 1, 0, 0, 0},     {516, 10, 1, 0, 0, 0},
    {524, 10, 1, 0, 0, 0},   {513, 10, 1, 0, 0, 0},   {518, 10, 1, 0, 0, 0},   {526, 10, 1, 0, 0, 0},
    {528, 10, 1, 0, 0, 0},   {123, 10, 1, 0, 0, 1},   {29, 10, 1, 0, 0, 0},    {458, 5, 1, 0, 0, 0},
    {460, 5, 1, 0, 0, 0},    {462, 5, 1, 0, 0, 0},    {482, 10, 1, 0, 0, 0},   {484, 10, 1, 0, 0, 0},
    {521, 10, 1, 0, 0, 0},   {520, 10, 1, 0, 0, 0},   {431, 30, 1, 0, 1, 0},   {511, 10, 1, 0, 0, 0},
    {103, 10, 1, 0, 0, 0},   {537, 30, 1, 0, 0, 0},   {538, 30, 1, 0, 0, 0},   {539, 30, 1, 0, 0, 0},
    {374, 5, 1, 0, 0, 0},    {375, 5, 1, 0, 0, 0},    {378, 5, 1, 0, 0, 0},    {380, 5, 1, 0, 0, 0},
    {377, 5, 1, 0, 0, 0},    {379, 5, 1, 0, 0, 0},    {485, 60, 1, 0, 0, 0},   {486, 60, 1, 0, 0, 1},
    {503, 5, 1, 0, 0, 0},    {509, 5, 1, 0, 0, 0},    {514, 5, 1, 0, 0, 0},    {511, 5, 1, 0, 0, 0},
    {505, 5, 1, 0, 0, 0},    {507, 5, 1, 0, 0, 0},    {530, 5, 1, 0, 0, 0},    {14, 10, 1, 0, 0, 0},
    {15, 10, 1, 0, 0, 0},    {16, 10, 1, 0, 0, 0},    {18, 10, 1, 0, 0, 0},    {20, 10, 1, 0, 0, 0},
    {344, 120, 1, 0, 0, 0},  {521, 10, 1, 0, 1, 0},   {520, 10, 1, 0, 1, 0},   {21, 5, 1, 27, 0, 0},
    {32, 5, 1, 0, 0, 0},     {513, 5, 1, 0, 0, 0},    {458, 5, 1, 0, 0, 0},    {540, 60, 1, 0, 0, 4},
    {540, 60, 1, 0, 0, 4},   {541, 10, 1, 0, 0, 0},   {531, 20, 1, 2, 1, 0},   {533, 20, 1, 2, 1, 4},
    {535, 20, 1, 0, 1, 4},   {536, 20, 1, 0, 1, 4},   {444, 10, 1, 0, 0, 0},   {446, 10, 1, 0, 0, 0},
    {448, 10, 1, 0, 0, 0},   {450, 10, 1, 0, 0, 0},   {452, 10, 1, 0, 0, 0},   {454, 10, 1, 0, 0, 0},
    {456, 10, 1, 0, 0, 0},   {0, 100, 1, 0, 1, 0},    {207, 100, 1, 0, 1, 0},  {207, 100, 1, 0, 1, 0},
    {207, 100, 1, 0, 1, 0},  {344, 20, 1, 0, 0, 13},  {343, 20, 1, 0, 0, 14},  {344, 100, 1, 0, 0, 13},
    {343, 100, 1, 0, 0, 14}, {346, 400, 1, 0, 0, 13}, {345, 400, 1, 0, 0, 14}, {348, 400, 1, 0, 0, 13},
    {347, 400, 1, 0, 0, 14}, {360, 10, 1, 0, 0, 13},  {359, 10, 1, 0, 0, 14},  {0, 1, 1, 0, 0, 0},
    {356, 10, 1, 0, 0, 13},  {355, 10, 1, 0, 0, 14},  {352, 100, 1, 0, 0, 13}, {351, 100, 1, 0, 0, 14},
    {354, 30, 1, 0, 0, 13},  {353, 30, 1, 0, 0, 14},  {346, 30, 1, 0, 0, 13},  {345, 30, 1, 0, 0, 14},
    {348, 30, 1, 0, 0, 13},  {347, 30, 1, 0, 0, 14},  {78, 2000, 1, 0, 0, 0},  {77, 2000, 1, 0, 0, 0},
    {56, 5, 1, 0, 0, 0},     {57, 5, 1, 0, 0, 0},     {76, 5, 1, 0, 0, 0},     {75, 5, 1, 0, 0, 0},
    {78, 40, 1, 0, 1, 0},    {77, 40, 1, 0, 1, 0},    {76, 5, -1, 1, 0, 0},    {75, 5, -1, 1, 0, 0},
    {58, 5, 1, 0, 0, 0},     {59, 5, 1, 0, 0, 0},     {93, 5, 1, 0, 0, 0},     {92, 5, 1, 0, 0, 0},
    {95, 30, 1, 0, 0, 0},    {94, 30, 1, 0, 0, 0},    {93, 5, -1, 1, 0, 0},    {92, 5, -1, 1, 0, 0},
    {84, 5, 1, 0, 0, 0},     {83, 5, 1, 0, 0, 0},     {84, 5, -1, 1, 0, 0},    {83, 5, -1, 1, 0, 0},
    {127, 5, 1, 0, 0, 1},    {125, 5, 1, 0, 0, 1},    {131, 5, 1, 0, 0, 1},    {129, 5, 1, 0, 0, 1},
    {135, 30, 1, 0, 0, 1},   {133, 30, 1, 0, 0, 1},   {131, 5, -1, 27, 0, 1},  {129, 5, -1, 27, 0, 1},
    {139, 5, 1, 0, 0, 1},    {137, 5, 1, 0, 0, 1},    {142, 30, 1, 0, 0, 1},   {141, 30, 1, 0, 0, 1},
    {139, 5, -1, 38, 0, 1},  {137, 5, -1, 38, 0, 1},  {173, 5, 1, 0, 0, 3},    {135, 150, 1, 0, 0, 1},
    {142, 150, 1, 0, 0, 1},  {211, 5, 1, 0, 0, 4},    {210, 5, 1, 0, 0, 4},    {213, 5, 1, 0, 0, 4},
    {212, 5, 1, 0, 0, 4},    {215, 30, 1, 0, 0, 4},   {214, 30, 1, 0, 0, 4},   {213, 5, -1, 1, 0, 4},
    {212, 5, -1, 1, 0, 4},   {278, 5, 1, 0, 0, 7},    {280, 5, 1, 0, 0, 7},    {277, 5, 1, 0, 0, 8},
    {279, 5, 1, 0, 0, 8},    {363, 5, 1, 0, 0, 13},   {362, 5, 1, 0, 0, 14},   {365, 5, 1, 0, 0, 13},
    {364, 5, 1, 0, 0, 14},   {369, 5, 1, 0, 0, 13},   {368, 5, 1, 0, 0, 13},   {367, 5, 1, 0, 0, 14},
    {366, 5, 1, 0, 0, 14},   {373, 30, 1, 0, 0, 13},  {372, 30, 1, 0, 0, 13},  {371, 30, 1, 0, 0, 14},
    {370, 30, 1, 0, 0, 14},  {369, 5, -1, 1, 0, 13},  {368, 5, -1, 1, 0, 13},  {367, 5, -1, 1, 0, 14},
    {366, 5, -1, 1, 0, 14},  {60, 100, 1, 0, 0, 0},   {61, 100, 1, 0, 0, 0},   {62, 5, 1, 0, 0, 0},
    {64, 5, 1, 0, 0, 0},     {63, 5, 1, 0, 0, 0},     {65, 5, 1, 0, 0, 0},     {410, 10, 1, 0, 0, 13},
    {409, 10, 1, 0, 0, 14},  {403, 10, 1, 0, 0, 1},   {406, 10, 1, 0, 0, 7},   {405, 10, 1, 0, 0, 8},
    {408, 10, 1, 0, 0, 13},  {407, 10, 1, 0, 0, 14},  {412, 10, 1, 0, 0, 0},   {411, 10, 1, 0, 0, 0},
    {417, 10, 1, 0, 0, 1},   {415, 10, 1, 0, 0, 1},   {424, 10, 1, 0, 0, 7},   {424, 10, 1, 0, 0, 7},
    {423, 10, 1, 0, 0, 8},   {423, 10, 1, 0, 0, 8},   {428, 10, 1, 0, 0, 13},  {428, 10, 1, 0, 0, 13},
    {427, 10, 1, 0, 0, 14},  {427, 10, 1, 0, 0, 14},  {414, 10, 1, 0, 0, 0},   {413, 10, 1, 0, 0, 0},
    {421, 10, 1, 0, 0, 1},   {419, 10, 1, 0, 0, 1},   {426, 10, 1, 0, 0, 7},   {426, 10, 1, 0, 0, 7},
    {425, 10, 1, 0, 0, 8},   {425, 10, 1, 0, 0, 8},   {430, 10, 1, 0, 0, 13},  {430, 10, 1, 0, 0, 13},
    {429, 10, 1, 0, 0, 14},  {429, 10, 1, 0, 0, 14},  {79, 20, 1, 0, 0, 0},    {85, 20, 1, 0, 0, 0},
    {121, 20, 1, 0, 0, 1},   {157, 20, 1, 0, 0, 2},   {155, 20, 1, 0, 0, 3},   {205, 20, -1, 1, 0, 4},
    {229, 20, 1, 0, 0, 5},   {227, 20, 1, 0, 0, 6},   {263, 20, 1, 0, 0, 7},   {261, 20, 1, 0, 0, 8},
    {301, 20, 1, 0, 0, 9},   {299, 20, 1, 0, 0, 10},  {341, 20, 1, 0, 0, 13},  {339, 20, 1, 0, 0, 14},
    {79, 20, -1, 1, 0, 0},   {82, 20, 1, 0, 0, 0},    {81, 20, 1, 0, 0, 0},    {86, 20, 1, 0, 0, 0},
    {85, 20, -1, 1, 0, 0},   {86, 20, -1, 1, 0, 0},   {121, 20, -1, 1, 0, 0},  {201, 20, 1, 0, 0, 2},
    {199, 20, 1, 0, 0, 3},   {199, 20, 2, 0, 0, 3},   {203, 20, 1, 0, 0, 4},   {269, 20, 1, 0, 0, 7},
    {267, 20, 1, 0, 0, 8},   {157, 20, -1, 1, 0, 0},  {155, 20, -1, 1, 0, 0},  {201, 20, -1, 1, 0, 1},
    {201, 20, -2, 1, 0, 1},  {199, 20, -1, 1, 0, 1},  {225, 20, 1, 0, 0, 5},   {223, 20, 1, 0, 0, 6},
    {273, 20, 1, 0, 0, 7},   {271, 20, 1, 0, 0, 8},   {205, 20, 1, 0, 0, 0},   {203, 20, -1, 1, 0, 1},
    {237, 20, 1, 0, 0, 5},   {235, 20, 1, 0, 0, 6},   {266, 20, 1, 0, 0, 7},   {265, 20, 1, 0, 0, 8},
    {229, 20, -1, 1, 0, 0},  {227, 20, -1, 1, 0, 0},  {225, 20, -1, 1, 0, 2},  {223, 20, -1, 1, 0, 3},
    {237, 20, -1, 1, 0, 4},  {235, 20, -1, 1, 0, 4},  {233, 20, 1, 0, 0, 7},   {231, 20, 1, 0, 0, 8},
    {305, 20, 1, 0, 0, 9},   {303, 20, 1, 0, 0, 10},  {323, 20, -1, 1, 0, 11}, {321, 20, -1, 1, 0, 12},
    {263, 20, -1, 1, 0, 0},  {261, 20, -1, 1, 0, 0},  {269, 20, -1, 1, 0, 1},  {267, 20, -1, 1, 0, 1},
    {273, 20, -1, 1, 0, 2},  {271, 20, -1, 1, 0, 3},  {266, 20, -1, 1, 0, 4},  {265, 20, -1, 1, 0, 4},
    {233, 20, -1, 1, 0, 5},  {231, 20, -1, 1, 0, 6},  {286, 20, 1, 0, 0, 8},   {285, 20, 1, 0, 0, 7},
    {309, 20, 1, 0, 0, 9},   {307, 20, 1, 0, 0, 10},  {316, 20, 1, 0, 0, 11},  {315, 20, 1, 0, 0, 12},
    {330, 100, 1, 0, 0, 13}, {329, 100, 1, 0, 0, 14}, {301, 20, -1, 1, 0, 0},  {299, 20, -1, 1, 0, 0},
    {305, 20, -1, 1, 0, 5},  {303, 20, -1, 1, 0, 6},  {309, 20, -1, 1, 0, 7},  {307, 20, -1, 1, 0, 8},
    {319, 20, -1, 1, 0, 11}, {317, 20, -1, 1, 0, 12}, {263, 20, -1, 1, 0, 0},  {261, 20, -1, 1, 0, 0},
    {323, 20, 1, 0, 0, 5},   {321, 20, 1, 0, 0, 6},   {319, 20, 1, 0, 0, 9},   {317, 20, 1, 0, 0, 10},
    {330, 20, -1, 1, 0, 7},  {329, 20, -1, 1, 0, 8},  {333, 20, 1, 0, 0, 0},   {331, 20, 1, 0, 0, 0},
    {335, 20, 1, 0, 0, 0},   {337, 20, 1, 0, 0, 0},   {12, 10, 1, 0, 1, 0},    {13, 10, 1, 0, 1, 0},
};
char data_0213c700[12] = "%s.nsbca";
struct Unk01ffb34cI data_02139d50[8] = {
    {0, 1, 2}, {1, 1, 1}, {2, 1, 1}, {0, 1, 0}, {0, 1, 0}, {3, 1, 2}, {4, 1, 0}, {5, 1, 0},
};
