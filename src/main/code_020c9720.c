#include "main/code_020c9720.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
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
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020b81d8.h"
#include "linked_list_add_remove_and_walk.h"
#include "main/code_020208f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "code_02073dc4.h"
#include "texture_pattern_anim_lookup.h"
#include "sin_cos_table.h"

s16 data_02142be8 = 0x1e;
s32 data_02142bec = 0x15c;
u8 data_02142bf0[8] = "Unknown";
u8 data_02142bf8[8] = "Unknown";

void func_020ca388(void *a0) {
    NNS_FndRemoveListObject(data_02159e28->mUnk_00, a0);
}

void func_020ca368(void *a0) {
    NNS_FndAppendListObject(data_02159e28->mUnk_00, a0);
}

void func_020ca2ec(void) {
    NNSFndList *v1;
    struct Unk020ca3a8 *v2;
    NNSG3dResFileHeader *v3;
    s32 v4;

    v1 = data_02159e28->mUnk_00;
    v2 = v1->mHead;
    if (!v2) {
        return;
    }
    do {
        v3 = v2->mUnk_08;
        if (v3 != 0) {
            v4 = v2->mUnk_04;
            if ((v4 & 1) == 0 && (v4 & 2) == 0) {
                NNS_G3dResDefaultSetup(v3);
                v2->mUnk_04 = v2->mUnk_04 | 2;
            }
        }
        v2 = NNS_FndGetNextListObject(v1, v2);
    } while (v2);
}

void func_020ca2bc(struct Unk020ca3a8 *a0) {
    a0->mUnk_00 = data_02142bf8;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    func_0200657c(&a0->mUnk_10);
}

static inline void *func_020ca23c_inline(NNSG3dResMdlSet *a0) {
    NNSG3dResDictEntryHeader *v1;

    v1 = OFFSET_PTR(NNSG3dResDictEntryHeader, &a0->mDict, a0->mDict.mOfsEntry);
    return OFFSET_PTR(void, a0, v1->mUnk_04);
}

struct Unk020ca3a8 *func_020ca23c(s32 *a0, NNSG3dResFileHeader *a1) {
    struct Unk020ca3a8 *v1;

    v1 = func_020038a8(a0, 0x18);
    v1->mUnk_00 = data_02142bf0;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    func_0200657c(&v1->mUnk_10);
    v1->mUnk_08 = a1;
    v1->mUnk_0c = 0;
    if (a1 != 0) {
        v1->mUnk_0c = func_020ca23c_inline(NNS_G3dGetMdlSet(a1));
    }
    return v1;
}

void func_020ca1f8(struct Unk020ca3a8 *a0, NNSG3dResFileHeader *a1) {
    a0->mUnk_08 = a1;
    a0->mUnk_0c = 0;
    if (a1 == 0) {
        return;
    }
    a0->mUnk_0c = func_020ca23c_inline(NNS_G3dGetMdlSet(a1));
}

struct Unk0210efa4B *func_020ca148(s32 *a0, struct Unk020ca3a8 *a1, s32 a2) {
    struct Unk0210efa4B *v1;
    NNSG3dResMdl *v2;
    NNSG3dResMdl *v3;
    s32 v4;
    struct Unk020ca148 *v5;
    s16 v6;
    struct Unk020ca148 *v7;
    s32 v8;

    v1 = func_020038a8(a0, 0x64);
    v1->mUnk_00 = a1;
    v2 = 0;
    if (a1 != 0) {
        v2 = a1->mUnk_0c;
    }
    NNS_G3dRenderObjInit(&v1->mUnk_04, v2);
    v3 = 0;
    v1->mUnk_58 = 0;
    if (a1 != 0) {
        v3 = a1->mUnk_0c;
    }
    v4 = v3->mInfo.mNumNode;
    v5 = 0;
    if (v4 > 0) {
        v5 = func_020038a8(a0, (v4 * 0xc));
        v6 = 0;
        if (v4 > 0) {
            v7 = v5;
            v8 = 0;
            do {
                v7->mUnk_00 = 0;
                v7->mUnk_04 = 0;
                v6++;
                v7->mUnk_08 = 0;
                v7++;
            } while (v6 < v4);
        }
    }
    v1->mUnk_5c = v5;
    v1->mUnk_60 = 0;
    return v1;
}

static inline NNSG3dResMdl *func_020ca0b4_inline(struct Unk0210efa4B *a0) {
    NNSG3dResMdl *v1;

    v1 = 0;
    if (a0->mUnk_00) {
        v1 = a0->mUnk_00->mUnk_0c;
    }
    return v1;
}

