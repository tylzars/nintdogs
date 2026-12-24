#include "itcm/code_01ff9600.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0201fcf8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02066d64.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ff8aa0.h"
#include "main/code_0200baac.h"
#include "main/code_0203ec80.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"

// non-matching: size, frame: 20 bytes larger (0x604 vs 0x5f0); 145 words differ (first +0x0)
void func_01ff9b1c(s32 a0, MtxFx33 *a1) {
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
    void *v11;
    s32 v12;
    s32 v13;
    void *v14;
    s32 v15;
    s32 v16;
    void *v17;
    s32 v18;
    s32 v19;
    void *v20;
    s32 v21;
    s32 v22;
    void *v23;
    s32 v24;
    s32 v25;
    void *v26;
    s32 v27;
    s32 v28;
    void *v29;
    s32 v30;
    s32 v31;
    void *v32;
    s32 v33;
    s32 v34;
    void *v35;
    s32 v36;
    s32 v37;
    void *v38;
    s32 v39;
    s32 v40;
    void *v41;
    s32 v42;
    s32 v43;
    void *v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];
    u8 b36[12];
    u8 b48[36];
    u8 b84[48];
    u8 b132[12];
    u8 b144[12];
    u8 b156[16];

    v1 = *(s32 *) ((u8 *) &data_027c0b64);
    v2 = *(s32 *) ((u8 *) a1 + 0x2c);
    v3 = *(s8 *) ((u8 *) v1 + 0x93);
    v4 = *(s32 *) ((u8 *) a1 + 0x28);
    v5 = *(s32 *) ((u8 *) a1 + 0x24);
    switch (v3) {
        case 0:
        case 1:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x17:
        case 0x18:
            break;
        default:
            func_01ff810c(a1, (void *) (v1 + 0x1e0), a1);
            v6 = *(s32 *) ((u8 *) a1 + 0x2c);
            v7 = *(s32 *) ((u8 *) a1 + 0x28);
            *(s32 *) ((u8 *) v1 + 0x2dc) = *(s32 *) ((u8 *) a1 + 0x24);
            *(s32 *) ((u8 *) v1 + 0x2e0) = v7;
            *(s32 *) ((u8 *) v1 + 0x2e4) = v6;
            VEC_Subtract((Vec3 *) (v1 + 0x3b4), (Vec3 *) (v1 + 0x2dc), (Vec3 *) ((s32) b0));
            v8 = *(s8 *) ((u8 *) v1 + 0x95);
            switch (v8) {
                case 0:
                    v9 = VEC_DotProduct((Vec3 *) (v1 + 0x1a4), (Vec3 *) ((s32) b0));
                    v10 = func_02028120((struct Unk02027b28 *) v1);
                    if (v9 < v10) {
                        v11 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v10 - v9), (struct Unk0206ab00 *) (v1 + 0x1a4),
                                      v11, v11);
                    }
                    v12 = VEC_DotProduct((Vec3 *) (v1 + 0x7d8), (Vec3 *) ((s32) b0));
                    v13 = func_02028120((struct Unk02027b28 *) v1) >> 4;
                    if (v12 < v13) {
                        v14 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v13 - v12), (struct Unk0206ab00 *) (v1 + 0x7d8),
                                      v14, v14);
                    }
                    v15 = VEC_DotProduct((Vec3 *) (v1 + 0x7cc), (Vec3 *) ((s32) b0));
                    v16 = func_02028120((struct Unk02027b28 *) v1);
                    if (v15 < v16) {
                        v17 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v16 - v15), (struct Unk0206ab00 *) (v1 + 0x7cc),
                                      v17, v17);
                    }
                    break;
                case 4:
                    v18 = VEC_DotProduct((Vec3 *) (v1 + 0x1a4), (Vec3 *) ((s32) b0));
                    v19 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v18 < v19) {
                        v20 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v19 - v18), (struct Unk0206ab00 *) (v1 + 0x1a4),
                                      v20, v20);
                    }
                    v21 = VEC_DotProduct((Vec3 *) (v1 + 0x7cc), (Vec3 *) ((s32) b0));
                    v22 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v21 < v22) {
                        v23 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v22 - v21), (struct Unk0206ab00 *) (v1 + 0x7cc),
                                      v23, v23);
                    }
                    break;
                case 5:
                    v24 = VEC_DotProduct((Vec3 *) (v1 + 0x18c), (Vec3 *) ((s32) b0));
                    v25 = func_02028120((struct Unk02027b28 *) v1);
                    if (v24 < v25) {
                        v26 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v25 - v24), (struct Unk0206ab00 *) (v1 + 0x18c),
                                      v26, v26);
                    }
                    v27 = VEC_DotProduct((Vec3 *) (v1 + 0x1a4), (Vec3 *) ((s32) b0));
                    v28 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v27 < v28) {
                        v29 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v28 - v27), (struct Unk0206ab00 *) (v1 + 0x1a4),
                                      v29, v29);
                    }
                    v30 = VEC_DotProduct((Vec3 *) (v1 + 0x7cc), (Vec3 *) ((s32) b0));
                    v31 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v30 < v31) {
                        v32 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v31 - v30), (struct Unk0206ab00 *) (v1 + 0x7cc),
                                      v32, v32);
                    }
                    break;
                case 6:
                    v33 = VEC_DotProduct((Vec3 *) (v1 + 0x18c), (Vec3 *) ((s32) b0));
                    v34 = func_02028120((struct Unk02027b28 *) v1);
                    if (v33 > -v34) {
                        v35 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (-(v33 + v34)), (struct Unk0206ab00 *) (v1 + 0x18c),
                                      v35, v35);
                    }
                    v36 = VEC_DotProduct((Vec3 *) (v1 + 0x1a4), (Vec3 *) ((s32) b0));
                    v37 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v36 < v37) {
                        v38 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v37 - v36), (struct Unk0206ab00 *) (v1 + 0x1a4),
                                      v38, v38);
                    }
                    v39 = VEC_DotProduct((Vec3 *) (v1 + 0x7cc), (Vec3 *) ((s32) b0));
                    v40 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v39 < v40) {
                        v41 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v40 - v39), (struct Unk0206ab00 *) (v1 + 0x7cc),
                                      v41, v41);
                    }
                    break;
                case 1:
                case 2:
                    v42 = VEC_DotProduct((Vec3 *) (v1 + 0x7e4), (Vec3 *) ((s32) b0));
                    v43 = *(s8 *) ((u8 *) v1 + 0x93) == 6 ? func_02028120((struct Unk02027b28 *) v1)
                                                          : func_02028120((struct Unk02027b28 *) v1) * 0x14;
                    if (v42 < v43) {
                        v44 = (void *) ((s32) b0);
                        func_01ff832c((struct Unkov003_0218927cY *) (v43 - v42), (struct Unk0206ab00 *) (v1 + 0x7e4),
                                      v44, v44);
                    }
                    break;
            }
            func_01ff89d0((struct Unk0206ab00 *) ((s32) b0));
            VEC_Add((Vec3 *) (v1 + 0x198), (Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12));
            VEC_CrossProduct((Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12), (Vec3 *) ((s32) b24));
            func_01ff89d0((struct Unk0206ab00 *) ((s32) b24));
            VEC_CrossProduct((Vec3 *) ((s32) b24), (Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12));
            *(s32 *) ((u8 *) a1) = *(s32 *) ((u8 *) b0);
            *(s32 *) ((u8 *) a1 + 4) = *(s32 *) ((u8 *) b0 + 4);
            *(s32 *) ((u8 *) a1 + 8) = *(s32 *) ((u8 *) b0 + 8);
            *(s32 *) ((u8 *) a1 + 0xc) = *(s32 *) ((u8 *) b12);
            *(s32 *) ((u8 *) a1 + 0x10) = *(s32 *) ((u8 *) b12 + 4);
            *(s32 *) ((u8 *) a1 + 0x14) = *(s32 *) ((u8 *) b12 + 8);
            *(s32 *) ((u8 *) a1 + 0x18) = *(s32 *) ((u8 *) b24);
            *(s32 *) ((u8 *) a1 + 0x1c) = *(s32 *) ((u8 *) b24 + 4);
            *(s32 *) ((u8 *) a1 + 0x20) = *(s32 *) ((u8 *) b24 + 8);
            func_01ff810c(a1, (void *) (v1 + 0x210), a1);
            break;
    }
    if (*(u16 *) ((u8 *) v1 + 0x12e) != 0) {
        v45 = *(s32 *) ((u8 *) a1 + 8);
        v46 = *(s32 *) ((u8 *) a1 + 4);
        *(s32 *) ((u8 *) b36) = *(s32 *) ((u8 *) a1);
        *(s32 *) ((u8 *) b36 + 8) = v45;
        *(s32 *) ((u8 *) b36 + 4) = v46;
        v47 = *(u16 *) ((u8 *) v1 + 0x12e) >> 4 << 1;
        MTX_RotAxis33((MtxFx33 *) ((s32) b48), (Vec3 *) ((s32) b36), *(s16 *) ((u8 *) data_02124e64 + (v47 << 1)),
                      *(s16 *) ((u8 *) data_02124e64 + (v47 + 1 << 1)));
        MTX_Concat33(a1, (MtxFx33 *) ((s32) b48), a1);
    }
    v48 = *(s32 *) ((u8 *) v1 + 0x454);
    if (v48 < 0x1000) {
        func_01ff86bc((void *) (v1 + 0x4fc), a1, a1, v48);
    }
    *(s32 *) ((u8 *) a1 + 0x24) = v5;
    *(s32 *) ((u8 *) a1 + 0x28) = v4;
    *(s32 *) ((u8 *) a1 + 0x2c) = v2;
    MI_Copy48B(a1, (void *) (v1 + 0x4fc));
    *(struct Unk01ff9b1cZ *) ((u8 *) b144) = *(struct Unk01ff9b1cZ *) ((u8 *) data_021399e8);
    *(struct Unk01ff9b1cZ *) ((u8 *) b156) = *(struct Unk01ff9b1cZ *) ((u8 *) data_021399d0);
    *(struct Unk01ff9b1cZ *) ((u8 *) b132) =
        *(struct Unk01ff9b1cZ *) ((u8 *) data_0213aa64 + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x9e8)) * 0x64);
    func_01ff810c(a1, (void *) (v1 + 0x1e0), (void *) ((s32) b84));
    v49 = *(s32 *) ((u8 *) b84 + 0x2c);
    v50 = *(s32 *) ((u8 *) b84 + 0x28);
    *(s32 *) ((u8 *) v1 + 0x2dc) = *(s32 *) ((u8 *) b84 + 0x24);
    *(s32 *) ((u8 *) v1 + 0x2e0) = v50;
    *(s32 *) ((u8 *) v1 + 0x2e4) = v49;
    func_01ff8058((struct Unk0206ab00 *) ((s32) b132), (struct Unk01ff8058 *) ((s32) b84),
                  (struct Unk01ff8058B *) (v1 + 0x2e8));
    func_01ff8058((struct Unk0206ab00 *) ((s32) b144), (struct Unk01ff8058 *) ((s32) b84),
                  (struct Unk01ff8058B *) (v1 + 0x36c));
    func_01ff8058((struct Unk0206ab00 *) ((s32) b156), (struct Unk01ff8058 *) ((s32) b84),
                  (struct Unk01ff8058B *) (v1 + 0x378));
}

