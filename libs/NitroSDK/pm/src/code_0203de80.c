#include "code_0203de80.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_02038ce8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_02094890.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_02115084.h"

// non-matching: size: 24 bytes smaller (0x190 vs 0x1a8); 85 words differ (first +0x8)
void func_0203e6b8(s32 a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    if (v1 == 0xa) {
        return;
    }
    if (v1 == 0xc) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (v2 >= 0 && v2 < 3) ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v2 << 2) + 0x54) : 0;
        if (v2 != *(s8 *) ((u8 *) a0 + 0x88) && v4 != 0) {
            v5 = 0;
            v6 = *(s32 *) ((u8 *) a0 + 0x9e8) + 0x650;
            do {
                if (v6 != 0) {
                    v7 = *(s32 *) ((u8 *) v4 + 0x9e8);
                    v8 = v7 + 0x640;
                    if (*(s32 *) ((u8 *) v6) == *(s32 *) ((u8 *) v7 + 0x640) &&
                        *(s32 *) ((u8 *) v6 + 4) == *(s32 *) ((u8 *) v8 + 4) &&
                        *(u16 *) ((u8 *) v6 + 8) == *(u16 *) ((u8 *) v8 + 8) &&
                        *(u16 *) ((u8 *) v6 + 0xa) == *(u16 *) ((u8 *) v8 + 0xa)) {
                        v9 = *(s32 *) ((u8 *) &data_0214d750);
                        *(u8 *) ((u8 *) v6 + 0x15) = *(s32 *) ((u8 *) v9 + 0x1c);
                        v10 = v9 + 0x1c;
                        *(u8 *) ((u8 *) v6 + 0x14) = *(s32 *) ((u8 *) v10 + 4);
                        *(u8 *) ((u8 *) v6 + 0x13) = *(s32 *) ((u8 *) v10 + 8);
                        v11 = v9 + 0x2c;
                        *(u8 *) ((u8 *) v6 + 0x12) = *(s32 *) ((u8 *) v9 + 0x2c);
                        *(u8 *) ((u8 *) v6 + 0x11) = *(s32 *) ((u8 *) v11 + 4);
                        *(u8 *) ((u8 *) v6 + 0x10) = *(s32 *) ((u8 *) v11 + 8);
                        *(u8 *) ((u8 *) v6 + 0x16) = v3;
                        *(u8 *) ((u8 *) v6 + 0x17) = v3;
                        *(u16 *) ((u8 *) v6 + 0xe) = *(u16 *) ((u8 *) a0 + (v2 << 1) + 0x132);
                        *(u8 *) ((u8 *) a0 + 0xd2) = 1;
                        break;
                    }
                }
                v5++;
                v6 += 0x18;
            } while (v5 < 0x10);
        }
        v2++;
    } while (v2 < 3);
}

// non-matching: size: 12 bytes smaller (0xbc vs 0xc8); 31 words differ (first +0x8)
void func_0203e5f0(struct Unk0203e5f0 *a0) {
    s8 v1;
    struct Unk020c8068 *v2;
    s32 v3;
    struct Unk0203e5f0Z *v4;

    v1 = 0;
    v2 = data_0214da84->mUnk_48[a0->mUnk_88];
    v3 = 0;
    do {
        v4 = (struct Unk0203e5f0Z *) ((u8 *) a0 + v1);
        if (v4->mUnk_ba != 0) {
            func_020c7a6c((s32) v2, v1);
            v4->mUnk_ba = v3;
        }
        if (v4->mUnk_c2 == 1) {
            data_0214da84->mUnk_11 = a0->mUnk_88;
            data_0214da84->mUnk_12 = v1;
        }
        v1++;
    } while (v1 < 4);
    if (func_021156d0() != 0) {
        func_02115428(a0->mUnk_88);
    }
    func_02094e54(a0->mUnk_88, 0);
    func_02089e1c(&a0->mUnk_95c);
}

void func_0203e5e8(struct Unk0200cf88 *a0, s32 a1) {
    a0->mUnk_ea = a1;
}

void func_0203e5ac(struct Unk0202644c *a0, s32 a1, s32 a2) {
    a0->mUnk_152[a1] = (s16) a2;
    switch (a1) {
        default:
            return;
        case 0:
            a0->mUnk_148 = a2;
            return;
        case 2:
            if (a2 >= 0x14) {
                a0->mUnk_14c = a2;
            }
            return;
    }
}

