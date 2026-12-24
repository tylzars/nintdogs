#include "main/code_02112af0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0206a6b4.h"
#include "code_02080f80.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020c348c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0208ad24.h"
#include "main/code_020a8df4.h"
#include "main/code_021143e8.h"

void func_0211374c(s32 a0) {
    func_0208ad24((void *) (a0 + 0x190), 0);
}

struct Unk020b89fc *func_02113740(struct Unk02113740 *a0) {
    return (struct Unk020b89fc *) a0->mUnk_214->mUnk_08;
}

void func_021136a0(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 1);
    a0->mUnk_1f4 = (s32(*)()) func_021143e8;
    a0->mUnk_1f8 = (s32(*)()) func_02113334;
    a0->mUnk_1f0 = (s32(*)()) func_02114528;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 2);
    a0->mUnk_ac = 0x6a4;
    func_020a7470((struct Unk020a7470 *) a0);
    MTX_Identity43_((MtxFx43 *) a0->mUnk_c8);
    a0->mUnk_f8 = 0xe6a;
    a0->mUnk_120 = 0xe6a;
    a0->mUnk_128 = 0xe6a;
    a0->mUnk_20 = a0->mUnk_20 | 8;
    a0->mUnk_84 = 0;
    a0->mUnk_86 = 0;
}

void func_0211361c(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    s32 v3;
    s32 v2;
    s32 v1;

    func_020b182c(a0, a1, 0);
    v1 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v2 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    v3 = (v2 + v1 << 3) + 0x666;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + (s32) (((s64) v3 * 0xcd + 0x800) >> 12);
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x666) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x666;
    }
}

void func_021135b4(struct Unk020a85bc *a0, struct Unk020b1428 *a1) {
    s32 v1;

    v1 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v1 < 0xa4 && v1 > -0xa4) {
        func_020b1428(a0, a1, 0xa40, 0xfb2, 0);
        return;
    }
    func_020b1428(a0, a1, 0xa40, 0xe6a, 0);
}

void func_02113570(struct Unk02113570 *a0, Vec3 *a1) {
    func_020b103c((struct Unk020c3b60 *) a0, a1, 0xa40, 0);
    a0->mUnk_b4 = a0->mUnk_b4 + 0x19a;
    if (a0->mUnk_b4 > 0x666) {
        a0->mUnk_b4 = 0x666;
    }
}

void func_0211356c(void) {}

void func_02113420(struct Unk020a7400 *a0) {
    struct Unk0215a054 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02113420Z *v6;
    struct Unk02113420Y *v7;
    struct Unk02113420Z b24;
    struct Unk02113420X b36;
    struct Unk02113420Y b48;

    v1 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 - 0x52;
    VEC_Add((Vec3 *) v1, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v1);
    func_020a7ea0(a0, 0x11c2);
    v2 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.mUnk_04 = v3;
    b24.mUnk_08 = v2;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.mUnk_04 = v5;
    b36.mUnk_08 = v4;
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b36), (Vec3 *) (&b48));
    v6 = &b24;
    func_02006a20(v6, v6);
    v7 = &b48;
    func_02006a20(v7, v7);
    VEC_CrossProduct((Vec3 *) (&b48), (Vec3 *) (&b24), (Vec3 *) (&b36));
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b36.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b36.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b36.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b48.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b48.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b48.mUnk_08;
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_0211361c, (s32(*)()) func_021135b4, 0, (s32(*)()) func_02113570,
                  (s32(*)()) func_0211356c);
}

// non-matching: order: 8 words differ (first +0x60)
void func_02113334(struct Unk020a7400 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 1:
            func_02113420(a0);
            return;
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            func_020b26f0(a0, 0x40, 0x40, 0x60, 0x1ec, 0x802, 4);
            func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                          (s32(*)()) func_0211361c, (s32(*)()) func_021135b4, 0, (s32(*)()) func_02113570,
                          (s32(*)()) func_0211356c);
            return;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            return;
    }
}