// non-matching: size, frame: 28 bytes larger (0x538 vs 0x51c); 203 words differ (first +0x4)
void func_01ff9600(s32 a0, struct Unk01ff9600Z *a1, s32 a2) {
    struct Unk01ff9600W *v1;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    struct Unk01ff9600V b32;
    struct Unk01ff9600U b44;
    struct Unk01ff9600T b56;
    struct Unk01ff9600S b68;
    struct Unk01ff9600_108 b80;
    struct Unk01ff9600_109 b92;
    struct Unk01ff9600_110 b104;
    struct Unk01ff9600_111 b116;
    struct Unk01ff9600_112 b128;
    struct Unk01ff9600_113 b140;
    struct Unk01ff9600_114 b152;
    struct Unk01ff9600_115 b164;
    struct Unk01ff9600_116 b176;
    u8 b188[48];
    struct Unk01ff9600_117 b236;
    u8 b248[52];

    v1 = (struct Unk01ff9600W *) data_027c0b64;
    v2 = v1->mUnk_8f[a2];
    v3 = a1->mUnk_2c;
    v4 = a1->mUnk_28;
    v5 = a1->mUnk_24;
    switch (v2) {
        case 1:
            func_01ff810c(a1, v1->mUnk_1e0, a1);
            v6 = a1->mUnk_2c;
            v7 = a1->mUnk_28;
            b68.mUnk_00 = a1->mUnk_24;
            b68.mUnk_04 = v7;
            b68.mUnk_08 = v6;
            VEC_Subtract((Vec3 *) (&v1->mUnk_00[a2 + 80]), (Vec3 *) (&b68), (Vec3 *) (&b32));
            v8 = a1->mUnk_20;
            v9 = a1->mUnk_1c;
            b56.mUnk_00 = a1->mUnk_18;
            b56.mUnk_04 = v9;
            b56.mUnk_08 = v8;
            func_01ff89d0((struct Unk0206ab00 *) (&b32));
            VEC_CrossProduct((Vec3 *) (&b56), (Vec3 *) (&b32), (Vec3 *) (&b44));
            func_01ff89d0((struct Unk0206ab00 *) (&b44));
            VEC_CrossProduct((Vec3 *) (&b32), (Vec3 *) (&b44), (Vec3 *) (&b56));
            a1->mUnk_00 = b32.mUnk_00;
            a1->mUnk_04 = b32.mUnk_04;
            a1->mUnk_08 = b32.mUnk_08;
            a1->mUnk_0c = b44.mUnk_00;
            a1->mUnk_10 = b44.mUnk_04;
            a1->mUnk_14 = b44.mUnk_08;
            a1->mUnk_18 = b56.mUnk_00;
            a1->mUnk_1c = b56.mUnk_04;
            a1->mUnk_20 = b56.mUnk_08;
            func_01ff810c(a1, v1->mUnk_210, a1);
            break;
        case 2:
            func_01ff810c(a1, v1->mUnk_1e0, a1);
            v10 = a1->mUnk_2c;
            v11 = a1->mUnk_28;
            b116.mUnk_00 = a1->mUnk_24;
            b116.mUnk_04 = v11;
            b116.mUnk_08 = v10;
            VEC_Subtract((Vec3 *) (&b116), (Vec3 *) (&v1->mUnk_00[a2 + 80]), (Vec3 *) (&b80));
            v12 = a1->mUnk_20;
            v13 = a1->mUnk_1c;
            b104.mUnk_00 = a1->mUnk_18;
            b104.mUnk_04 = v13;
            b104.mUnk_08 = v12;
            func_01ff89d0((struct Unk0206ab00 *) (&b80));
            VEC_CrossProduct((Vec3 *) (&b104), (Vec3 *) (&b80), (Vec3 *) (&b92));
            func_01ff89d0((struct Unk0206ab00 *) (&b92));
            VEC_CrossProduct((Vec3 *) (&b80), (Vec3 *) (&b92), (Vec3 *) (&b104));
            a1->mUnk_00 = b80.mUnk_00;
            a1->mUnk_04 = b80.mUnk_04;
            a1->mUnk_08 = b80.mUnk_08;
            a1->mUnk_0c = b92.mUnk_00;
            a1->mUnk_10 = b92.mUnk_04;
            a1->mUnk_14 = b92.mUnk_08;
            a1->mUnk_18 = b104.mUnk_00;
            a1->mUnk_1c = b104.mUnk_04;
            a1->mUnk_20 = b104.mUnk_08;
            func_01ff810c(a1, v1->mUnk_210, a1);
            break;
        case 3:
            func_01ff810c(a1, v1->mUnk_1e0, a1);
            v14 = a1->mUnk_2c;
            v15 = a1->mUnk_28;
            b164.mUnk_00 = a1->mUnk_24;
            b164.mUnk_04 = v15;
            b164.mUnk_08 = v14;
            v16 = a1->mUnk_14;
            v17 = a1->mUnk_10;
            b140.mUnk_00 = a1->mUnk_0c;
            b140.mUnk_04 = v17;
            b140.mUnk_08 = v16;
            v18 = a1->mUnk_20;
            v19 = a1->mUnk_1c;
            b152.mUnk_00 = a1->mUnk_18;
            b152.mUnk_04 = v19;
            b152.mUnk_08 = v18;
            v20 = ((struct Unk01ff9600_118 *) data_0213aa24)[*v1->mUnk_9e8].mUnk_00;
            v21 = func_02028120((struct Unk02027b28 *) v1);
            v22 = *(s32 *) ((u8 *) v1 + a2 * 0xc + 0x3c0);
            v23 = *(s32 *) ((u8 *) v1 + a2 * 0xc + 0x3c4);
            v24 = *(s32 *) ((u8 *) v1 + a2 * 0xc + 0x3c8);
            v25 = ((struct Unk01ff9600_118 *) data_0213aa24)[*v1->mUnk_9e8].mUnk_00;
            v26 = func_02028120((struct Unk02027b28 *) v1);
            func_0200baac(&v1->mUnk_00[a2 + 82], b164.mUnk_00, b164.mUnk_04, b164.mUnk_08, v22, v23, v24,
                          (s32) (((s64) v25 * v26 + 0x800) >> 12), (s32) (((s64) v20 * v21 + 0x800) >> 12),
                          b140.mUnk_00, b140.mUnk_04, b140.mUnk_08);
            VEC_Subtract((Vec3 *) (&v1->mUnk_00[a2 + 82]), (Vec3 *) (&b164), (Vec3 *) (&b128));
            func_01ff89d0((struct Unk0206ab00 *) (&b128));
            VEC_CrossProduct((Vec3 *) (&b152), (Vec3 *) (&b128), (Vec3 *) (&b140));
            func_01ff89d0((struct Unk0206ab00 *) (&b140));
            VEC_CrossProduct((Vec3 *) (&b128), (Vec3 *) (&b140), (Vec3 *) (&b152));
            a1->mUnk_00 = b128.mUnk_00;
            a1->mUnk_04 = b128.mUnk_04;
            a1->mUnk_08 = b128.mUnk_08;
            a1->mUnk_0c = b140.mUnk_00;
            a1->mUnk_10 = b140.mUnk_04;
            a1->mUnk_14 = b140.mUnk_08;
            a1->mUnk_18 = b152.mUnk_00;
            a1->mUnk_1c = b152.mUnk_04;
            a1->mUnk_20 = b152.mUnk_08;
            func_01ff810c(a1, v1->mUnk_210, a1);
            break;
    }
    v27 = v1->mUnk_438[a2];
    if (v27 < 0x1000) {
        func_01ff86bc(&v1->mUnk_58c[a2], a1, a1, v27);
    }
    a1->mUnk_24 = v5;
    a1->mUnk_28 = v4;
    a1->mUnk_2c = v3;
    MI_Copy48B(a1, &v1->mUnk_58c[a2]);
    v28 = *v1->mUnk_9e8 * 0x64;
    v29 = ((s8 *) data_0213aa2d)[v28];
    switch (v29) {
        case 2:
        case 3:
            break;
        default:
            return;
        case 1:
            b176.mUnk_00 = *(s32 *) ((u8 *) data_0213aa24 + v28);
            b176.mUnk_04 = 0;
            b176.mUnk_08 = 0;
            func_01ff810c(a1, v1->mUnk_1e0, b188);
            func_01ff8058((struct Unk0206ab00 *) (&b176), (struct Unk01ff8058 *) b188, &v1->mUnk_00[a2 + 63]);
            return;
    }
    b236.mUnk_00 = -*(s32 *) ((u8 *) data_0213aa24 + v28);
    v30 = ((struct Unk01ff9600_118 *) data_0213aa24)[*v1->mUnk_9e8].mUnk_00;
    b236.mUnk_08 = 0;
    b236.mUnk_04 = v30;
    func_01ff810c(a1, v1->mUnk_1e0, b248);
    func_01ff8058((struct Unk0206ab00 *) (&b236), (struct Unk01ff8058 *) b248, &v1->mUnk_00[a2 + 63]);
}
