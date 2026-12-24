#include "code_02079730.h"
#include "animation_object_calc.h"
#include "code_020742bc.h"
#include "code_02076244.h"
#include "code_02076b9c.h"
#include "code_0207874c.h"
#include "code_020788ec.h"
#include "code_02079c6c.h"
#include "vector_by_matrix_multiply.h"

// non-matching: size: 8 bytes smaller (0x158 vs 0x160); 52 words differ (first +0x4)
void func_02079b0c(struct Unk02079b0cX *a0) {
    struct Unk02079b0cU *v1;
    struct Unk02079b0cV *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02079b0cY *v6;
    struct Unk02079b0cZ *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = (struct Unk02079b0cU *) &NNS_G3dRS;
    v2 = v1->mUnk_d4;
    v3 = v2->mUnk_06;
    v4 = *(s32 *) ((u8 *) v2 + *(u16 *) ((u8 *) v2 + v3) * v1->mUnk_00->mUnk_01 + v3 + 4);
    v5 = *(u16 *) ((u8 *) v2 + v4);
    v6 = (struct Unk02079b0cY *) ((u8 *) v2 + v4);
    v7 = &v6->mUnk_04;
    if ((v5 & 1) == 0) {
        v7++;
    }
    if ((v5 & 2) != 0) {
        a0->mUnk_00 = a0->mUnk_00 | 2;
        return;
    }
    if ((v5 & 8) == 0) {
        a0->mUnk_28[0] = v6->mUnk_02;
        a0->mUnk_2c = v7->mUnk_00;
        a0->mUnk_30 = v7->mUnk_02;
        a0->mUnk_34 = v7->mUnk_04;
        a0->mUnk_38 = v7->mUnk_06;
        a0->mUnk_3c = v7->mUnk_08;
        a0->mUnk_40 = v7->mUnk_0a;
        a0->mUnk_44 = *(s16 *) ((u8 *) v7 + 0xc);
        a0->mUnk_48 = *(s16 *) ((u8 *) v7 + 0xe);
        return;
    }
    v8 = (v5 & 0xf0) >> 4;
    v9 = v7->mUnk_00;
    v10 = v7->mUnk_02;
    MI_Zero36B(a0->mUnk_28);
    v11 = (v6->mUnk_00 & 0x100) != 0 ? -0x1000 : 0x1000;
    a0->mUnk_28[v8] = v11;
    a0->mUnk_28[data_02129248[v8].mUnk_00] = v9;
    a0->mUnk_28[data_02129249[v8].mUnk_00] = v10;
    if ((v6->mUnk_00 & 0x200) != 0) {
        v10 = -v10;
    }
    a0->mUnk_28[data_0212924a[v8].mUnk_00] = v10;
    if ((v6->mUnk_00 & 0x400) != 0) {
        v9 = -v9;
    }
    a0->mUnk_28[data_0212924b[v8].mUnk_00] = v9;
}

