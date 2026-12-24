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

// non-matching: sched: 12 words differ (first +0x0)
void func_01ff9b1c(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v2;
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
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx33 b48;
    MtxFx43 b84;
    Vec3 b132;
    Vec3 b144;
    Vec3 b156;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = v1->mUnk_93;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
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
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v6 = a1->mRows[3].z;
            v7 = a1->mRows[3].y;
            v1->mUnk_2dc.x = a1->mRows[3].x;
            v1->mUnk_2dc.y = v7;
            v1->mUnk_2dc.z = v6;
            VEC_Subtract(&v1->mUnk_3b4, &v1->mUnk_2dc, &b0);
            v8 = v1->mUnk_95;
            switch (v8) {
                case 0:
                    v9 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v10 = func_02028120((struct Unk02027b28 *) v1);
                    if (v9 < v10) {
                        v11 = &b0;
                        func_01ff832c(v10 - v9, &v1->mUnk_1a4, v11, v11);
                    }
                    v12 = VEC_DotProduct(&v1->mUnk_7d8, &b0);
                    v13 = func_02028120((struct Unk02027b28 *) v1) >> 4;
                    if (v12 < v13) {
                        v14 = &b0;
                        func_01ff832c(v13 - v12, &v1->mUnk_7d8, v14, v14);
                    }
                    v15 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v16 = func_02028120((struct Unk02027b28 *) v1);
                    if (v15 < v16) {
                        v17 = &b0;
                        func_01ff832c(v16 - v15, &v1->mUnk_7cc, v17, v17);
                    }
                    break;
                case 4:
                    v18 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v19 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v18 < v19) {
                        v20 = &b0;
                        func_01ff832c(v19 - v18, &v1->mUnk_1a4, v20, v20);
                    }
                    v21 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v22 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v21 < v22) {
                        v23 = &b0;
                        func_01ff832c(v22 - v21, &v1->mUnk_7cc, v23, v23);
                    }
                    break;
                case 5:
                    v24 = VEC_DotProduct(&v1->mUnk_18c, &b0);
                    v25 = func_02028120((struct Unk02027b28 *) v1);
                    if (v24 < v25) {
                        v26 = &b0;
                        func_01ff832c(v25 - v24, &v1->mUnk_18c, v26, v26);
                    }
                    v27 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v28 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v27 < v28) {
                        v29 = &b0;
                        func_01ff832c(v28 - v27, &v1->mUnk_1a4, v29, v29);
                    }
                    v30 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v31 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v30 < v31) {
                        v32 = &b0;
                        func_01ff832c(v31 - v30, &v1->mUnk_7cc, v32, v32);
                    }
                    break;
                case 6:
                    v33 = VEC_DotProduct(&v1->mUnk_18c, &b0);
                    v34 = func_02028120((struct Unk02027b28 *) v1);
                    if (v33 > -v34) {
                        v35 = &b0;
                        func_01ff832c(-(v33 + v34), &v1->mUnk_18c, v35, v35);
                    }
                    v36 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v37 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v36 < v37) {
                        v38 = &b0;
                        func_01ff832c(v37 - v36, &v1->mUnk_1a4, v38, v38);
                    }
                    v39 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v40 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v39 < v40) {
                        v41 = &b0;
                        func_01ff832c(v40 - v39, &v1->mUnk_7cc, v41, v41);
                    }
                    break;
                case 1:
                case 2:
                    v42 = VEC_DotProduct(&v1->mUnk_7e4, &b0);
                    v43 = v1->mUnk_93 == 6 ? func_02028120((struct Unk02027b28 *) v1)
                                           : func_02028120((struct Unk02027b28 *) v1) * 0x14;
                    if (v42 < v43) {
                        v44 = &b0;
                        func_01ff832c(v43 - v42, &v1->mUnk_7e4, v44, v44);
                    }
                    break;
            }
            func_01ff89d0(&b0);
            VEC_Add(&v1->mUnk_198, &b0, &b12);
            VEC_CrossProduct(&b0, &b12, &b24);
            func_01ff89d0(&b24);
            VEC_CrossProduct(&b24, &b0, &b12);
            a1->mAxes.mRows[0].x = b0.x;
            a1->mAxes.mRows[0].y = b0.y;
            a1->mAxes.mRows[0].z = b0.z;
            a1->mAxes.mRows[1].x = b12.x;
            a1->mAxes.mRows[1].y = b12.y;
            a1->mAxes.mRows[1].z = b12.z;
            a1->mAxes.mRows[2].x = b24.x;
            a1->mAxes.mRows[2].y = b24.y;
            a1->mAxes.mRows[2].z = b24.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
    }
    if (v1->mUnk_12e != 0) {
        v45 = a1->mAxes.mRows[0].z;
        v46 = a1->mAxes.mRows[0].y;
        b36.x = a1->mAxes.mRows[0].x;
        b36.z = v45;
        b36.y = v46;
        v47 = v1->mUnk_12e >> 4 << 1;
        MTX_RotAxis33(&b48, &b36, data_02124e64->mUnk_00[v47], data_02124e64->mUnk_00[v47 + 1]);
        MTX_Concat33(&a1->mAxes, &b48, &a1->mAxes);
    }
    v48 = v1->mUnk_454;
    if (v48 < 0x1000) {
        func_01ff86bc(&v1->mUnk_4fc, a1, a1, v48);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mUnk_4fc);
    b144 = data_021399e8;
    b156 = data_021399d0;
    b132 = data_0213aa64[v1->mUnk_9e8->mUnk_00].mUnk_00;
    func_01ff810c(a1, &v1->mUnk_1e0, &b84);
    v49 = b84.mRows[3].z;
    v50 = b84.mRows[3].y;
    v1->mUnk_2dc.x = b84.mRows[3].x;
    v1->mUnk_2dc.y = v50;
    v1->mUnk_2dc.z = v49;
    func_01ff8058(&b132, &b84, &v1->mUnk_2e8);
    func_01ff8058(&b144, &b84, &v1->mUnk_36c);
    func_01ff8058(&b156, &b84, &v1->mUnk_378);
}

