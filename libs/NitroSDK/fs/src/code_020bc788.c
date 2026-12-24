#include "code_020bc788.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020a9a88.h"
#include "code_020aa73c.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020b300c.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"

// non-matching: size, frame: 32 bytes larger (0x164 vs 0x144); 71 words differ (first +0x0)
void func_020bd278(struct Unk020bd200 *a0, u8 *a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s32 v7;
    void *v8;
    s32 v9;
    void *v10;
    s32 v11;
    u8 b8[40];
    u8 b48[12];
    u8 b60[44];

    *(u16 *) ((u8 *) a0 + 0x5c) = (u16) func_020b29bc(-1);
    v1 = func_01ffdb08(*(s16 *) ((u8 *) a0 + 0x5c));
    func_020b34c8((struct Unk020b34c8 *) ((s32) b8), *(s16 *) ((u8 *) a0 + 0x5c));
    func_02027540(v1, (struct Unk0206ab00 *) ((s32) b48));
    v2 = VEC_Mag((Vec3 *) ((s32) b48));
    v3 = *(s32 *) ((u8 *) data_021402c4);
    v4 = *(s32 *) ((u8 *) data_021402c8);
    v5 = (s64) v2 * v3;
    v6 = v4 + ((u32) ((s32) v5 + 0x800) >> 0xc | (s32) ((v5 + 0x800) >> 32) << 0x14);
    v7 = *(s32 *) ((u8 *) data_021402cc);
    if (v6 > v7) {
        v6 = v7;
    }
    v8 = (void *) ((s32) a0 + 8);
    func_020ba16c(v8, v8, (struct Unk020b31c4 *) ((s32) b8), v6, v6, 0x400);
    v9 = *(s32 *) ((u8 *) a0 + 0x58);
    if (v9 != 0) {
        if (v9 != 1) {
            return;
        }
        func_020b33ac((struct Unk020b33ac *) ((s32) b60), *(s16 *) ((u8 *) a0 + 0x5c));
        v10 = (void *) ((s32) a0 + 0x30);
        func_020ba16c(v10, v10, (struct Unk020b31c4 *) ((s32) b60), 0x1000, 0x1000, 0x20);
        *(struct Unk020bd278Z *) (a1) = *(struct Unk020bd278Z *) ((u8 *) a0 + 0x30);
        return;
    }
    v11 = (s32) a0 + 8;
    *(struct Unk020bd278Y *) (a1) = *(struct Unk020bd278Y *) ((u8 *) v11);
    *(struct Unk020bd278X *) (a1) = *(struct Unk020bd278X *) ((u8 *) v11);
}

void func_020bd200(struct Unk020bd200 *a0, struct Unk020a561c *a1) {
    s32 v1;
    u8 b0[40];

    v1 = a0->mUnk_00;
    switch (v1) {
        case 0:
            a0->mUnk_04 = a0->mUnk_04 + 0x20;
            func_020b2da0((struct Unk020b2d2c *) b0, a0->mUnk_04);
            break;
        case 1:
            func_020bd3bc(a0, b0);
            break;
        case 2:
            func_020bd278(a0, b0);
            break;
    }
    func_020ba364((struct Unk020ba364 *) b0, a1);
}

void func_020bd1d8(struct Unk020bd1d8 *a0, s32 a1) {
    s32 v1;

    v1 = (a1 + 2) & 0xff;
    if (a0->mUnk_00 == 2) {
        v1 = (v1 + 1) & 0xff;
    }
    func_020ba164(&a0->mUnk_08, v1);
}