// non-matching: size: 8 bytes smaller (0x3d4 vs 0x3dc); 138 words differ (first +0x1c)
void func_02079730(s32 a0, s32 a1, s32 a2, s32 a3, u8 *a4) {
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u8 b4[8];
    u8 b12[8];
    u8 b20[8];

    v1 = *(u16 *) ((u8 *) a0 + (a1 << 1) + 0x14);
    v2 = *(s32 *) ((u8 *) a0 + v1);
    v3 = a0 + v1;
    if ((v2 & 1) != 0) {
        *(s32 *) ((u8 *) a3) = 7;
        return;
    }
    v4 = v3 + 4;
    v5 = (a2 & 0xfff) != 0 && (*(s32 *) ((u8 *) a0 + 8) & 1) != 0;
    *(s32 *) ((u8 *) a3) = 0;
    if ((v2 & 6) == 0) {
        if ((v2 & 8) == 0) {
            if (v5 != 0) {
                getTransDataEx_((s32 *) (a3 + 0x4c), a2, (u32 *) v4, (NNSG3dResJntAnm *) a0);
            } else {
                getTransData_((s32 *) (a3 + 0x4c), a2, (u32 *) v4, (NNSG3dResJntAnm *) a0);
            }
            v6 = v4 + 8;
        } else {
            v7 = *(s32 *) ((u8 *) v4);
            v6 = v4 + 4;
            *(s32 *) ((u8 *) a3 + 0x4c) = v7;
        }
        if ((v2 & 0x10) == 0) {
            if (v5 != 0) {
                getTransDataEx_((s32 *) (a3 + 0x50), a2, (u32 *) v6, (NNSG3dResJntAnm *) a0);
            } else {
                getTransData_((s32 *) (a3 + 0x50), a2, (u32 *) v6, (NNSG3dResJntAnm *) a0);
            }
            v8 = v6 + 8;
        } else {
            v9 = *(s32 *) ((u8 *) v6);
            v8 = v6 + 4;
            *(s32 *) ((u8 *) a3 + 0x50) = v9;
        }
        if ((v2 & 0x20) == 0) {
            if (v5 != 0) {
                getTransDataEx_((s32 *) (a3 + 0x54), a2, (u32 *) v8, (NNSG3dResJntAnm *) a0);
            } else {
                getTransData_((s32 *) (a3 + 0x54), a2, (u32 *) v8, (NNSG3dResJntAnm *) a0);
            }
            v4 = v8 + 8;
        } else {
            v10 = *(s32 *) ((u8 *) v8);
            v4 = v8 + 4;
            *(s32 *) ((u8 *) a3 + 0x54) = v10;
        }
    } else if ((v2 & 2) != 0) {
        *(s32 *) ((u8 *) a3) |= 4;
    } else {
        getMdlTrans_((NNSG3dJntAnmResult *) a3);
    }
    if ((v2 & 0xc0) == 0) {
        if ((v2 & 0x100) == 0) {
            if (v5 != 0) {
                getRotDataEx_((MtxFx33 *) (a3 + 0x28), a2, (u32 *) v4, (NNSG3dResJntAnm *) a0);
            } else {
                getRotData_((MtxFx33 *) (a3 + 0x28), a2, (u32 *) v4, (NNSG3dResJntAnm *) a0);
            }
            v4 += 8;
        } else {
            if (getRotDataByIdx_((MtxFx33 *) (a3 + 0x28), (const s16 *) (a0 + *(s32 *) ((u8 *) a0 + 0xc)),
                                 (const s16 *) (a0 + *(s32 *) ((u8 *) a0 + 0x10)), (u32) (*(s32 *) ((u8 *) v4))) != 0) {
                v11 = *(s32 *) ((u8 *) a3 + 0x3c);
                v12 = *(s32 *) ((u8 *) a3 + 0x2c);
                v13 = *(s32 *) ((u8 *) a3 + 0x28);
                v14 = *(s32 *) ((u8 *) a3 + 0x38);
                v15 = *(s32 *) ((u8 *) a3 + 0x30);
                v16 = *(s32 *) ((u8 *) a3 + 0x34);
                v17 = v13 * v14 - v12 * v16;
                *(s32 *) ((u8 *) a3 + 0x40) = v12 * v11 - v15 * v14 >> 0xc;
                *(s32 *) ((u8 *) a3 + 0x44) = v15 * v16 - v13 * v11 >> 0xc;
                *(s32 *) ((u8 *) a3 + 0x48) = v17 >> 0xc;
            }
            v4 += 4;
        }
    } else if ((v2 & 0x40) != 0) {
        *(s32 *) ((u8 *) a3) |= 2;
    } else {
        func_02079b0c((struct Unk02079b0cX *) a3);
    }
    if ((v2 & 0x600) != 0) {
        if ((v2 & 0x200) != 0) {
            *(s32 *) ((u8 *) a3) |= 1;
            return;
        }
        getMdlScale_((NNSG3dJntAnmResult *) a3);
        return;
    }
    if ((v2 & 0x800) == 0) {
        if (v5 != 0) {
            getScaleDataEx_((s32 *) b4, a2, (u32 *) v4, (NNSG3dResJntAnm *) a0);
        } else {
            getScaleData_((s32 *) b4, a2, (u32 *) v4, (NNSG3dResJntAnm *) a0);
        }
        *(s32 *) (a4) = *(s32 *) ((u8 *) b4);
        *(s32 *) ((u8 *) a4 + 0xc) = *(s32 *) ((u8 *) b4 + 4);
    } else {
        *(s32 *) (a4) = *(s32 *) ((u8 *) v4);
        *(s32 *) ((u8 *) a4 + 0xc) = *(s32 *) ((u8 *) v4 + 4);
    }
    if ((v2 & 0x1000) == 0) {
        if (v5 != 0) {
            getScaleDataEx_((s32 *) b12, a2, (u32 *) (v4 + 8), (NNSG3dResJntAnm *) a0);
        } else {
            getScaleData_((s32 *) b12, a2, (u32 *) (v4 + 8), (NNSG3dResJntAnm *) a0);
        }
        *(s32 *) ((u8 *) a4 + 4) = *(s32 *) ((u8 *) b12);
        *(s32 *) ((u8 *) a4 + 0x10) = *(s32 *) ((u8 *) b12 + 4);
    } else {
        *(s32 *) ((u8 *) a4 + 4) = *(s32 *) ((u8 *) v4 + 8);
        *(s32 *) ((u8 *) a4 + 0x10) = *(s32 *) ((u8 *) v4 + 0xc);
    }
    if ((v2 & 0x2000) != 0) {
        *(s32 *) ((u8 *) a4 + 8) = *(s32 *) ((u8 *) v4 + 0x10);
        *(s32 *) ((u8 *) a4 + 0x14) = *(s32 *) ((u8 *) v4 + 0x14);
        return;
    }
    if (v5 != 0) {
        getScaleDataEx_((s32 *) b20, a2, (u32 *) (v4 + 0x10), (NNSG3dResJntAnm *) a0);
    } else {
        getScaleData_((s32 *) b20, a2, (u32 *) (v4 + 0x10), (NNSG3dResJntAnm *) a0);
    }
    *(s32 *) ((u8 *) a4 + 8) = *(s32 *) ((u8 *) b20);
    *(s32 *) ((u8 *) a4 + 0x14) = *(s32 *) ((u8 *) b20 + 4);
}
