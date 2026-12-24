#include "main/code_020c9720.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02008d74.h"
#include "code_0200cb28.h"
#include "code_02067c84.h"
#include "code_0206a9a4.h"
#include "code_020748c0.h"
#include "code_02074a80.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020703a4.h"
#include "code_020741cc.h"
#include "code_020745a8.h"
#include "code_02074848.h"
#include "code_02074888.h"
#include "code_02077aa8.h"
#include "code_02088dd0.h"
#include "code_02089a4c.h"
#include "code_020a54c0.h"
#include "code_020b81d8.h"
#include "linked_list_add_remove_and_walk.h"
#include "main/code_0203ec80.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "model_set_and_texture_getters.h"

void func_020ca388(void *a0) {
    NNS_FndRemoveListObject((NNSFndList *) data_02159e28->mUnk_00, a0);
}

void func_020ca368(u8 *a0) {
    NNS_FndAppendListObject((NNSFndList *) data_02159e28->mUnk_00, a0);
}

void func_020ca2ec(void) {
    struct Unk0207d1a0 *v1;
    struct Unk020ca3a8 *v2;
    struct Unk0207836c *v3;
    s32 v4;

    v1 = data_02159e28->mUnk_00;
    v2 = v1->mUnk_00;
    if (!v2) {
        return;
    }
    do {
        v3 = v2->mUnk_08;
        if (v3 != 0) {
            v4 = v2->mUnk_04;
            if ((v4 & 1) == 0 && (v4 & 2) == 0) {
                func_02077ac8(v3);
                v2->mUnk_04 = v2->mUnk_04 | 2;
            }
        }
        v2 = NNS_FndGetNextListObject((NNSFndList *) v1, v2);
    } while (v2);
}

void func_020ca2bc(struct Unk020ca2bc *a0) {
    a0->mUnk_00 = data_02142bf8;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    func_0200657c((struct Unk0200657c *) a0->mUnk_10);
}

struct Unk020ca23cZ *func_020ca23c(s32 *a0, NNSG3dResFileHeader *a1) {
    struct Unk020ca23cZ *v1;
    struct Unk020ca23cY *v2;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x18);
    v1->mUnk_00 = data_02142bf0;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    func_0200657c((struct Unk0200657c *) v1->mUnk_10);
    v1->mUnk_08 = a1;
    v1->mUnk_0c = 0;
    if (a1 != 0) {
        v2 = (struct Unk020ca23cY *) NNS_G3dGetMdlSet(a1);
        v1->mUnk_0c = (void *) ((u8 *) v2 + *(s32 *) ((u8 *) v2 + v2->mUnk_0e + 0xc));
    }
    return v1;
}

void func_020ca1f8(struct Unk020ca1f8Z *a0, NNSG3dResFileHeader *a1) {
    struct Unk020ca1f8Y *v1;

    a0->mUnk_08 = a1;
    a0->mUnk_0c = 0;
    if (a1 == 0) {
        return;
    }
    v1 = (struct Unk020ca1f8Y *) NNS_G3dGetMdlSet(a1);
    a0->mUnk_0c = (void *) ((u8 *) v1 + *(s32 *) ((u8 *) v1 + v1->mUnk_0e + 0xc));
}

struct Unk0210efa4B *func_020ca148(s32 *a0, void *a1) {
    s32 v1;
    struct Unkov009_0215a47cZ *v2;
    s32 v3;
    s32 v4;
    void *v5;
    s16 v6;
    s32 v7;
    s32 v8;

    v1 = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x64);
    *(s32 *) ((u8 *) v1) = (s32) a1;
    v2 = 0;
    if (a1 != 0) {
        v2 = (struct Unkov009_0215a47cZ *) (*(s32 *) ((u8 *) a1 + 0xc));
    }
    func_020745a8((struct Unk020745a8 *) (v1 + 4), v2);
    v3 = 0;
    *(u16 *) ((u8 *) v1 + 0x58) = v3;
    if (a1 != 0) {
        v3 = *(s32 *) ((u8 *) a1 + 0xc);
    }
    v4 = *(u8 *) ((u8 *) v3 + 0x17);
    v5 = 0;
    if (v4 > 0) {
        v5 = func_020038a8(a0, (struct Unk02140fe8 *) (v4 * 0xc));
        v6 = 0;
        if (v4 > 0) {
            v7 = (s32) v5;
            v8 = 0;
            do {
                *(s32 *) ((u8 *) v7) = v8;
                *(s32 *) ((u8 *) v7 + 4) = v8;
                v6++;
                *(s32 *) ((u8 *) v7 + 8) = v8;
                v7 += 0xc;
            } while (v6 < v4);
        }
    }
    *(s32 *) ((u8 *) v1 + 0x5c) = (s32) v5;
    *(s32 *) ((u8 *) v1 + 0x60) = 0;
    return (struct Unk0210efa4B *) v1;
}