// non-matching: size, frame: 20 bytes larger (0x20c vs 0x1f8); 85 words differ (first +0x0)
void func_0203e3b4(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    Vec3 *v8;
    Vec3 *v9;
    Vec3 *v10;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];
    u8 b36[16];

    v1 = *(s16 *) ((u8 *) a0 + 0x88);
    v2 = (v1 >= 0 && v1 < 3) ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 2) + 0x54) : 0;
    if (v2 != 0 && (v3 = *(s16 *) ((u8 *) v2 + 0xea)) != 0x47a && v3 != 0x47f) {
        v4 = 0;
        *(u16 *) ((u8 *) a0 + 0x20) &= ~1;
        v5 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x9e8) + 8);
        v6 = (u64) v5 * 0xb54;
        v7 =
            (u32) ((s32) v6 + 0x800) >> 0xc |
            (s32) ((((s64) ((v5 >> 0x1f) * 0xb54 + (v5 * v4 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) + 0x800) >> 32)
                << 0x14;
        *(s32 *) ((u8 *) a0 + 0x24) = v7;
        *(s32 *) ((u8 *) a0 + 0x28) = v7;
        *(s32 *) ((u8 *) a0 + 0x2c) = v7;
        if (*(s8 *) ((u8 *) v2 + 0x9e) != 0 || *(s32 *) ((u8 *) v2 + 0x460) < 0x1000) {
            v4 = 1;
        }
        if (v4 != 0) {
            *(s32 *) ((u8 *) b24 + 4) = 0x1000;
            v8 = (Vec3 *) ((s32) b36);
            *(s32 *) ((u8 *) b24) = 0;
            *(s32 *) ((u8 *) b24 + 8) = 0;
            *(struct Unk0203e3b4Z *) ((u8 *) v8) = *(struct Unk0203e3b4Z *) ((u8 *) v2 + 0x1a4);
            VEC_CrossProduct((Vec3 *) ((s32) b24), v8, (Vec3 *) ((s32) b12));
            func_01ff8980((struct Unk01ff8980 *) ((s32) b12));
            VEC_CrossProduct((Vec3 *) ((s32) b12), (Vec3 *) ((s32) b24), (Vec3 *) ((s32) b36));
            *(s32 *) ((u8 *) a0 + 0x3c) = *(s32 *) ((u8 *) b12);
            *(s32 *) ((u8 *) a0 + 0x40) = *(s32 *) ((u8 *) b12 + 4);
            *(s32 *) ((u8 *) a0 + 0x44) = *(s32 *) ((u8 *) b12 + 8);
            *(s32 *) ((u8 *) a0 + 0x48) = *(s32 *) ((u8 *) b24);
            *(s32 *) ((u8 *) a0 + 0x4c) = *(s32 *) ((u8 *) b24 + 4);
            *(s32 *) ((u8 *) a0 + 0x50) = *(s32 *) ((u8 *) b24 + 8);
            *(s32 *) ((u8 *) a0 + 0x54) = *(s32 *) ((u8 *) b36);
            *(s32 *) ((u8 *) a0 + 0x58) = *(s32 *) ((u8 *) b36 + 4);
            *(s32 *) ((u8 *) a0 + 0x5c) = *(s32 *) ((u8 *) b36 + 8);
        } else {
            *(struct Unk0203e3b4Y *) ((u8 *) a0 + 0x3c) = *(struct Unk0203e3b4Y *) ((u8 *) v2 + 0x3c);
        }
        v9 = (Vec3 *) ((s32) a0 + 0x30);
        *(struct Unk0203e3b4Z *) ((u8 *) v9) = *(struct Unk0203e3b4Z *) ((u8 *) v2 + 0x33c);
        v10 = (Vec3 *) ((s32) b0);
        *(struct Unk0203e3b4Z *) ((u8 *) v10) = *(struct Unk0203e3b4Z *) ((u8 *) v2 + 0x934);
        VEC_Add(v9, v10, v9);
        *(s32 *) ((u8 *) a0 + 0x34) = *(s32 *) ((u8 *) v2 + 0x918);
    } else {
        *(u16 *) ((u8 *) a0 + 0x20) |= 1;
    }
    func_01ffe160(a0);
}