// non-matching: regs, order: 9 words differ (first +0x4)
void func_01ff9600(s32 a0, MtxFx43 *a1, s32 a2) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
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
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;
    Vec3 b140;
    Vec3 b152;
    Vec3 b164;
    Vec3 b176;
    MtxFx43 b188;
    Vec3 b236;
    MtxFx43 b248;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = v1->mUnk_8f[a2];
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    switch (v2) {
        case 1:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v6 = a1->mRows[3].z;
            v7 = a1->mRows[3].y;
            b68.x = a1->mRows[3].x;
            b68.y = v7;
            b68.z = v6;
            VEC_Subtract(&v1->mUnk_3c0[a2], &b68, &b32);
            v8 = a1->mRows[2].z;
            v9 = a1->mRows[2].y;
            b56.x = a1->mRows[2].x;
            b56.y = v9;
            b56.z = v8;
            func_01ff89d0(&b32);
            VEC_CrossProduct(&b56, &b32, &b44);
            func_01ff89d0(&b44);
            VEC_CrossProduct(&b32, &b44, &b56);
            a1->mRows[0].x = b32.x;
            a1->mRows[0].y = b32.y;
            a1->mRows[0].z = b32.z;
            a1->mRows[1].x = b44.x;
            a1->mRows[1].y = b44.y;
            a1->mRows[1].z = b44.z;
            a1->mRows[2].x = b56.x;
            a1->mRows[2].y = b56.y;
            a1->mRows[2].z = b56.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
        case 2:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v10 = a1->mRows[3].z;
            v11 = a1->mRows[3].y;
            b116.x = a1->mRows[3].x;
            b116.y = v11;
            b116.z = v10;
            VEC_Subtract(&b116, &v1->mUnk_3c0[a2], &b80);
            v12 = a1->mRows[2].z;
            v13 = a1->mRows[2].y;
            b104.x = a1->mRows[2].x;
            b104.y = v13;
            b104.z = v12;
            func_01ff89d0(&b80);
            VEC_CrossProduct(&b104, &b80, &b92);
            func_01ff89d0(&b92);
            VEC_CrossProduct(&b80, &b92, &b104);
            a1->mRows[0].x = b80.x;
            a1->mRows[0].y = b80.y;
            a1->mRows[0].z = b80.z;
            a1->mRows[1].x = b92.x;
            a1->mRows[1].y = b92.y;
            a1->mRows[1].z = b92.z;
            a1->mRows[2].x = b104.x;
            a1->mRows[2].y = b104.y;
            a1->mRows[2].z = b104.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
        case 3:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v14 = a1->mRows[3].z;
            v15 = a1->mRows[3].y;
            b164.x = a1->mRows[3].x;
            b164.y = v15;
            b164.z = v14;
            v16 = a1->mRows[1].z;
            v17 = a1->mRows[1].y;
            b140.x = a1->mRows[1].x;
            b140.y = v17;
            b140.z = v16;
            v18 = a1->mRows[2].z;
            v19 = a1->mRows[2].y;
            b152.x = a1->mRows[2].x;
            b152.y = v19;
            b152.z = v18;
            v20 = MUL_FIXED12_ROUNDED_S64(data_0213aa24[v1->mUnk_9e8->mUnk_00].mUnk_00,
                                          func_02028120((struct Unk02027b28 *) v1));
            func_0200baac(&v1->mUnk_3d8[a2], b164.x, b164.y, b164.z, v1->mUnk_3c0[a2].x, v1->mUnk_3c0[a2].y,
                          v1->mUnk_3c0[a2].z,
                          MUL_FIXED12_ROUNDED_S64(data_0213aa24[v1->mUnk_9e8->mUnk_00].mUnk_00,
                                                  func_02028120((struct Unk02027b28 *) v1)),
                          v20, b140.x, b140.y, b140.z);
            VEC_Subtract(&v1->mUnk_3d8[a2], &b164, &b128);
            func_01ff89d0(&b128);
            VEC_CrossProduct(&b152, &b128, &b140);
            func_01ff89d0(&b140);
            VEC_CrossProduct(&b128, &b140, &b152);
            a1->mRows[0].x = b128.x;
            a1->mRows[0].y = b128.y;
            a1->mRows[0].z = b128.z;
            a1->mRows[1].x = b140.x;
            a1->mRows[1].y = b140.y;
            a1->mRows[1].z = b140.z;
            a1->mRows[2].x = b152.x;
            a1->mRows[2].y = b152.y;
            a1->mRows[2].z = b152.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
    }
    v27 = v1->mUnk_438[a2];
    if (v27 < 0x1000) {
        func_01ff86bc(&v1->mUnk_58c[a2], a1, a1, v27);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v3;
    MI_Copy48B(a1, &v1->mUnk_58c[a2]);
    v28 = v1->mUnk_9e8->mUnk_00;
    v29 = data_0213aa2d[v28].mUnk_00;
    switch (v29) {
        case 2:
        case 3:
            break;
        default:
            return;
        case 1:
            b176.x = data_0213aa24[v28].mUnk_00;
            b176.y = 0;
            b176.z = 0;
            func_01ff810c(a1, &v1->mUnk_1e0, &b188);
            func_01ff8058(&b176, &b188, &v1->mUnk_2f4[a2]);
            return;
    }
    b236.x = -data_0213aa24[v28].mUnk_00;
    v30 = data_0213aa24[v1->mUnk_9e8->mUnk_00].mUnk_00;
    b236.z = 0;
    b236.y = v30;
    func_01ff810c(a1, &v1->mUnk_1e0, &b248);
    func_01ff8058(&b236, &b248, &v1->mUnk_2f4[a2]);
}