static inline struct Unk020ca0b4C *func_020ca0b4_inline(struct Unk020ca0b4 *a0) {
    struct Unk020ca0b4C *v1;

    v1 = 0;
    if (a0->mUnk_00) {
        v1 = a0->mUnk_00->mUnk_0c;
    }
    return v1;
}

void func_020ca0b4(struct Unk020ca0b4 *a0, s32 a1) {
    MtxFx43 *v1;
    s32 v2;

    a0->mUnk_60 = (s32) func_020038a8((s32 *) a1, (struct Unk02140fe8 *) (func_020ca0b4_inline(a0)->mUnk_17 * 0x30));
    for (v2 = 0; v2 < func_020ca0b4_inline(a0)->mUnk_17; v2++) {
        v1 = &((MtxFx43 *) a0->mUnk_60)[v2];
        MTX_Identity33_(&v1->mAxes);
        v1->mRows[3].x = 0;
        v1->mRows[3].y = 0;
        v1->mRows[3].z = 0;
    }
}

void func_020ca070(struct Unk0207836c *a0, void *a1) {
    struct Unk020741d4 *v1;

    func_02077ac8(a0);
    v1 = (struct Unk020741d4 *) NNS_G3dGetTex((NNSG3dResFileHeader *) a0);
    func_020036c0(a1, a0, (u8 *) v1 + v1->mUnk_14 - (s32) a0);
}

// non-matching: size: 4 bytes smaller (0x70 vs 0x74); 8 words differ (first +0x20)
struct Unk020c9ffcZ *func_020c9ffc(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk020c9ffcZ *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x30);
    func_020ca530((struct Unk020ca530 *) v1, 2);
    v1->mUnk_14 = (s32(*)()) func_020c9f64;
    v1->mUnk_18 = 0;
    func_0200657c((struct Unk0200657c *) v1->mUnk_1c);
    v1->mUnk_24 = a1;
    v1->mUnk_28 = 0x7fff;
    v1->mUnk_2a = 0;
    v1->mUnk_2c = -0x1000;
    v1->mUnk_2e = 0;
    return v1;
}

// non-matching: size: 4 bytes larger (0x6c vs 0x68); 9 words differ (first +0x18)
s32 func_020c9f94(struct Unk020c9f94 *a0, s32 a1) {
    func_020ca530((struct Unk020ca530 *) a0, 2);
    a0->mUnk_14 = (s32(*)()) func_020c9f64;
    a0->mUnk_18 = 0;
    func_0200657c((struct Unk0200657c *) a0->mUnk_1c);
    a0->mUnk_24 = a1;
    a0->mUnk_28 = 0x7fff;
    a0->mUnk_2a = 0;
    a0->mUnk_2c = -0x1000;
    a0->mUnk_2e = 0;
    return -0x1000;
}

void func_020c9f64(struct Unk020c9f64 *a0) {
    NNS_G3dGlbLightVector(a0->mUnk_24, a0->mUnk_2a, a0->mUnk_2c, a0->mUnk_2e);
    NNS_G3dGlbLightColor(a0->mUnk_24, a0->mUnk_28);
}

void *func_020c9f38(struct Unk0207d42cB **a0) {
    s32 v1;

    v1 = (s32) func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x24);
    func_020ca530((struct Unk020ca530 *) v1, 4);
    func_0200657c((struct Unk0200657c *) (v1 + 0x1c));
    return (void *) v1;
}

void func_020c9f18(s32 a0) {
    func_020ca530((struct Unk020ca530 *) a0, 4);
    func_0200657c((struct Unk0200657c *) (a0 + 0x1c));
}