void func_021131b4(struct Unk021131b4X *a0, s32 *a1, s32 a2) {
    struct Unk021131b4Y *v1;
    struct Unk0215a070 *v2;
    s32 v3;
    struct Unk021131b4Z *v4;
    s32 *v5;
    struct Unk021131b4Z *v6;
    s32 *v7;
    struct Unk021131b4Z *v8;
    s32 *v9;

    func_020a7924((struct Unk020a7924 *) a0, (s16) a2);
    a0->mUnk_1f4 = (s32(*)()) func_021130b0;
    a0->mUnk_1f8 = (s32(*)()) func_02112cac;
    a0->mUnk_1f0 = (s32(*)()) func_02113124;
    a0->mUnk_214 = func_020038a8(a1, (struct Unk02140fe8 *) 8);
    v1 = a0->mUnk_214;
    if (v1) {
        v2 = 0;
        v1->mUnk_00 = v2;
        v3 = a0->mUnk_94;
        switch (v3) {
            case 0x6b:
                v4 = &a0->mUnk_bc;
                v5 = (s32 *) data_0215a070;
                if (v5) {
                    v2 = (struct Unk0215a070 *) (*v5);
                }
                v1->mUnk_04 = func_0208129c(v2, 9, (struct Unk0208129c *) v4);
                break;
            case 0x6c:
                v6 = &a0->mUnk_bc;
                v7 = (s32 *) data_0215a070;
                if (v7) {
                    v2 = (struct Unk0215a070 *) (*v7);
                }
                v1->mUnk_04 = func_0208129c(v2, 0xa, (struct Unk0208129c *) v6);
                break;
            case 0x6d:
                v8 = &a0->mUnk_bc;
                v9 = (s32 *) data_0215a070;
                if (v9) {
                    v2 = (struct Unk0215a070 *) (*v9);
                }
                v1->mUnk_04 = func_0208129c(v2, 8, (struct Unk0208129c *) v8);
                break;
        }
    }
    a0->mUnk_124 = 0x19a;
    a0->mUnk_ac = 0xbb8;
    a0->mUnk_f8 = 0xe6a;
    a0->mUnk_fc = 0xdc6;
    a0->mUnk_100 = 0x1806;
    a0->mUnk_104 = 0xdc6;
    a0->mUnk_160 = 2;
    a0->mUnk_128 = 0;
    a0->mUnk_12c = 0;
    a0->mUnk_108 = 0x1806;
    a0->mUnk_10c = 0x1806;
    a0->mUnk_110 = 0x29;
    a0->mUnk_114 = 0x6e3;
    a0->mUnk_118 = 0x300c;
    a0->mUnk_11c = 0x300c;
}

void func_021131a4(struct Unk021131b4X *a0, s32 *a1) {
    func_021131b4(a0, a1, 0x6b);
}

void func_02113194(struct Unk021131b4X *a0, s32 *a1) {
    func_021131b4(a0, a1, 0x6c);
}

void func_02113184(struct Unk021131b4X *a0, s32 *a1) {
    func_021131b4(a0, a1, 0x6d);
}

void func_02113124(struct Unk021249c8 *a0) {
    struct Unk02113124B *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    v1 = (struct Unk02113124B *) a0->mUnk_214;
    func_020a7460(a0);
    v2 = v1->mUnk_04;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    func_02081174((s32) v5, v2);
    v1->mUnk_04 = 0;
}

void func_021130b0(void *a0) {
    s32 v1;

    v1 = *(s16 *) ((u8 *) a0 + 0x90);
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 1:
            func_020a7470(a0);
            *(s32 *) ((u8 *) a0 + 0xc0) = 0x1806;
            *(u16 *) ((u8 *) a0 + 0xa6) = 1;
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_02113074(struct Unk020ab798 *a0, struct Unk02113074 *a1) {
    struct Unk020ab798B *v1;
    struct Unk020ab798B b0;

    v1 = &b0;
    v1->mUnk_00 = a1->mUnk_00;
    b0.mUnk_00.mUnk_04 = 0;
    func_020b182c(a0, v1, -3);
}

void func_02113048(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    func_020b114c(a0, a1, a2, 0x99c, 0x99c, 0);
}

void func_02113030(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0x99c, 0);
}

// non-matching: size: 8 bytes smaller (0x70 vs 0x78); 8 words differ (first +0x4c)
void func_02112fb8(struct Unk021249c8 *a0, s32 a1) {
    s32 v1;

    func_01ffdb08(a1);
    if (func_020b0f74(a0, a1) == 0) {
        return;
    }
    v1 = a0->mUnk_8c.mUnk_04;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    func_020afb54(a0, a1);
}

void func_02112e44(struct Unk02112e44Y *a0) {
    struct Unk02112e44Z *v1;
    u32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02112e44X *v7;
    struct Unk02112e44W *v8;
    struct Unk02112e44X b24;
    struct Unk02112e44V b36;
    struct Unk02112e44W b48;

    v1 = &a0->mUnk_bc;
    v2 = a0->mUnk_214;
    a0->mUnk_b4 = a0->mUnk_b4 - 0x52;
    VEC_Add((Vec3 *) v1, (Vec3 *) a0->mUnk_b0, (Vec3 *) v1);
    func_020a7ea0((struct Unk020a7400 *) a0, 0x470);
    v3 = a0->mUnk_d0;
    v4 = a0->mUnk_cc;
    b24.mUnk_00 = a0->mUnk_c8;
    b24.mUnk_04 = v4;
    b24.mUnk_08 = v3;
    v5 = a0->mUnk_dc;
    v6 = a0->mUnk_d8;
    b36.mUnk_00 = a0->mUnk_d4;
    b36.mUnk_04 = v6;
    b36.mUnk_08 = v5;
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b36), (Vec3 *) (&b48));
    v7 = &b24;
    func_02006a20(v7, v7);
    v8 = &b48;
    func_02006a20(v8, v8);
    VEC_CrossProduct((Vec3 *) (&b48), (Vec3 *) (&b24), (Vec3 *) (&b36));
    a0->mUnk_c8 = b24.mUnk_00;
    a0->mUnk_cc = b24.mUnk_04;
    a0->mUnk_d0 = b24.mUnk_08;
    a0->mUnk_d4 = b36.mUnk_00;
    a0->mUnk_d8 = b36.mUnk_04;
    a0->mUnk_dc = b36.mUnk_08;
    a0->mUnk_e0 = b48.mUnk_00;
    a0->mUnk_e4 = b48.mUnk_04;
    a0->mUnk_e8 = b48.mUnk_08;
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02113074, 0, (s32(*)()) func_02113048,
                  (s32(*)()) func_02113030, (s32(*)()) func_02112fb8);
    a0->mUnk_a8 = 0x1f40000;
    *v2 = *v2 + 1;
    if (*v2 > 0xb4) {
        a0->mUnk_a6 = 2;
    }
}