// non-matching: size, frame: 4 bytes larger (0x1e4 vs 0x1e0); 75 words differ (first +0x0)
void func_0203e1d4(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020c95fcV *v4;
    void *v5;
    void *v6;
    struct Unk0206ab00 *v7;
    Vec3 *v8;
    Vec3 *v9;
    s32 v10;
    u8 b0[12];
    u8 b12[16];

    v1 = *(s16 *) ((u8 *) a0 + 0x88);
    v2 = (v1 >= 0 && v1 < 3) ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 2) + 0x54) : 0;
    if (v2 != 0) {
        v3 = *(s16 *) ((u8 *) a0 + 0x8a);
        *(u16 *) ((u8 *) a0 + 0x8a) = *(s8 *) ((u8 *) v2 + 0x9d);
        if (*(s16 *) ((u8 *) a0 + 0x8a) != 0) {
            v4 = (struct Unk020c95fcV *) (*(s32 *) ((u8 *) a0 + 0x74));
            *(u16 *) ((u8 *) a0 + 0x20) &= ~1;
            *(struct Unk0203e1d4Z *) ((u8 *) a0 + 0x24) =
                *(struct Unk0203e1d4Z *) ((u8 *) data_0213aa4c + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x9e8)) * 0x64);
            func_020271d8(v2, (void *) ((s32) a0 + 0x3c), 0x11);
            v5 = (void *) ((s32) a0 + 0x3c);
            func_01ff810c(v5, (void *) (v2 + 0x1e0), v5);
            v6 = (void *) ((s32) a0 + 0x3c);
            func_01ff810c((void *) ((s16) * (s16 *) ((u8 *) a0 + 0x88) * (s16) 0x30 + ((s32) a0 + 0x8c)), v6, v6);
            v7 = (struct Unk0206ab00 *) ((s32) b12);
            *(struct Unk0203e1d4Z *) ((u8 *) v7) =
                *(struct Unk0203e1d4Z *) ((u8 *) data_0213aa58 + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x9e8)) * 0x64);
            func_01ff8058((Vec3 *) v7, (MtxFx43 *) ((s32) a0 + 0x3c), (Vec3 *) ((s32) a0 + 0x30));
            *(s32 *) ((u8 *) a0 + 0x60) = 0;
            *(s32 *) ((u8 *) a0 + 0x64) = 0;
            *(s32 *) ((u8 *) a0 + 0x68) = 0;
            v8 = (Vec3 *) ((s32) b0);
            *(struct Unk0203e1d4Z *) ((u8 *) v8) = *(struct Unk0203e1d4Z *) ((u8 *) v2 + 0x934);
            v9 = (Vec3 *) ((s32) a0 + 0x30);
            VEC_Add(v9, v8, v9);
            v10 = *(s16 *) ((u8 *) a0 + 0x8a);
            if (v10 != v3) {
                func_020c95fc(v4, func_020c6ea0((u8 *) (*(s32 *) ((u8 *) data_02139ccc + (v10 << 2)))));
                *(s32 *) ((u8 *) v4 + 0x1c) = 0;
                *(u8 *) ((u8 *) v4 + 0x14) = 0;
                *(u16 *) ((u8 *) v4 + 4) = 0;
                *(u16 *) ((u8 *) v4 + 6) = 5;
            }
            *(s32 *) ((u8 *) v4 + 0x20) = *(s16 *) ((u8 *) v2 + 0x150) << 0xc;
        } else {
            *(u16 *) ((u8 *) a0 + 0x88) = -1;
            *(u16 *) ((u8 *) a0 + 0x8a) = 0;
            *(u16 *) ((u8 *) a0 + 0x20) |= 1;
        }
    } else {
        *(u16 *) ((u8 *) a0 + 0x88) = -1;
        *(u16 *) ((u8 *) a0 + 0x8a) = 0;
        *(u16 *) ((u8 *) a0 + 0x20) |= 1;
    }
    func_01ffe160(a0);
}

