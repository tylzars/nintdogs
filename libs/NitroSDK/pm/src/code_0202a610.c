#include "code_0202a610.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201d674.h"
#include "code_020681f8.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_020ab418.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_0216a5a4.h"
#include "ov004/code_0216ae44.h"

s32 func_0202afd4(struct Unkov004_0216ae44 *a0) {
    s32 v1;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x48f && v1 <= 0x4a3) {
        return 0;
    }
    if (v1 >= 0x4b9 && v1 <= 0x4bc) {
        return 0;
    }
    if (v1 >= 0x4bd && v1 <= 0x4c2) {
        return 0;
    }
    if (v1 >= 0x4c4 && v1 <= 0x4c6) {
        return 0;
    }
    if (v1 == 0x48c && a0->mUnk_fc < 0x78) {
        return 0;
    }
    return 1;
}

void func_0202afa0(struct Unk02012dc8 *a0, struct Unk0206ab00 *a1) {
    if (func_02009ea8((struct Unk02009ea8 *) a0->mUnk_18c, a1) != 0) {
        a0->mUnk_ea = 0x497;
    } else {
        a0->mUnk_ea = 0x498;
    }
}

// non-matching: size: 24 bytes larger (0x5ec vs 0x5d4); 95 words differ (first +0x20)
void func_0202a9cc(struct Unkov004_0216ae44 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a9ccW *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk021555f8B *v11;
    struct Unk021249c8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk0203b934_108 *v17;
    s32 v18;
    s32 v19;
    s64 v20;
    s64 v21;
    s64 v22;
    struct Unk0214da84 *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unk0202a9ccW b0;
    struct Unk0202a9ccV b12;
    struct Unk0202a9ccU b24;

    if (func_0211e104() != 0) {
        func_0211cac0(0);
    }
    v1 = data_02154330.mUnk_08;
    if (v1 == 3 || v1 == 4) {
        func_0208dae8(1);
    }
    if (func_0211e120() != 0 && data_02159e7c->mUnk_00 == 9) {
        func_ov004_0216ae44(a0, 0);
        v2 = a0->mUnk_f0;
        if (v2 == 0x4d || v2 == 0x4e || v2 == 0x4f) {
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0x6f;
            a0->mUnk_a5 = 0;
            a0->mUnk_a3 = 0;
        }
    }
    if (func_0202afd4(a0) != 0) {
        v3 = &b0;
        v3->mUnk_00 = a0->mUnk_490;
        if (data_02159e7c->mUnk_00 == 0xc && data_0214da84->mUnk_1c[a0->mUnk_88] == 0) {
            v4 = a0->mUnk_ea;
            switch (v4) {
                case 0x4a4:
                    if (data_02159e94->mUnk_98 < -0x1e) {
                        a0->mUnk_ea = 0x49f;
                    }
                    break;
                case 0x4ce:
                case 0x4cf:
                    v5 = NNS_G3dGlb.mUnk_58;
                    v6 = NNS_G3dGlb.mUnk_64;
                    b12.mUnk_00 = NNS_G3dGlb.mUnk_4c;
                    b12.mUnk_04 = v5;
                    b12.mUnk_08 = v6;
                    if (func_02009f28((struct Unk02009f28 *) v3, (struct Unk0206ab00 *) (&b12)) != 0) {
                        a0->mUnk_ea = 0x49e;
                    }
                    break;
                case 0x4cb:
                case 0x4cc:
                    a0->mUnk_ea = 0x4a1;
                    break;
                case 0x4cd:
                    a0->mUnk_ea = 0x4a3;
                    break;
                default:
                    v7 = a0->mUnk_ea;
                    v8 = 0;
                    if (v7 >= 0x480 && v7 <= 0x4d2) {
                        v8 = 1;
                    }
                    if (v8 == 0) {
                        v9 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                        switch (v9) {
                            case 7:
                            case 9:
                            case 0xb:
                                a0->mUnk_ea = 0x497;
                                break;
                            case 8:
                            case 0xa:
                            case 0xc:
                                a0->mUnk_ea = 0x498;
                                break;
                            case 0xd:
                            case 0xe:
                                a0->mUnk_ea = 0x499;
                                break;
                        }
                    }
                    break;
            }
        } else {
            v10 = data_02159e94->mUnk_7a;
            if (v10 >= 0) {
                v11 = data_021555f8;
                v12 = v11->mUnk_20 <= v10 ? 0 : v11->mUnk_04[v10];
            } else {
                v12 = 0;
            }
            if (v12) {
                b24.mUnk_00 = v12->mUnk_bc;
                goto l175;
            }
            if (v12) {
            l175:;
                v13 = v12->mUnk_8c.mUnk_04;
                v14 = (v13 != 0 && v13 != 2) ? v12->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v12) == 0 : 1;
                if (v14 != 0 || v12->mUnk_8c.mUnk_0a != 0x13 || (v15 = b24.mUnk_00.mUnk_00.mUnk_00.mUnk_00) >= 0x6000 ||
                    v15 <= -0xa000) {
                    goto l207;
                }
                a0->mUnk_ea = 0x4be;
            } else {
            l207:;
                v16 = data_0213b3e7[a0->mUnk_152].mUnk_00;
                switch (v16) {
                    case 0:
                        if (a0->mUnk_ea == 0x4b8) {
                            v17 = data_02159e94;
                            if (v17->mUnk_98 > 0xa) {
                                v18 = a0->mUnk_9e8->mUnk_0c;
                                v19 = v18 < 0xccd ? 0 : v18 <= 0x119a ? 1 : 2;
                                switch (v19) {
                                    default:
                                        if (v19 == 2) {
                                            v20 = (u64) v18 * 0x3cf;
                                            a0->mUnk_484 =
                                                (u32) ((s32) v20 + 0x800) >> 0xc |
                                                (s32) ((((s64) ((v18 >> 0x1f) * 0x3cf + (v18 * 0 + (s32) (v20 >> 32)))
                                                             << 32 |
                                                         (u32) (s32) v20) +
                                                        0x800) >>
                                                       32)
                                                    << 0x14;
                                        }
                                        break;
                                    case 1:
                                        v21 = (u64) v18 * 0x579;
                                        a0->mUnk_484 =
                                            (u32) ((s32) v21 + 0x800) >> 0xc |
                                            (s32) ((((s64) ((v18 >> 0x1f) * 0x579 + (v18 * 0 + (s32) (v21 >> 32)))
                                                         << 32 |
                                                     (u32) (s32) v21) +
                                                    0x800) >>
                                                   32)
                                                << 0x14;
                                        break;
                                    case 0:
                                        v22 = (u64) v18 * 0x880;
                                        a0->mUnk_484 =
                                            (u32) ((s32) v22 + 0x800) >> 0xc |
                                            (s32) ((((s64) ((v18 >> 0x1f) * 0x880 + (v18 * 0 + (s32) (v22 >> 32)))
                                                         << 32 |
                                                     (u32) (s32) v22) +
                                                    0x800) >>
                                                   32)
                                                << 0x14;
                                        break;
                                }
                                v23 = data_0214da84;
                                v24 = v23->mUnk_00 * 0x10dcd + 1;
                                v23->mUnk_00 = v24;
                                a0->mUnk_ea = (u16) ((u32) (v24 << 0x10) >> 0x1e) + 0x4b9;
                            } else if (v17->mUnk_94 < -0xc) {
                                a0->mUnk_ea = 0x492;
                            }
                        } else {
                            v25 = func_02009d24((struct Unk0206ab00 *) (&b0), (struct Unk02009d24 *) a0->mUnk_1a4,
                                                (struct Unk02009d24B *) a0->mUnk_18c);
                            if (data_02159e94->mUnk_94 > 0xc && ((v26 = a0->mUnk_ea) < 0x480 || v26 > 0x48b)) {
                                func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
                                a0->mUnk_ea = 0x4b8;
                            } else {
                                a0->mUnk_ea = v25 + 0x48f;
                            }
                        }
                        break;
                    case 1:
                    case 2:
                    case 3:
                        a0->mUnk_ea = func_02009d24((struct Unk0206ab00 *) (&b0), (struct Unk02009d24 *) a0->mUnk_1a4,
                                                    (struct Unk02009d24B *) a0->mUnk_18c) +
                                      0x493;
                        break;
                    default:
                        if (func_02009ea8((struct Unk02009ea8 *) a0->mUnk_18c, (struct Unk0206ab00 *) (&b0)) != 0) {
                            a0->mUnk_ea = 0x497;
                        } else {
                            a0->mUnk_ea = 0x498;
                        }
                        break;
                }
            }
        }
        func_02009220(a0);
    }
    a0->mUnk_fa = 0;
}