void func_020c9e1c(struct Unk020c9e1cX *a0) {
    struct Unk020c9e1cZ *v1;
    struct Unk020c9e1cY *v2;

    func_020ca530((struct Unk020ca530 *) a0, 1);
    a0->mUnk_14 = (s32(*)()) func_020c9c4c;
    a0->mUnk_18 = 0;
    func_0200657c((struct Unk0200657c *) a0->mUnk_1c);
    a0->mUnk_24 = 0;
    a0->mUnk_26 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2a = 0;
    a0->mUnk_2c = 0x100;
    a0->mUnk_2e = 0xc0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0x5000;
    a0->mUnk_3c = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_44 = 0;
    VEC_Subtract((Vec3 *) (&a0->mUnk_3c), (Vec3 *) (&a0->mUnk_30), (Vec3 *) (&a0->mUnk_48));
    v1 = &a0->mUnk_48;
    func_02006a20(v1, v1);
    a0->mUnk_54 = 0;
    a0->mUnk_58 = 0x1000;
    a0->mUnk_5c = 0;
    VEC_CrossProduct((Vec3 *) (&a0->mUnk_54), (Vec3 *) (&a0->mUnk_48), (Vec3 *) (&a0->mUnk_60));
    v2 = &a0->mUnk_60;
    func_02006a20(v2, v2);
    a0->mUnk_6c = data_02125364.mUnk_54;
    a0->mUnk_6e = data_02125364.mUnk_56;
    a0->mUnk_70 = (a0->mUnk_2c << 0xc) / a0->mUnk_2e;
    a0->mUnk_74 = 0x1000;
    a0->mUnk_78 = 0x190000;
}

struct Unk020c9e1cX *func_020c9dfc(struct Unk0207d42cB **a0) {
    struct Unk020c9e1cX *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x7c);
    func_020c9e1c(v1);
    return v1;
}

static inline void func_020c9c4c_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    LoadOrWriteMatrix44(a0, a1, a2, a3, a4, 0x1000, 0, (MtxFx44 *) &data_02150e60);
    NNS_G3dGlb.mUnk_fc &= ~0x50;
}

static inline void func_020c9c4c_inline2(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    *(Vec3 *) &NNS_G3dGlb.mUnk_240 = *a0;
    *(Vec3 *) &NNS_G3dGlb.mUnk_24c = *a1;
    *(Vec3 *) &NNS_G3dGlb.mUnk_258 = *a2;
    G3i_LookAt_(a0, a1, a2, 0, (MtxFx43 *) &data_02150ea4);
    NNS_G3dGlb.mUnk_fc &= ~0xe8;
}

void func_020c9c4c(void *a0) {
    struct Unk020c9e1cX *v1;
    s32 v2;

    v1 = a0;
    if (v1->mUnk_24 == 1) {
        v1->mUnk_70 = func_02067ca0((v1->mUnk_2c << 0xc) / v1->mUnk_2e, data_02142bec + 0x2000);
    }
    func_020c9c4c_inline((s16) v1->mUnk_6c, (s16) v1->mUnk_6e, v1->mUnk_70, v1->mUnk_74, v1->mUnk_78);
    func_020c9c4c_inline2((Vec3 *) &v1->mUnk_30, (Vec3 *) &v1->mUnk_54, (Vec3 *) &v1->mUnk_3c);
    if (v1->mUnk_24 != 1) {
        return;
    }
    if (v1->mUnk_26 & 1) {
        v2 = data_02142bec;
        NNS_G3dGlb.mUnk_1c = (s32) (((s64) NNS_G3dGlb.mUnk_1c * (v2 + 0x2000) + 0x800) >> 12);
        NNS_G3dGlb.mUnk_2c = func_02067ca0(v2 + 0x1000, v2 - 0x1000);
    } else {
        v2 = data_02142bec;
        NNS_G3dGlb.mUnk_1c = (s32) (((s64) NNS_G3dGlb.mUnk_1c * (v2 + 0x2000) + 0x800) >> 12);
        NNS_G3dGlb.mUnk_2c = func_02067ca0(v2 + 0x1000, 0x1000 - v2);
    }
}