// non-matching: size, frame: 4 bytes larger (0xa0 vs 0x9c); 25 words differ (first +0x0)
void func_0203e138(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;

    if (*(s16 *) ((u8 *) a0 + 0x88) != -1) {
        return;
    }
    v1 = 1;
    v2 = *(s32 *) ((u8 *) &data_0214da84);
    v3 = 0;
    do {
        v4 = (v3 >= 0 && v3 < 3) ? *(s32 *) ((u8 *) v2 + (v3 << 2) + 0x54) : 0;
        if (v4 == 0) {
            v1 = 1;
            break;
        }
        v3++;
        if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) v4 + 0x9e8) + 6) != -1) {
            v1 = 0;
        }
    } while (v3 < 3);
    if (v1 != 0) {
        *(u16 *) ((u8 *) a0 + 0x88) = a1;
        *(u16 *) ((u8 *) a0 + 0x8a) = 0;
    }
}

// non-matching: size, frame: 28 bytes smaller (0x17c vs 0x198); 58 words differ (first +0x8)
void func_0203dfa0(struct Unk02025bfc *a0, s32 a1) {
    s32 v17;
    s32 v16;
    s32 v15;
    u8 *v14;
    s32 v13;
    s32 v12;
    s32 v11;
    struct Unk02025bfcB *v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    u8 *v5;
    s32 v4;
    u8 *v3;
    s32 v2;
    u8 *v1;
    u8 b0;
    u8 b1;

    v1 = &b0;
    v2 = data_02139a3c.mUnk_01;
    *v1 = data_02139a3c.mUnk_00;
    b1 = v2;
    if ((a1 << 1) + 1 != a0->mUnk_9e8->mUnk_72) {
        return;
    }
    v3 = &a0->mUnk_d2;
    *v3 = 1;
    v4 = a1 + 5 << 0x10;
    v5 = a0->mUnk_9e8->mUnk_10;
    v5[v4 >> 0x10] = v5[v4 >> 0x10] + 1;
    v6 = *(s8 *) ((u8 *) v1 + a1);
    v7 = a0->mUnk_9e8->mUnk_10[v4 >> 0x10];
    if (v7 < v6) {
        return;
    }
    *v3 = 1;
    v8 = 0;
    a0->mUnk_9e8->mUnk_72 = (a1 << 1) + 2;
    v9 = 0;
    v10 = a0->mUnk_9e8;
    for (v11 = 0; v11 < 5; v11 = v12 >> 0x18) {
        v13 = v10->mUnk_50[(s16) v11];
        if (v9 <= v13) {
            v9 = v13;
        }
        v12 = v11 + 1 << 0x18;
        if (v9 <= v13) {
            v8 = v11;
        }
    }
    a0->mUnk_8e = v8;
    v14 = &a0->mUnk_8d;
    *v14 = a0->mUnk_8e;
    v15 = a0->mUnk_9e8->mUnk_72;
    switch (v15) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
        case 4:
            v16 = a0->mUnk_8e;
            if (v16 != 3 && v16 != 4) {
                *v14 = 6;
                return;
            }
            a0->mUnk_8d = 8;
            return;
        default:
            return;
    }
    v17 = a0->mUnk_8e;
    if (v17 != 3 && v17 != 4) {
        *v14 = 5;
        return;
    }
    a0->mUnk_8d = 7;
}

void func_0203df68(struct Unk02028ec4 *a0, s32 a1) {
    if (a1 < 0) {
        return;
    }
    if (a1 >= 0x14) {
        return;
    }
    a0->mUnk_a3 = 1;
    a0->mUnk_f8 = a1;
    a0->mUnk_118 = 0xb4;
    a0->mUnk_11e = 0;
}

static inline struct Unk02027f7c *func_0203de80_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline struct Unk02027f7c *func_0203de80_inline2(struct Unk02027f7c *a0) {
    s16 v1;
    struct Unk02027f7c *v2;

    for (v1 = 0; v1 < 3; v1++) {
        if (v1 != a0->mUnk_88) {
            v2 = func_0203de80_inline(v1);
            if (v2) {
                return v2;
            }
        }
    }
    return 0;
}

static inline void func_0203de80_inline3(struct Unk02027f7c *a0, s16 a1) {
    a0->mUnk_d2 = 1;
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 > 0x2710) {
        a1 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[6] = a1;
}

void func_0203de80(struct Unk02029144 *a0) {
    struct Unk02027f7c *v1;

    v1 = (struct Unk02027f7c *) a0;
    if (func_0203de80_inline2(v1)) {
        func_0203de80_inline3(v1, 0);
    } else {
        func_0203de80_inline3(v1, data_02139bbc[v1->mUnk_8d] >> 1);
    }
}
