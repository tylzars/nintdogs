#include "code_02033bf4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"

// non-matching: size, frame: 28 bytes larger (0x244 vs 0x228); 89 words differ (first +0xc)
s32 func_02034208(struct Unk02034208 *a0) {
    s16 v1;
    s32 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    struct Unk02034208Z *v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    u32 v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u32 v16;
    s32 v17;
    struct Unk0214da84 *v18;
    s32 v19;
    u32 v20;
    s32 v21;
    u8 b0[12];
    struct Unk02034208Z b12;

    v1 = a0->mUnk_13e - 3;
    v2 = a0->mUnk_9e8->mUnk_2e;
    if (v1 >= 0) {
        v3 = data_021555f8;
        v4 = v3->mUnk_20 <= v1 ? 0 : v3->mUnk_04[v1];
    } else {
        v4 = 0;
    }
    if (!v4) {
        return 0;
    }
    func_020a5c2c((struct Unk0206ab00 *) b0);
    v5 = &b12;
    v5->mUnk_00 = v4->mUnk_bc;
    if (func_02009bc0((struct Unk02009bc0 *) b0, (struct Unk020285d8B *) v5) > 0x17c4000 ||
        v4->mUnk_8c.mUnk_18 < 0x28) {
        if (v2 >= 0xbb8) {
            if (v2 >= 0x1388) {
                v6 = data_0214da84;
                v7 = v6->mUnk_00 * 0x10dcd + 1;
                v8 = (u32) ((u16) v7 * 0xc350) >> 0x10 << 0x10;
                v9 = v2 + 0x9c40;
                if (v9 > v8 >> 0x10) {
                    v8 = 1;
                }
                v6->mUnk_00 = v7;
                if (v9 <= v8 >> 0x10) {
                    v8 = 0;
                }
                return v8;
            }
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v12 = (u32) ((u16) v11 * 0x2710) >> 0x10 << 0x10;
            v13 = v2 + 0xfa0;
            if (v13 > v12 >> 0x10) {
                v12 = 1;
            }
            v10->mUnk_00 = v11;
            if (v13 <= v12 >> 0x10) {
                v12 = 0;
            }
            return v12;
        }
        v14 = data_0214da84;
        v15 = v14->mUnk_00 * 0x10dcd + 1;
        v16 = (u32) ((u16) v15 * 0x1388) >> 0x10 << 0x10;
        v17 = v2 + 0x1f4;
        if (v17 > v16 >> 0x10) {
            v16 = 1;
        }
        v14->mUnk_00 = v15;
        if (v17 <= v16 >> 0x10) {
            v16 = 0;
        }
        return v16;
    }
    v18 = data_0214da84;
    v19 = v18->mUnk_00 * 0x10dcd + 1;
    v20 = (u32) ((u16) v19 * 0x2710) >> 0x10 << 0x10;
    v21 = v2 + 0x1b58;
    if (v21 > v20 >> 0x10) {
        v20 = 1;
    }
    v18->mUnk_00 = v19;
    if (v21 <= v20 >> 0x10) {
        v20 = 0;
    }
    return v20;
}