// non-matching: size: 8 bytes larger (0xd8 vs 0xd0); 18 words differ (first +0x64)
void func_020bd108(struct Unk020bd108 *a0, struct Unk0207d42cB **a1, s32 a2, s32 a3) {
    struct Unk02140fe8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = (struct Unk02140fe8 *) (a2 * 0xc);
    *(s32 *) ((u8 *) a0 + 4) = (s32) func_020038a8((s32 *) a1, v1);
    *(s32 *) ((u8 *) a0 + 0x10) = (s32) func_020038a8((s32 *) a1, v1);
    *(s32 *) ((u8 *) a0 + 8) = (s32) func_020038a8((s32 *) a1, v1);
    *(s32 *) ((u8 *) a0 + 0xc) = (s32) func_020038a8((s32 *) a1, (struct Unk02140fe8 *) (a2 << 2));
    *(s32 *) ((u8 *) a0) = a2;
    v2 = 0;
    if (a2 > 0) {
        v3 = 0;
        do {
            v4 = *(s32 *) ((u8 *) a0 + 4);
            *(s32 *) ((u8 *) v4 + v2 * 0xc) = v3;
            v5 = v4 + v2 * 0xc;
            *(s32 *) ((u8 *) v5 + 4) = -v2 * a3;
            *(s32 *) ((u8 *) v5 + 8) = v3;
            v6 = *(s32 *) ((u8 *) a0 + 8);
            *(s32 *) ((u8 *) v6 + v2 * 0xc) = v3;
            v7 = v6 + v2 * 0xc;
            *(s32 *) ((u8 *) v7 + 4) = v3;
            *(s32 *) ((u8 *) v7 + 8) = v3;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xc) + (v2 << 2)) = v3;
            v2++;
        } while (v2 < a2);
    }
    *(u16 *) ((u8 *) a0 + 0x14) = 0;
    *(s32 *) ((u8 *) a0 + 0x18) = a3;
}

// non-matching: sched: 2 words differ (first +0x58)
void func_020bd080(struct Unk020bd080 *a0, struct Unk020bd080B *a1) {
    s32 v1;
    s32 v2;
    struct Unk020bd080C *v3;
    s32 v4;
    s32 v5;
    struct Unk020bd080C *v6;
    struct Unk020bd080D *v7;
    struct Unk020bd080D *v8;

    v1 = 0;
    if (a0->mUnk_00 <= 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a0->mUnk_04;
        v4 = a1->mUnk_08;
        v5 = a1->mUnk_04 - v1 * a0->mUnk_18;
        v3[v1].mUnk_00 = a1->mUnk_00;
        v6 = &v3[v1];
        v6->mUnk_04 = v5;
        v6->mUnk_08 = v4;
        v7 = a0->mUnk_08;
        v1++;
        v7[v1].mUnk_00 = v2;
        v8 = &v7[v1];
        v8->mUnk_04 = v2;
        v8->mUnk_08 = v2;
    } while (v1 < a0->mUnk_00);
}

void func_020bd064(void *a0, s32 a1, void *a2) {
    *(struct Unk020bd064Z *) ((u8 *) a2) = *(struct Unk020bd064Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 4) + a1 * 0xc);
}

void func_020bd04c(void *a0, s32 a1, void *a2) {
    *(struct Unk020bd04cZ *) ((u8 *) *(s32 *) ((u8 *) a0 + 4) + a1 * 0xc) = *(struct Unk020bd04cZ *) ((u8 *) a2);
}

void func_020bd030(struct Unk020bcfb0 *a0, s32 a1, void *a2) {
    *(struct Unk020bd030Z *) ((u8 *) a2) = *(struct Unk020bd030Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 8) + a1 * 0xc);
}

void func_020bd018(struct Unk020bcfb0 *a0, s32 a1, u8 *a2) {
    *(struct Unk020bd018Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 8) + a1 * 0xc) = *(struct Unk020bd018Z *) (a2);
}

void func_020bd010(struct Unk020bd010 *a0, s32 a1) {
    a0->mUnk_14 = a1;
}

void func_020bcfc0(void *a0, s32 a1, void *a2) {
    s32 v1;
    s32 v2;

    *(struct Unk020bcfc0Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 4) + a1 * 0xc) = *(struct Unk020bcfc0Z *) ((u8 *) a2);
    v1 = *(s32 *) ((u8 *) a0 + 8);
    v2 = v1 + a1 * 0xc;
    *(s32 *) ((u8 *) v1 + a1 * 0xc) = 0;
    *(s32 *) ((u8 *) v2 + 4) = 0;
    *(s32 *) ((u8 *) v2 + 8) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xc) + (a1 << 2)) = 1;
}

void func_020bcfb0(struct Unk020bcfb0 *a0, s32 a1) {
    a0->mUnk_0c[a1] = 0;
}