void func_020ca0b4(struct Unk0210efa4B *a0, s32 a1) {
    MtxFx43 *v1;
    s32 v2;

    a0->mUnk_60 = func_020038a8((s32 *) a1, (func_020ca0b4_inline(a0)->mInfo.mNumNode * 0x30));
    for (v2 = 0; v2 < func_020ca0b4_inline(a0)->mInfo.mNumNode; v2++) {
        v1 = &a0->mUnk_60[v2];
        MTX_Identity33_(&v1->mAxes);
        v1->mRows[3].x = 0;
        v1->mRows[3].y = 0;
        v1->mRows[3].z = 0;
    }
}

void func_020ca070(NNSG3dResFileHeader *a0, void *a1) {
    NNSG3dResTex *v1;

    NNS_G3dResDefaultSetup(a0);
    v1 = NNS_G3dGetTex(a0);
    func_020036c0(a1, a0, (u8 *) v1 + v1->mTexInfo.mOfsTex - (s32) a0);
}

struct Unk020c9f94 *func_020c9ffc(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk020c9f94 *v1;

    v1 = func_020038a8((s32 *) a0, 0x30);
    func_020ca530(&v1->mUnk_00, 2);
    v1->mUnk_00.mUpdateCallback = (void (*)()) func_020c9f64;
    v1->mUnk_00.mDrawCallback = 0;
    func_0200657c(&v1->mUnk_1c);
    v1->mUnk_24 = a1;
    v1->mUnk_28 = 0x7fff;
    v1->mUnk_2a = 0;
    v1->mUnk_2c = -0x1000;
    v1->mUnk_2e = 0;
    return v1;
}

void func_020c9f94(struct Unk020c9f94 *a0, s32 a1) {
    func_020ca530(&a0->mUnk_00, 2);
    a0->mUnk_00.mUpdateCallback = (void (*)()) func_020c9f64;
    a0->mUnk_00.mDrawCallback = 0;
    func_0200657c(&a0->mUnk_1c);
    a0->mUnk_24 = a1;
    a0->mUnk_28 = 0x7fff;
    a0->mUnk_2a = 0;
    a0->mUnk_2c = -0x1000;
    a0->mUnk_2e = 0;
}

void func_020c9f64(struct Unk020c9f94 *a0) {
    NNS_G3dGlbLightVector(a0->mUnk_24, a0->mUnk_2a, a0->mUnk_2c, a0->mUnk_2e);
    NNS_G3dGlbLightColor(a0->mUnk_24, a0->mUnk_28);
}

void *func_020c9f38(struct Unk0207d42cB **a0) {
    struct Unk020c9f38 *v1;

    v1 = func_020038a8((s32 *) a0, 0x24);
    func_020ca530(&v1->mUnk_00, 4);
    func_0200657c(&v1->mUnk_1c);
    return v1;
}

void func_020c9f18(void *a0) {
    struct Unk020c9f38 *v1;

    v1 = a0;
    func_020ca530(&v1->mUnk_00, 4);
    func_0200657c(&v1->mUnk_1c);
}

void func_020c9e1c(struct Unk020c9e1c *a0) {
    Vec3 *v1;
    Vec3 *v2;

    func_020ca530(&a0->mUnk_00, 1);
    a0->mUnk_00.mUpdateCallback = (void (*)()) func_020c9c4c;
    a0->mUnk_00.mDrawCallback = 0;
    func_0200657c(&a0->mUnk_1c);
    a0->mUnk_24 = 0;
    a0->mUnk_26 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2a = 0;
    a0->mUnk_2c = 0x100;
    a0->mUnk_2e = 0xc0;
    a0->mUnk_30.x = 0;
    a0->mUnk_30.y = 0;
    a0->mUnk_30.z = 0x5000;
    a0->mUnk_3c.x = 0;
    a0->mUnk_3c.y = 0;
    a0->mUnk_3c.z = 0;
    VEC_Subtract(&a0->mUnk_3c, &a0->mUnk_30, &a0->mUnk_48);
    v1 = &a0->mUnk_48;
    func_02006a20(v1, v1);
    a0->mUnk_54.x = 0;
    a0->mUnk_54.y = 0x1000;
    a0->mUnk_54.z = 0;
    VEC_CrossProduct(&a0->mUnk_54, &a0->mUnk_48, &a0->mUnk_60);
    v2 = &a0->mUnk_60;
    func_02006a20(v2, v2);
    a0->mUnk_6c = data_02124e64[0x2aa];
    a0->mUnk_6e = data_02124e64[0x2ab];
    a0->mUnk_70 = (a0->mUnk_2c << 0xc) / a0->mUnk_2e;
    a0->mUnk_74 = 0x1000;
    a0->mUnk_78 = 0x190000;
}

struct Unk020c9e1c *func_020c9dfc(struct Unk0207d42cB **a0) {
    struct Unk020c9e1c *v1;