// non-matching: size, frame: 32 bytes larger (0x238 vs 0x218); 106 words differ (first +0x0)
s32 func_02033ff0(struct Unk02027f7c *a0) {
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020285d8B *v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u32 v20;
    s32 v21;
    u8 b0[12];
    u8 b12[16];

    v1 = *(s16 *) ((u8 *) a0 + 0x13e) - 3;
    v2 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x2c);
    if (v1 >= 0) {
        v3 = *(s32 *) ((u8 *) &data_021555f8);
        v4 = *(s16 *) ((u8 *) v3 + 0x20) <= v1 ? 0 : *(s32 *) ((u8 *) v3 + (v1 << 2) + 4);
    } else {
        v4 = 0;
    }
    if (v4 == 0) {
        return 0;
    }
    func_020a5c2c((struct Unk0206ab00 *) ((s32) b0));
    v5 = (struct Unk020285d8B *) ((s32) b12);
    *(struct Unk02033ff0Z *) ((u8 *) v5) = *(struct Unk02033ff0Z *) ((u8 *) v4 + 0xbc);
    if (func_02009bc0((struct Unk02009bc0 *) ((s32) b0), v5) > 0x900000 || (u32) * (u16 *) ((u8 *) v4 + 0xa4) < 0x28) {
        if (v2 >= 0x3e8) {
            if (v2 >= 0x1388) {
                v6 = *(s32 *) ((u8 *) &data_0214da84);
                v7 = *(s32 *) ((u8 *) v6) * 0x10dcd + 1;
                v8 = (u32) ((u16) v7 * 0x411a) >> 0x10 << 0x10;
                v9 = v2 + 0x1a0a;
                if (v9 > v8 >> 0x10) {
                    v8 = 1;
                }
                *(s32 *) ((u8 *) v6) = v7;
                if (v9 <= v8 >> 0x10) {
                    v8 = 0;
                }
                return v8;
            }
            v10 = *(s32 *) ((u8 *) &data_0214da84);
            v11 = *(s32 *) ((u8 *) v10) * 0x10dcd + 1;
            v12 = (u32) ((u16) v11 * 0x2710) >> 0x10 << 0x10;
            v13 = v2 + 0x7d0;
            if (v13 > v12 >> 0x10) {
                v12 = 1;
            }
            *(s32 *) ((u8 *) v10) = v11;
            if (v13 <= v12 >> 0x10) {
                v12 = 0;
            }
            return v12;
        }
        v14 = *(s32 *) ((u8 *) &data_0214da84);
        v15 = *(s32 *) ((u8 *) v14) * 0x10dcd + 1;
        v16 = (u32) ((u16) v15 * 0x1388) >> 0x10 << 0x10;
        v17 = v2 + 0x1f4;
        if (v17 > v16 >> 0x10) {
            v16 = 1;
        }
        *(s32 *) ((u8 *) v14) = v15;
        if (v17 <= v16 >> 0x10) {
            v16 = 0;
        }
        return v16;
    }
    v18 = *(s32 *) ((u8 *) &data_0214da84);
    v19 = *(s32 *) ((u8 *) v18) * 0x10dcd + 1;
    v20 = (u32) ((u16) v19 * 0x2710) >> 0x10 << 0x10;
    v21 = v2 + 0x1b58;
    if (v21 > v20 >> 0x10) {
        v20 = 1;
    }
    *(s32 *) ((u8 *) v18) = v19;
    if (v21 <= v20 >> 0x10) {
        v20 = 0;
    }
    return v20;
}

// non-matching: order: 21 words differ (first +0x8)
s32 func_02033f30(struct Unk02033f30 *a0) {
    s32 v1;

    v1 = a0->mUnk_ea - 0x3e3;
    switch (v1) {
        case 0:
        case 1:
            break;
        case 2:
        case 3:
            if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 1) {
                return 1;
            }
            return 0;
        case 4:
        case 5:
            if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 1) {
                return 1;
            }
            return 0;
        default:
            return 0;
    }
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 0xf) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 4 words differ (first +0x4)
s32 func_02033ee8(struct Unk02033ee8 *a0) {
    if (a0->mUnk_ea != 0x3e9) {
        return 0;
    }
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 1) {
        return 1;
    }
    return 0;
}

s32 func_02033edc(struct Unk02027f7c *a0) {
    return a0->mUnk_b5 & 1;
}

s32 func_02033ed0(struct Unk02033ed0 *a0) {
    return a0->mUnk_b5 & 2;
}

s32 func_02033ec4(struct Unk02033ec4 *a0) {
    return a0->mUnk_948 & 1;
}

s32 func_02033eb8(struct Unk02033eb8 *a0) {
    return a0->mUnk_948 & 2;
}

s32 func_02033eac(struct Unk02033eac *a0) {
    return a0->mUnk_948 & 4;
}

s32 func_02033ea0(struct Unk02033ea0 *a0) {
    return a0->mUnk_948 & 8;
}

s32 func_02033e94(struct Unk02033e94 *a0) {
    return a0->mUnk_948 & 0x10;
}