void func_020bcf5c(struct Unk020bcfb0 *a0) {
    s32 v1;

    v1 = 0;
    if (*(s32 *) ((u8 *) a0) <= 0) {
        return;
    }
    do {
        *(struct Unk020bcf5cZ *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x10) + v1 * 0xc) =
            *(struct Unk020bcf5cZ *) ((u8 *) *(s32 *) ((u8 *) a0 + 4) + v1 * 0xc);
        v1++;
    } while (v1 < *(s32 *) ((u8 *) a0));
}

// non-matching: size, frame: 88 bytes larger (0x1c4 vs 0x16c); 88 words differ (first +0x4)
void func_020bcdf0(struct Unk020bcfb0 *a0, s32 a1) {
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
    s64 v11;
    s32 v12;
    s64 v13;
    s64 v14;
    Vec3 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u8 b16[12];

    v1 = 0;
    if (*(s32 *) ((u8 *) a0) <= 0) {
        return;
    }
    v2 = (s32) a1 >> 0x1f;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xc) + (v1 << 2)) != 1) {
            VEC_Subtract((Vec3 *) (*(s32 *) ((u8 *) a0 + 4) + v1 * 0xc),
                         (Vec3 *) (*(s32 *) ((u8 *) a0 + 0x10) + v1 * 0xc), (Vec3 *) ((s32) b16));
            v6 = *(s32 *) ((u8 *) b16 + 8);
            v7 = *(s32 *) ((u8 *) b16);
            v8 = v6 >> 0x1f;
            v9 = *(s32 *) ((u8 *) b16 + 4);
            v10 = v7 >> 0x1f;
            v11 = (u64) v7 * a1;
            *(s32 *) ((u8 *) b16) =
                (u32) ((s32) v11 + 0x800) >> 0xc |
                (s32) ((((s64) (v10 * a1 + (v7 * v2 + (s32) (v11 >> 32))) << 32 | (u32) (s32) v11) + 0x800) >> 32)
                    << 0x14;
            v12 = v9 >> 0x1f;
            v13 = (u64) v9 * a1;
            *(s32 *) ((u8 *) b16 + 4) =
                (u32) ((s32) v13 + 0x800) >> 0xc |
                (s32) ((((s64) (v12 * a1 + (v9 * v2 + (s32) (v13 >> 32))) << 32 | (u32) (s32) v13) + 0x800) >> 32)
                    << 0x14;
            v14 = (u64) v6 * a1;
            *(s32 *) ((u8 *) b16 + 8) =
                (u32) ((s32) v14 + 0x800) >> 0xc |
                (s32) ((((s64) (v8 * a1 + (v6 * v2 + (s32) (v14 >> 32))) << 32 | (u32) (s32) v14) + 0x800) >> 32)
                    << 0x14;
            v15 = (Vec3 *) (*(s32 *) ((u8 *) a0 + 8) + v1 * 0xc);
            VEC_Add(v15, (Vec3 *) ((s32) b16), v15);
            v16 = *(s32 *) ((u8 *) a0 + 8);
            v17 = v16 + v1 * 0xc;
            v18 = *(s32 *) ((u8 *) v16 + v1 * 0xc);
            if (v18 <= 0) {
                v18 = -v18;
            }
            if (v18 < 0x29) {
                *(s32 *) ((u8 *) v17) = v3;
            }
            v19 = *(s32 *) ((u8 *) v17 + 4);
            if (v19 <= 0) {
                v19 = -v19;
            }
            if (v19 < 0x29) {
                *(s32 *) ((u8 *) v17 + 4) = v4;
            }
            v20 = *(s32 *) ((u8 *) v17 + 8);
            if (v20 <= 0) {
                v20 = -v20;
            }
            if (v20 < 0x29) {
                *(s32 *) ((u8 *) v17 + 8) = v5;
            }
        }
        v1++;
    } while (v1 < *(s32 *) ((u8 *) a0));
}

static inline void func_020bccdc_inline(Vec3 *a0, s64 a1) {
    a0->x = (s32) ((a0->x * a1 + 0x800) >> 12);
    a0->y = (s32) ((a0->y * a1 + 0x800) >> 12);
    a0->z = (s32) ((a0->z * a1 + 0x800) >> 12);
}