    v1 = func_020038a8((s32 *) a0, 0x7c);
    func_020c9e1c(v1);
    return v1;
}

static inline void func_020c9c4c_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    LoadOrWriteMatrix44(a0, a1, a2, a3, a4, 0x1000, 0, &NNS_G3dGlb.mProjMtx);
    NNS_G3dGlb.mFlag &= ~0x50;
}

static inline void func_020c9c4c_inline2(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    NNS_G3dGlb.mCamPos = *a0;
    NNS_G3dGlb.mCamUp = *a1;
    NNS_G3dGlb.mCamTarget = *a2;
    G3i_LookAt_(a0, a1, a2, 0, &NNS_G3dGlb.mCameraMtx);
    NNS_G3dGlb.mFlag &= ~0xe8;
}

void func_020c9c4c(void *a0) {
    struct Unk020c9e1c *v1;
    s32 v2;

    v1 = a0;
    if (v1->mUnk_24 == 1) {
        v1->mUnk_70 = FX_Div((v1->mUnk_2c << 0xc) / v1->mUnk_2e, data_02142bec + 0x2000);
    }
    func_020c9c4c_inline(v1->mUnk_6c, v1->mUnk_6e, v1->mUnk_70, v1->mUnk_74, v1->mUnk_78);
    func_020c9c4c_inline2(&v1->mUnk_30, &v1->mUnk_54, &v1->mUnk_3c);
    if (v1->mUnk_24 != 1) {
        return;
    }
    if (v1->mUnk_26 & 1) {
        v2 = data_02142bec;
        NNS_G3dGlb.mProjMtx.mRows[1].y = MUL_FIXED12_ROUNDED(NNS_G3dGlb.mProjMtx.mRows[1].y, v2 + 0x2000);
        NNS_G3dGlb.mProjMtx.mRows[2].y = FX_Div(v2 + 0x1000, v2 - 0x1000);
    } else {
        v2 = data_02142bec;
        NNS_G3dGlb.mProjMtx.mRows[1].y = MUL_FIXED12_ROUNDED(NNS_G3dGlb.mProjMtx.mRows[1].y, v2 + 0x2000);
        NNS_G3dGlb.mProjMtx.mRows[2].y = FX_Div(v2 + 0x1000, 0x1000 - v2);
    }
}

void func_020c9bf0(struct Unk021555f4 *a0, void *a1, Vec3 *a2) {
    Vec3 b0;

    VEC_Subtract(a1, &a0->mUnk_00.mUnk_30, &b0);
    a2->x = VEC_DotProduct(&b0, &a0->mUnk_00.mUnk_60);
    a2->y = VEC_DotProduct(&b0, &a0->mUnk_00.mUnk_54);
    a2->z = VEC_DotProduct(&b0, &a0->mUnk_00.mUnk_48);
}

void func_020c9ad4(struct Unk020c9990X *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    Vec3 *v10;

    v1 = a0->mUnk_80 >> 4 << 1;
    v2 = a0->mUnk_7c;
    v3 = a0->mUnk_82 >> 4 << 1;
    v4 = data_02124e64[v1 + 1];
    v5 = MUL_FIXED12_ROUNDED(v2, v4);
    v6 = data_02124e64[v3];
    a0->mUnk_00.mUnk_30.x = a0->mUnk_00.mUnk_3c.x + MUL_FIXED12_ROUNDED(v5, v6);
    v7 = data_02124e64[v1];
    a0->mUnk_00.mUnk_30.y = a0->mUnk_00.mUnk_3c.y + MUL_FIXED12_ROUNDED(v2, v7);
    v8 = data_02124e64[v3 + 1];
    a0->mUnk_00.mUnk_30.z = a0->mUnk_00.mUnk_3c.z + MUL_FIXED12_ROUNDED(v5, v8);
    VEC_Subtract(&a0->mUnk_00.mUnk_3c, &a0->mUnk_00.mUnk_30, &a0->mUnk_00.mUnk_48);
    v9 = &a0->mUnk_00.mUnk_48;
    func_02006a20(v9, v9);
    VEC_CrossProduct(&a0->mUnk_00.mUnk_54, &a0->mUnk_00.mUnk_48, &a0->mUnk_00.mUnk_60);
    v10 = &a0->mUnk_00.mUnk_60;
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
    Vec3 *v10;
    Vec3 *v11;

    v1 = func_020038a8(a0, 0x84);
    func_020c9e1c(&v1->mUnk_00);
    func_020ca4b0(&v1->mUnk_00.mUnk_00, func_020c9ad4);
    v1->mUnk_7c = 0x5000;
    v1->mUnk_80 = 0x600;
    v1->mUnk_82 = 0;
    v2 = v1->mUnk_80 >> 4 << 1;
    v3 = v1->mUnk_82 >> 4 << 1;
    v4 = v1->mUnk_7c;
    v5 = data_02124e64[v2 + 1];
    v6 = MUL_FIXED12_ROUNDED(v4, v5);
    v7 = data_02124e64[v3];
    v1->mUnk_00.mUnk_30.x = v1->mUnk_00.mUnk_3c.x + MUL_FIXED12_ROUNDED(v6, v7);
    v8 = data_02124e64[v2];
    v1->mUnk_00.mUnk_30.y = v1->mUnk_00.mUnk_3c.y + MUL_FIXED12_ROUNDED(v4, v8);
    v9 = data_02124e64[v3 + 1];
    v1->mUnk_00.mUnk_30.z = v1->mUnk_00.mUnk_3c.z + MUL_FIXED12_ROUNDED(v6, v9);
    VEC_Subtract(&v1->mUnk_00.mUnk_3c, &v1->mUnk_00.mUnk_30, &v1->mUnk_00.mUnk_48);
    v10 = &v1->mUnk_00.mUnk_48;
    func_02006a20(v10, v10);
    VEC_CrossProduct(&v1->mUnk_00.mUnk_54, &v1->mUnk_00.mUnk_48, &v1->mUnk_00.mUnk_60);
    v11 = &v1->mUnk_00.mUnk_60;
    func_02006a20(v11, v11);
    return v1;
}