void func_02033e78(struct Unk02025bfc *a0) {
    func_020dc2bc(data_0214da80, a0->mUnk_88);
}

void func_02033dd4(struct Unk02025bfc *a0) {
    s8 v2;
    struct Unk02033dd4Y *v3;
    s32 v1;

    func_020dc250(data_0214da80, a0->mUnk_88);
    if (func_020a5d38() == 0) {
        return;
    }
    v1 = 1;
    for (v2 = 0; v2 < 3; v2++) {
        if (func_020dc3c8(data_0214da80, v2) != -1) {
            v1 = 0;
            break;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_020a5a1c(1, (struct Unk020b89fc *) (-1));
    v3 = &((struct Unk02033dd4X *) func_020a5fcc())->mUnk_88;
    v3->mUnk_6c = 0;
}

void func_02033c98(struct Unk02033c98Y *a0) {
    s32 v1;
    struct Unk020285d8B *v2;
    struct Unk02033c98X *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020285d8B *v9;
    struct Unk020285d8B *v10;
    struct Unk02033c98W b0;
    struct Unk02033c98V b12;
    struct Unk02033c98X b24;

    if ((a0->mUnk_8b == 2 || a0->mUnk_ea == 0x4ec) && ((v1 = a0->mUnk_95) == 0 || v1 == 4)) {
        func_01ff832c((struct Unkov003_0218927cY *) 0x8000, (struct Unk0206ab00 *) a0->mUnk_1a4,
                      (struct Unk020285d8B *) a0->mUnk_3b4, &a0->mUnk_3a8);
        v2 = &a0->mUnk_3a8;
        func_01ff832c((struct Unkov003_0218927cY *) (-0x8000), (struct Unk0206ab00 *) a0->mUnk_198, v2, v2);
        a0->mUnk_39c = a0->mUnk_3a8;
        return;
    }
    func_020271d8((s32) a0, &b24, 0xb);
    v3 = &b24;
    func_01ff810c(v3, a0->mUnk_1e0, v3);
    v4 = b24.mUnk_04;
    v5 = b24.mUnk_08;
    v6 = b24.mUnk_0c;
    v7 = b24.mUnk_10;
    b0.mUnk_00 = b24.mUnk_00;
    v8 = b24.mUnk_14;
    b0.mUnk_04 = v4;
    b0.mUnk_08 = v5;
    b12.mUnk_00 = v6;
    b12.mUnk_04 = v7;
    b12.mUnk_08 = v8;
    func_01ff832c((struct Unkov003_0218927cY *) 0x800, (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) a0->mUnk_3b4, &a0->mUnk_3a8);
    v9 = &a0->mUnk_3a8;
    func_01ff832c((struct Unkov003_0218927cY *) 0x400, (struct Unk0206ab00 *) (&b12), v9, v9);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x800), (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) a0->mUnk_3b4, &a0->mUnk_39c);
    v10 = &a0->mUnk_39c;
    func_01ff832c((struct Unkov003_0218927cY *) (-0x400), (struct Unk0206ab00 *) (&b12), v10, v10);
}

// non-matching: size, frame: 24 bytes larger (0xbc vs 0xa4); 34 words differ (first +0x0)
s32 func_02033bf4(void) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;

    v1 = 0;
    v2 = *(s32 *) ((u8 *) &data_0214da84);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (v3 >= 0 && v3 < 3) ? *(s32 *) ((u8 *) v2 + (v3 << 2) + 0x54) : 0;
        if (v6 != 0) {
            v7 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x9e8) + 8);
            v8 = (u64) v7 * 0x1004;
            v1 += (u32) ((s32) v8 + 0x800) >> 0xc |
                  (s32) ((((s64) ((v7 >> 0x1f) * 0x1004 + (v7 * v4 + (s32) (v8 >> 32))) << 32 | (u32) (s32) v8) +
                          ((s64) v5 << 32 | (u32) 0x800)) >>
                         32)
                      << 0x14;
        }
        v3++;
    } while (v3 < 3);
    return v1 << 1;
}