// non-matching: size: 116 bytes larger (0x208 vs 0x194); 49 words differ (first +0x8)
s32 func_0202a838(struct Unk0202a688 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;
    struct Unk0202a838Z b0;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    v3 = VEC_DotProduct((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) (&b0)) > 0
             ? VEC_DotProduct((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) (&b0))
             : -VEC_DotProduct((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) (&b0));
    if (v3 > 0x8000) {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        v6 = (u32) ((u16) v5 * 3) >> 0x10;
        switch (v6) {
            case 0:
                a0->mUnk_ea = 0x42e;
                return 1;
            case 1:
                a0->mUnk_ea = 0x42f;
                return 1;
            case 2:
                a0->mUnk_ea = 0x430;
                return 1;
            default:
                v7 = data_0214da84;
                v8 = v7->mUnk_00 * 0x10dcd + 1;
                v7->mUnk_00 = v8;
                v9 = (u32) (v8 << 0x10) >> 0x1f;
                switch (v9) {
                    case 0:
                        a0->mUnk_ea = 0x42c;
                        return 1;
                    case 1:
                        a0->mUnk_ea = 0x42d;
                        return 1;
                    default:
                        return 0;
                }
                break;
        }
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v7->mUnk_00 = v8;
    v9 = (u32) (v8 << 0x10) >> 0x1f;
    switch (v9) {
        case 0:
            a0->mUnk_ea = 0x42c;
            return 1;
        case 1:
            a0->mUnk_ea = 0x42d;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202a7c4(struct Unk0202a688 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        case 0:
            a0->mUnk_ea = 0x42a;
            return 1;
        case 1:
            a0->mUnk_ea = 0x42b;
            return 1;
        default:
            return 0;
    }
}

// non-matching: regs, order: 60 words differ (first +0x18)
s32 func_0202a688(struct Unk0202a688 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;

    a0->mUnk_260 = a0->mUnk_490;
    v1 = a0->mUnk_260.mUnk_04;
    v2 = a0->mUnk_260.mUnk_00;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    v3 = a0->mUnk_260.mUnk_08;
    v4 = v2 + v1;
    if (v3 <= 0) {
        v3 = -v3;
    }
    func_0208f828(0x2a, 2, v3 + v4, a0->mUnk_950);
    if (a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 <= 0x400) {
        if (func_02009f28(&a0->mUnk_260, &a0->mUnk_18c) != 0) {
            v5 = 1;
            a0->mUnk_ea = 0x434;
        } else {
            v5 = 1;
            a0->mUnk_ea = 0x435;
        }
        return v5;
    }
    a0->mUnk_260.mUnk_00 = a0->mUnk_260.mUnk_00 >> 2;
    a0->mUnk_260.mUnk_04 = a0->mUnk_260.mUnk_04 + 0x400;
    a0->mUnk_260.mUnk_08 = a0->mUnk_260.mUnk_08 >> 2;
    v6 = data_0214da84;
    v7 = v6->mUnk_00 * 0x10dcd + 1;
    v6->mUnk_00 = v7;
    v8 = (u32) (v7 << 0x10) >> 0x1f;
    switch (v8) {
        case 0:
            a0->mUnk_ea = 0x431;
            return 1;
        case 1:
            a0->mUnk_ea = 0x432;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202a610(struct Unk02027f7c *a0, void *a1) {
    s32 v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(s16 *) ((u8 *) a1 + 0x96);
    if (v1 == 0 && *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x1e) > 0x708) {
        *(u16 *) ((u8 *) a0 + 0xea) = 0x41d;
        return 1;
    }
    if (v1 == 1 && *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x20) > 0x384) {
        *(u16 *) ((u8 *) a0 + 0xea) = 0x41d;
        return 1;
    }
    *(u16 *) ((u8 *) a0 + 0xea) = 0x41e;
    return 1;
}