void func_02112dd0(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_02113074, 0, (s32(*)()) func_02113048, (s32(*)()) func_02113030,
                  (s32(*)()) func_02112fb8);
}

// non-matching: size: 28 bytes smaller (0x108 vs 0x124); 14 words differ (first +0x14)
void func_02112cac(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk0210c990 *v2;
    struct Unk02112cacZ *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02112cac *v7;
    struct Unk020285d8B b0;
    struct Unk02112cacX b12;
    struct Unk02112cacZ b24;

    v1 = a0->mUnk_90;
    v2 = (struct Unk0210c990 *) a0->mUnk_214;
    switch (v1) {
        case 1:
            func_02112e44((struct Unk02112e44Y *) a0);
            break;
        case 4:
            v3 = &b24;
            v3->mUnk_00 = data_0214a098.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_02112dd0, (struct Unk020b23f4 *) v3);
            break;
    }
    v4 = a0->mUnk_90;
    if (v4 != 1 && v4 != 4) {
        return;
    }
    v5 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v6 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b12.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b12.mUnk_04 = v6;
    b12.mUnk_08 = v5;
    func_01ff832c((struct Unkov003_0218927cY *) 0xc03, (struct Unk0206ab00 *) (&b12),
                  (struct Unk020285d8B *) (&a0->mUnk_b0.mUnk_0c), &b0);
    v7 = v2->mUnk_04;
    v7->mUnk_20 = b0.mUnk_00 + (*v7->mUnk_18)->mUnk_04;
    v7->mUnk_24 = b0.mUnk_04 + (*v7->mUnk_18)->mUnk_08;
    v7->mUnk_28 = b0.mUnk_08 + (*v7->mUnk_18)->mUnk_0c;
}

// non-matching: regs: 8 words differ (first +0x10)
void func_02112bb8(s32 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v1 > 0xa000) {
        v2 = 1;
    } else if (v1 < -0xa000) {
        v2 = 1;
    } else {
        v3 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        if (v3 > 0xa000) {
            v2 = 1;
        } else if (v3 < -0xa000) {
            v2 = 1;
        } else {
            v4 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
            v2 = v4 > 0xa000 ? 1 : v4 < -0xa000;
        }
    }
    if (v2 == 0) {
        v5 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        v6 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        if (v5 <= 0) {
            v5 = -v5;
        }
        if (v1 <= 0) {
            v1 = -v1;
        }
        if (v6 <= 0) {
            v6 = -v6;
        }
        *a0 = *a0 + (v6 + (v1 + v5) << a2 + 6);
    }
    if (a3 != 0) {
        *a0 = *a0 + (0x190000 << a4);
    }
    *a0 = *a0 - 0x8000;
    if (*a0 > 0x1f40000) {
        *a0 = 0x1f40000;
    }
    if (*a0 < 0) {
        *a0 = 0;
    }
}

void func_02112bac(u16 *a0) {
    G3X_SetToonTable(a0);
}

s32 func_02112af0(s32 a0) {
    struct Unk0214d750B *v1;
    u32 v2;
    u32 v3;

    v1 = data_0214d750;
    v2 = v1->mUnk_2c.mUnk_00;
    v3 = v1->mUnk_2c.mUnk_04;
    switch (a0) {
        case 0:
            if (v2 < 6) {
                return 3;
            }
            if (v2 < 7) {
                return 0;
            }
            if (v2 < 0x12) {
                return 1;
            }
            return v2 < 0x13 ? 2 : 3;
        case 1:
            if (v2 < 6) {
                return 3;
            }
            if (v2 < 7 && v3 < 0x1e) {
                return 3;
            }
            if (v2 < 0x12) {
                return 1;
            }
            if (v2 < 0x13 && v3 < 0x1e) {
                return 1;
            }
            return 3;
        case 2:
            return 1;
        default:
            return 1;
    }
}