void func_020bccdc(struct Unk020bcfb0 *a0, s32 a1, s32 a2) {
    s32 i;

    for (i = 0; i < a0->mUnk_00; i++) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        func_020bccdc_inline(&((Vec3 *) a0->mUnk_08)[i], a1);
        ((Vec3 *) a0->mUnk_08)[i].y -= a2;
        VEC_Add(&((Vec3 *) a0->mUnk_04)[i], &((Vec3 *) a0->mUnk_08)[i], &((Vec3 *) a0->mUnk_04)[i]);
    }
}

// non-matching: size, frame: 52 bytes larger (0x15c vs 0x128); 55 words differ (first +0x4)
s32 func_020bcbb4(struct Unk020bcfb0 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s64 v16;
    u8 b8[12];

    v1 = *(s32 *) ((u8 *) a0);
    v2 = 0;
    v3 = a1;
    v4 = 0;
    if (v1 > 0) {
        v5 = (s32) a2 >> 0x1f;
        do {
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xc) + (v4 << 2)) != 1) {
                *(s32 *) ((u8 *) b8) = 0;
                *(s32 *) ((u8 *) b8 + 4) = 0;
                *(s32 *) ((u8 *) b8 + 8) = 0;
                if (func_020b1db4((struct Unk0215a054 *) (*(s32 *) ((u8 *) a0 + 4) + v4 * 0xc), v3,
                                  (struct Unk020a85bcY *) ((s32) b8)) != 0) {
                    v6 = (Vec3 *) (*(s32 *) ((u8 *) a0 + 4) + v4 * 0xc);
                    VEC_Add(v6, (Vec3 *) ((s32) b8), v6);
                    v7 = *(s32 *) ((u8 *) a0 + 8);
                    v2 = 1;
                    v8 = v7 + v4 * 0xc;
                    if (*(s32 *) ((u8 *) v8 + 4) < 0) {
                        *(s32 *) ((u8 *) v8 + 4) = 0;
                    }
                    v9 = *(s32 *) ((u8 *) a0 + 8);
                    v10 = *(s32 *) ((u8 *) v9 + v4 * 0xc);
                    v11 = v10 >> 0x1f;
                    v12 = (u64) a2 * v10;
                    *(s32 *) ((u8 *) v9 + v4 * 0xc) =
                        (u32) ((s32) v12 + 0x800) >> 0xc |
                        (s32) ((((s64) (v5 * v10 + (a2 * v11 + (s32) (v12 >> 32))) << 32 | (u32) (s32) v12) + 0x800) >>
                               32)
                            << 0x14;
                    v13 = *(s32 *) ((u8 *) a0 + 8) + v4 * 0xc;
                    v14 = *(s32 *) ((u8 *) v13 + 8);
                    v15 = v14 >> 0x1f;
                    v16 = (u64) a2 * v14;
                    *(s32 *) ((u8 *) v13 + 8) =
                        (u32) ((s32) v16 + 0x800) >> 0xc |
                        (s32) ((((s64) (v5 * v14 + (a2 * v15 + (s32) (v16 >> 32))) << 32 | (u32) (s32) v16) + 0x800) >>
                               32)
                            << 0x14;
                }
            }
            v4++;
        } while (v4 < *(s32 *) ((u8 *) a0));
    }
    return v2;
}

// non-matching: sched: 2 words differ (first +0x2c)
s32 func_020bcaf0(struct Unk020bcaf0 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020b1becB *v4;
    s32 v5;
    Vec3 *v6;
    struct Unk020b1bec b8;
    struct Unk020b1becB b20;

    v1 = a0->mUnk_00;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = &b20;
        do {
            if (a0->mUnk_0c[v3] != 1) {
                b8.mUnk_00 = 0;
                b8.mUnk_04 = 0;
                b8.mUnk_08 = 0;
                v5 = a0->mUnk_04;
                v4->mUnk_00 = 0;
                v4->mUnk_04 = 0;
                v4->mUnk_08 = 0;
                if (func_020b1bec((struct Unk0215a054 *) (v5 + v3 * 0xc), a1, a2, &b8, v4) != 0) {
                    v6 = (Vec3 *) (a0->mUnk_04 + v3 * 0xc);
                    VEC_Add(v6, (Vec3 *) (&b8), v6);
                    v2 = 1;
                }
            }
            v3++;
        } while (v3 < a0->mUnk_00);
    }
    return v2;
}

