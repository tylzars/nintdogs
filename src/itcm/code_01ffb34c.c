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
                struct Unk01ffb34cK *v2 = &((struct Unk01ffb34cC *) func_020a5fcc())->mUnk_88;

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
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v30;
    s32 v29;
    struct Unk0212c9dc *v28;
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
        func_01ff832c(p->mUnk_250, (Vec3 *) &p->mUnk_1a4, (Vec3 *) &p->mUnk_260, (Vec3 *) &p->mUnk_260);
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
            s32 v18 = *(s32 *) &data_0213a47c[p->mUnk_93 << 4];
            s32 v19 = data_0213a480[p->mUnk_93].mUnk_00;
            s32 v20 = *(s32 *) &data_0213a484[p->mUnk_93 << 4];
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
                            v15 = p->mUnk_9e8->mUnk_1a;
                            v16 = *(u16 *) &data_02139ba8[p->mUnk_8d << 1];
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
                    v24 = *(s32 *) ((u8 *) v22 + 0x124);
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
                func_020c93d4(v12, func_020c6ea0(*(u8 **) &data_02139ce4[data_02139d50[p->mUnk_97].mUnk_00 << 2]));
            }
            v12->mUnk_00 = data_02139d53[p->mUnk_97].mUnk_00;
            v12->mUnk_08 = data_02139d52[p->mUnk_97].mUnk_00 << 12;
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
                                func_020c7a6c((s32) v27, j);
                            }
                            p->mUnk_ba[j] = 0;
                            p->mUnk_17c[j] = 0;
                        } else if (p->mUnk_c2[j] == 2) {
                            if (p->mUnk_ba[j]) {
                                func_020c7a6c((s32) v27, j);
                            }
                            p->mUnk_ba[j] = 0;
                        } else {
                            if (p->mUnk_ba[j]) {
                                func_020c7a6c((s32) v27, j);
                            }
                            p->mUnk_ba[j] = 1;
                            p->mUnk_17c[j] = func_020c7a3c((s32) v27, j);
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
                                            if (p->mUnk_17c[((s16 *) data_02139a84)[v38]]) {
                                                v39 = ((s16 *) data_02139a84)[v38];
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
                    struct Unk01ffb34cK *v2 = &((struct Unk01ffb34cC *) func_020a5fcc())->mUnk_88;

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
        u8 v8[0x30];

        MI_Copy48B(p->mUnk_3c, v8);
        switch (p->mUnk_9e) {
            case 0:
                p->mUnk_198.x = 0;
                p->mUnk_198.y = 0x1000;
                p->mUnk_198.z = 0;
                VEC_CrossProduct(&p->mUnk_198, &p->mUnk_1a4, &p->mUnk_18c);
                func_01ff89d0((void *) &p->mUnk_18c);
                VEC_CrossProduct(&p->mUnk_18c, &p->mUnk_198, &p->mUnk_1a4);
                break;
            case 3:
                p->mUnk_198 = p->mUnk_390;
                VEC_CrossProduct(&p->mUnk_198, &p->mUnk_1a4, &p->mUnk_18c);
                func_01ff89d0((void *) &p->mUnk_18c);
                func_01ff89d0((void *) &p->mUnk_198);
                VEC_CrossProduct(&p->mUnk_18c, &p->mUnk_198, &p->mUnk_1a4);
                break;
            default:
                VEC_Subtract(&p->mUnk_390, &p->mUnk_2a0, &p->mUnk_198);
                VEC_CrossProduct(&p->mUnk_198, &p->mUnk_1a4, &p->mUnk_18c);
                func_01ff89d0((void *) &p->mUnk_18c);
                func_01ff89d0((void *) &p->mUnk_198);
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
        p->mUnk_3c[0].x = p->mUnk_18c.x;
        p->mUnk_3c[0].y = p->mUnk_18c.y;
        p->mUnk_3c[0].z = p->mUnk_18c.z;
        p->mUnk_3c[1].x = p->mUnk_198.x;
        p->mUnk_3c[1].y = p->mUnk_198.y;
        p->mUnk_3c[1].z = p->mUnk_198.z;
        p->mUnk_3c[2].x = p->mUnk_1a4.x;
        p->mUnk_3c[2].y = p->mUnk_1a4.y;
        p->mUnk_3c[2].z = p->mUnk_1a4.z;
        if (p->mUnk_9e != p->mUnk_9f) {
            p->mUnk_460 = 0;
        }
        if (p->mUnk_460 < 0x1000) {
            p->mUnk_460 += 0x100;
            func_01ff86bc(v8, p->mUnk_3c, p->mUnk_3c, p->mUnk_460);
        }
    }
    p->mUnk_9f = p->mUnk_9e;
    func_01ff810c(p->mUnk_3c, p->mUnk_1b0, p->mUnk_1e0);
    func_01ffb34c_inline5(&p->mUnk_204, p->mUnk_30.x, p->mUnk_30.y, p->mUnk_30.z);
    func_02066fe4(p->mUnk_3c, p->mUnk_210);
    func_01ffb34c_inline5(&p->mUnk_234, -p->mUnk_30.x, -p->mUnk_30.y, -p->mUnk_30.z);
    p->mUnk_928.x = (p->mUnk_2d0.x + p->mUnk_2a0.x) >> 1;
    p->mUnk_928.y = p->mUnk_2a0.y + p->mUnk_91c;
    p->mUnk_928.z = (p->mUnk_2d0.z + p->mUnk_2a0.z) >> 1;
    func_02009688(a0);
    v1 = (p->mUnk_9e8->mUnk_26 >> 9) + 0xb;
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