void func_020c9bf0(s32 a0, void *a1, struct Unk02089c24 *a2) {
    u8 b0[12];

    VEC_Subtract(a1, (Vec3 *) (a0 + 0x30), (Vec3 *) b0);
    a2->mUnk_00.mUnk_00 = VEC_DotProduct((Vec3 *) b0, (Vec3 *) (a0 + 0x60));
    a2->mUnk_00.mUnk_04 = VEC_DotProduct((Vec3 *) b0, (Vec3 *) (a0 + 0x54));
    a2->mUnk_00.mUnk_08 = VEC_DotProduct((Vec3 *) b0, (Vec3 *) (a0 + 0x48));
}

void func_020c9ad4(struct Unkov020_0215a4a8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020c9ad4Z *v9;
    struct Unk020c9ad4Y *v10;

    v1 = a0->mUnk_80 >> 4 << 1;
    v2 = a0->mUnk_7c;
    v3 = a0->mUnk_82 >> 4 << 1;
    v4 = ((s16 *) data_02124e64)[v1 + 1];
    v5 = (s32) (((s64) v2 * v4 + 0x800) >> 12);
    v6 = ((s16 *) data_02124e64)[v3];
    a0->mUnk_30 = a0->mUnk_3c + (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v7 = ((s16 *) data_02124e64)[v1];
    a0->mUnk_34 = a0->mUnk_40 + (s32) (((s64) v2 * v7 + 0x800) >> 12);
    v8 = ((s16 *) data_02124e64)[v3 + 1];
    a0->mUnk_38 = a0->mUnk_44 + (s32) (((s64) v5 * v8 + 0x800) >> 12);
    VEC_Subtract((Vec3 *) (&a0->mUnk_3c), (Vec3 *) (&a0->mUnk_30), (Vec3 *) (&a0->mUnk_48));
    v9 = &a0->mUnk_48;
    func_02006a20(v9, v9);
    VEC_CrossProduct((Vec3 *) a0->mUnk_54, (Vec3 *) (&a0->mUnk_48), (Vec3 *) (&a0->mUnk_60));
    v10 = &a0->mUnk_60;
    func_02006a20(v10, v10);
    func_020c9c4c(a0);
}

struct Unk020c9990X *func_020c9990(s32 *a0) {
    struct Unk020c9990X *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020c9990Z *v10;
    struct Unk020c9990Y *v11;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x84);
    func_020c9e1c((struct Unk020c9e1cX *) v1);
    func_020ca4b0((struct Unk021249c8 *) v1, (s32(*)()) func_020c9ad4);
    v1->mUnk_7c = 0x5000;
    v1->mUnk_80 = 0x600;
    v1->mUnk_82 = 0;
    v2 = v1->mUnk_80 >> 4 << 1;
    v3 = v1->mUnk_82 >> 4 << 1;
    v4 = v1->mUnk_7c;
    v5 = ((s16 *) data_02124e64)[v2 + 1];
    v6 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v7 = ((s16 *) data_02124e64)[v3];
    v1->mUnk_30 = v1->mUnk_3c + (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v8 = ((s16 *) data_02124e64)[v2];
    v1->mUnk_34 = v1->mUnk_40 + (s32) (((s64) v4 * v8 + 0x800) >> 12);
    v9 = ((s16 *) data_02124e64)[v3 + 1];
    v1->mUnk_38 = v1->mUnk_44 + (s32) (((s64) v6 * v9 + 0x800) >> 12);
    VEC_Subtract((Vec3 *) (&v1->mUnk_3c), (Vec3 *) (&v1->mUnk_30), (Vec3 *) (&v1->mUnk_48));
    v10 = &v1->mUnk_48;
    func_02006a20(v10, v10);
    VEC_CrossProduct((Vec3 *) v1->mUnk_54, (Vec3 *) (&v1->mUnk_48), (Vec3 *) (&v1->mUnk_60));
    v11 = &v1->mUnk_60;
    func_02006a20(v11, v11);
    return v1;
}

// non-matching: size: 4 bytes larger (0x174 vs 0x170); 49 words differ (first +0x8)
s32 func_020c9820(void *param_1) {
    s32 a0;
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

    a0 = (s32) param_1;
    v1 = a0 + 1;
    v2 = *(s16 *) ((u8 *) a0 + 2);
    v3 = *(s16 *) ((u8 *) a0 + 4);
    *(u8 *) ((u8 *) v1) = 0;
    v4 = v2 << 0xc;
    *(s32 *) ((u8 *) a0 + 0xc) += *(s32 *) ((u8 *) a0 + 8);
    v5 = *(u8 *) ((u8 *) a0);
    v6 = a0 + 0xc;
    switch (v5) {
        default:
            return a0;
        case 1:
            if (*(s32 *) ((u8 *) a0 + 0xc) < v4) {
                *(s32 *) ((u8 *) a0 + 0xc) = v4;
                *(s32 *) ((u8 *) a0 + 8) = 0;
                *(u8 *) ((u8 *) v1) = *(u8 *) ((u8 *) a0 + 1) | 1;
            }
            if (*(s32 *) ((u8 *) a0 + 0xc) < v3 << 0xc) {
                return a0;
            }
            *(s32 *) ((u8 *) a0 + 0xc) = (v3 << 0xc) - 1;
            *(s32 *) ((u8 *) a0 + 8) = 0;
            v7 = *(u8 *) ((u8 *) a0 + 1) | 1;
            *(u8 *) ((u8 *) a0 + 1) = v7;
            return v7;
        case 0:
            if (*(s32 *) ((u8 *) a0 + 0xc) < v4) {
                *(s32 *) ((u8 *) v6) += v3 << 0xc;
                *(u8 *) ((u8 *) v1) = *(u8 *) ((u8 *) a0 + 1) | 2;
            }
            v8 = *(s32 *) ((u8 *) a0 + 0xc);
            if (v8 < v3 << 0xc) {
                return a0;
            }
            *(s32 *) ((u8 *) a0 + 0xc) = v8 - (v3 << 0xc);
            v9 = *(u8 *) ((u8 *) a0 + 1) | 2;
            *(u8 *) ((u8 *) a0 + 1) = v9;
            return v9;
        case 2:
            if (*(s32 *) ((u8 *) a0 + 0xc) < v4) {
                *(s32 *) ((u8 *) a0 + 0xc) = v4;
                *(s32 *) ((u8 *) a0 + 8) = 0;
                *(u8 *) ((u8 *) v1) = *(u8 *) ((u8 *) a0 + 1) | 1;
            }
            if (*(s32 *) ((u8 *) a0 + 0xc) < v3 << 0xc) {
                return a0;
            }
            *(s32 *) ((u8 *) a0 + 0xc) = v4;
            *(s32 *) ((u8 *) a0 + 8) = 0;
            v10 = *(u8 *) ((u8 *) a0 + 1) | 1;
            *(u8 *) ((u8 *) a0 + 1) = v10;
            return v10;
    }
}

// non-matching: size, frame: 4 bytes smaller (0xfc vs 0x100); 41 words differ (first +0x4)
struct Unk020c9720B *func_020c9720(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9720 *a2) {
    struct Unk0207d42cB **v1;
    struct Unk020c9720B *v2;
    struct Unk020c9720B *v3;
    s16 v4;
    struct Unk020c9720B *v5;
    s32 v6;
    s32 v7;
    struct Unk020c9720C *v8;
    struct Unk020c9720B *v9;
    struct Unk02140fe8 *v10;
    s32 v11;

    v1 = a0;
    v2 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) (a1 * 0x24));
    v3 = v2;
    v4 = 0;
    if (a1 > 0) {
        v5 = v2;
        v6 = 0;
        v7 = 0;
        do {
            v8 = a2->mUnk_04;
            v9 = 0;
            if (v8) {
                v10 = (struct Unk02140fe8 *) ((v8->mUnk_17 << 1) + 0x1c & ~3);
                v9 = func_020038a8((s32 *) v1, v10);
                v11 = 0;
                func_0206cbf8((u32) v11, (void *) v9, (u32) v10);
            }
            v5->mUnk_00 = v6;
            v5->mUnk_04 = data_02142be8;
            v4++;
            v5->mUnk_06 = data_02142be8;
            v5->mUnk_08 = 0x1000;
            v5->mUnk_0c = a2;
            v5->mUnk_10 = v9;
            v5->mUnk_14 = v6;
            v5->mUnk_15 = v6;
            v5->mUnk_16 = v6;
            v5->mUnk_18 = v6;
            v5->mUnk_1a = v6;
            v5->mUnk_1c = 0x1000;
            v5->mUnk_20 = v6;
            v5++;
        } while (v4 < a1);
    }
    return v3;
}