// non-matching: size, frame: 24 bytes larger (0x134 vs 0x11c); 14 words differ (first +0x44)
s32 func_020bc9d4(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk02027f7c *v2;
    struct Unk02027f7c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s64 v11;
    s32 v12;
    s64 v13;
    Vec3 *v14;
    s32 v15;
    s32 v16;
    u8 b8[12];

    v1 = 0;
    v2 = func_01ffdb08(a1);
    v3 = v2;
    if (v2 == 0) {
        return 0;
    }
    v4 = 0;
    if (*(s32 *) ((u8 *) a0) > 0) {
        v5 = *(s32 *) ((u8 *) &data_02124d24);
        v6 = *(s32 *) ((u8 *) &data_02124d24 + 4);
        v7 = 0;
        do {
            *(s32 *) ((u8 *) b8) = v7;
            *(s32 *) ((u8 *) b8 + 4) = v7;
            *(s32 *) ((u8 *) b8 + 8) = v7;
            if (func_020b1f88(v3, (void *) (*(s32 *) ((u8 *) a0 + 4) + v4 * 0xc), a2, (void *) ((s32) b8)) != 0) {
                v8 = *(s32 *) ((u8 *) b8 + 4);
                v9 = *(s32 *) ((u8 *) b8);
                v10 = (s64) v8 * v8;
                v11 = (((s64) (s32) (v10 >> 32) << 32 | (u32) (s32) v10) + (s64) v9 * v9);
                v12 = *(s32 *) ((u8 *) b8 + 8);
                v13 = (((s64) (s32) (v11 >> 32) << 32 | (u32) (s32) v11) + (s64) v12 * v12);
                if ((v13) >= (((s64) v6 << 32 | (u32) v5))) {
                    v14 = (Vec3 *) (*(s32 *) ((u8 *) a0 + 4) + v4 * 0xc);
                    VEC_Add(v14, (Vec3 *) ((s32) b8), v14);
                    v15 = *(s32 *) ((u8 *) a0 + 8);
                    *(s32 *) ((u8 *) v15 + v4 * 0xc) += *(s32 *) ((u8 *) b8) >> 3;
                    v16 = *(s32 *) ((u8 *) a0 + 8) + v4 * 0xc;
                    *(s32 *) ((u8 *) v16 + 8) += *(s32 *) ((u8 *) b8 + 8) >> 3;
                }
                v1 = 1;
            }
            v4++;
        } while (v4 < *(s32 *) ((u8 *) a0));
    }
    return v1;
}

// non-matching: size, frame: 4 bytes larger (0xa0 vs 0x9c); 21 words differ (first +0x4)
s32 func_020bc938(struct Unk020bc938 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk02027f7c *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020bc938Z b0;

    v1 = 0;
    v2 = func_01ffdb08(a1);
    if (v2 == 0) {
        return v1;
    }
    v3 = 0;
    if (a0->mUnk_00 > 0) {
        v4 = 0;
        do {
            b0.mUnk_00 = v4;
            b0.mUnk_04 = v4;
            b0.mUnk_08 = v4;
            v5 = a0->mUnk_00;
            v3++;
            if (func_020b1ddc(v2, (void *) (a0->mUnk_04 + v3 * 0xc), a2, &b0) != 0) {
                v1 = 1;
            }
        } while (v3 < v5);
    }
    return v1;
}

// non-matching: regs, order: mla for the second element pointer vs sub of r4-12; str r4 to [sp] at +0x30 vs str of 99;
// sl vs r9 for mUnk_18
void func_020bc788(struct Unk020bc580 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 d;

    for (i = 1; i <= a0->mUnk_00 - 1; i++) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        v1 = a0->mUnk_18;
        v4 = &a0->mUnk_04[i];
        v5 = &a0->mUnk_04[i - 1];
        v2 = v1 * 99 / 100;
        VEC_Subtract(v4, v5, &d);
        v3 = VEC_Mag(&d);
        if (v3 > v1) {
            v3 = func_02067ca0(v1, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        } else if (v3 < v2) {
            v3 = func_02067ca0(v2, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        }
    }
}