void func_020c9820(void *a0) {
    struct Unk020c93d4 *v5;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v5 = a0;
    v1 = v5->mUnk_02;
    v2 = v5->mUnk_04;
    v5->mUnk_01 = 0;
    v3 = v1 << 0xc;
    v4 = v2 << 0xc;
    v5->mUnk_0c += v5->mUnk_08;
    switch (v5->mUnk_00) {
        case 1:
            if (v5->mUnk_0c < v3) {
                v5->mUnk_0c = v3;
                v5->mUnk_08 = 0;
                v5->mUnk_01 |= 1;
            }
            if (v5->mUnk_0c >= v4) {
                v5->mUnk_0c = v4 - 1;
                v5->mUnk_08 = 0;
                v5->mUnk_01 |= 1;
            }
            break;
        case 0:
            if (v5->mUnk_0c < v3) {
                v5->mUnk_0c += v4;
                v5->mUnk_01 |= 2;
            }
            if (v5->mUnk_0c >= v4) {
                v5->mUnk_0c -= v4;
                v5->mUnk_01 |= 2;
            }
            break;
        case 2:
            if (v5->mUnk_0c < v3) {
                v5->mUnk_0c = v3;
                v5->mUnk_08 = 0;
                v5->mUnk_01 |= 1;
            }
            if (v5->mUnk_0c >= v4) {
                v5->mUnk_0c = v3;
                v5->mUnk_08 = 0;
                v5->mUnk_01 |= 1;
            }
            break;
    }
}

static inline NNSG3dAnmObj *func_020c9720_inline(struct Unk0207d42cB **a0, NNSG3dRenderObj *a1) {
    NNSG3dAnmObj *v1;
    u32 v2;
    vu32 b0;

    v1 = 0;
    if (a1->mResMdl) {
        v2 = ((a1->mResMdl->mInfo.mNumNode << 1) + 0x1c & ~3);
        v1 = func_020038a8((s32 *) a0, v2);
        b0 = 0;
        MIi_CpuClear32(b0, v1, v2);
    }
    return v1;
}

static inline void func_020c9720_inline2(struct Unk020c95fcV *a0, NNSG3dRenderObj *a1, NNSG3dAnmObj *a2) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = data_02142be8;
    a0->mUnk_06 = data_02142be8;
    a0->mUnk_08 = 0x1000;
    a0->mUnk_0c = a1;
    a0->mUnk_10 = a2;
    a0->mUnk_14.mUnk_00 = 0;
    a0->mUnk_14.mUnk_01 = 0;
    a0->mUnk_14.mUnk_02 = 0;
    a0->mUnk_14.mUnk_04 = 0;
    a0->mUnk_14.mUnk_06 = 0;
    a0->mUnk_14.mUnk_08 = 0x1000;
    a0->mUnk_14.mUnk_0c = 0;
}

struct Unk020c95fcV *func_020c9720(struct Unk0207d42cB **a0, s32 a1, NNSG3dRenderObj *a2) {
    struct Unk020c95fcV *v1;
    NNSG3dAnmObj *v2;
    s16 v3;

    v1 = func_020038a8((s32 *) a0, (a1 * 0x24));
    for (v3 = 0; v3 < a1; v3++) {
        v2 = func_020c9720_inline(a0, a2);
        func_020c9720_inline2(&v1[v3], a2, v2);
    }
    return v1;
}
