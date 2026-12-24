#include "ov019/code_0215a0a0_ov019.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020676f4.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020748c0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "ov019/code_0215aa54.h"
#include "sin_cos_table.h"

void func_ov019_0215a0a0(struct Unkov019_0215a0a0 *a0) {
    struct Unk020c9990X *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214d624 *v7;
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
    Vec3 *v20;
    Vec3 *v21;
    s32 v22;
    s32 v23;
    s16 v24;
    struct Unkov019_0215b1dc *v25;
    s32 v26;
    struct Unkov019_0215b1dc *v27;
    s32 v28;
    s32 v29;
    Vec3 *v30;
    Vec3 *v31;
    Vec3 *v32;
    Vec3 *v33;
    struct Unkov019_0215b1dc *v34;
    s16 v35;
    s32 v36;
    struct Unkov019_0215b1dc *v37;
    s32 v38;
    s32 v39;
    struct Unkov019_0215b1dc *v40;
    s32 v41;
    s32 v42;
    s32 v43;
    u32 v44;
    u32 v45;
    s32 v46;
    const s16 *v47;
    s32 v48;
    const s16 *v49;
    s32 v50;
    const s16 *v51;
    s32 v52;
    struct Unk0206a6fc *v53;
    struct Unk0206a6fc *v54;
    struct Unk0206a6fc *v55;
    struct Unk0206a6fc *v56;
    struct Unk0206a6fc *v57;
    s32 v58;
    s32 v59;
    Vec3 *v60;
    Vec3 *v61;
    struct Unkov019_0215b1dc *v62;
    struct Unkov019_0215b1dc *v63;
    Vec3 b4;
    Vec3 b16;
    Vec3 b28;
    Vec3 b40;
    Vec3 b52;
    Vec3 b64;
    Vec3 b76;
    struct Unk0206a6fc b88;
    MtxFx43 b136;
    MtxFx43 b184;
    MtxFx43 b232;
    Vec3 b280;
    Vec3 b292;
    Vec3 b304;

    if (!a0) {
        return;
    }
    v1 = func_020ca604(data_02159e2c);
    v2 = 0;
    v3 = 0x1000;
    if (v1) {
        a0->mUnk_68 = v1->mUnk_30;
        a0->mUnk_74 = v1->mUnk_3c;
        a0->mUnk_80 = v1->mUnk_48;
        a0->mUnk_8c = NNS_G3dGlb.mCameraMtx;
        v2 = v1->mUnk_6c;
        v3 = v1->mUnk_6e;
    }
    a0->mUnk_20 = func_020a5d54();
    v4 = (data_0214d624.mUnk_02 & 1) != 0;
    a0->mUnk_2c = v4;
    v5 = (data_0214d624.mUnk_02 & 2) != 0;
    a0->mUnk_30 = v5;
    v6 = (data_0214d624.mUnk_02 & 4) != 0;
    a0->mUnk_34 = v6;
    if (a0->mUnk_2c != 0) {
        v7 = &data_0214d624;
        v8 = v7->mUnk_00 - 0x7f;
        v9 = 0x5f - v7->mUnk_01;
        if (v8 <= 0x80 && v8 >= -0x7f && v9 <= 0x5f && v9 >= -0x60) {
            a0->mUnk_54 = a0->mUnk_4c;
            a0->mUnk_58 = a0->mUnk_50;
            a0->mUnk_4c = a0->mUnk_44;
            a0->mUnk_50 = a0->mUnk_48;
            a0->mUnk_44 = a0->mUnk_3c;
            a0->mUnk_48 = a0->mUnk_40;
            a0->mUnk_3c = v8;
            a0->mUnk_40 = v9;
        }
    }
    if (a0) {
        v12 = a0->mUnk_8c.mRows[2].x;
        v13 = a0->mUnk_8c.mRows[1].x;
        b4.x = a0->mUnk_8c.mRows[0].x;
        b4.y = v13;
        b4.z = v12;
    }
    if (a0) {
        v10 = a0->mUnk_8c.mRows[2].y;
        v11 = a0->mUnk_8c.mRows[1].y;
        b16.x = a0->mUnk_8c.mRows[0].y;
        b16.y = v11;
        b16.z = v10;
    }
    if (a0) {
        v14 = a0->mUnk_8c.mRows[2].z;
        v15 = a0->mUnk_8c.mRows[1].z;
        b28.x = a0->mUnk_8c.mRows[0].z;
        b28.y = v15;
        b28.z = v14;
    }
    VEC_Subtract(&v1->mUnk_3c, &v1->mUnk_30, &b40);
    v16 = VEC_Mag(&b40);
    v17 = func_01ff8958(v2, v3);
    v18 = ((s64) v16 * v17 + 0x800) >> 12;
    v19 = ((s64) v18 * 0x2b + 0x800) >> 12;
    func_01ff832c(v19 * a0->mUnk_3c, &b4, &a0->mUnk_68, &a0->mUnk_5c);
    v20 = &a0->mUnk_5c;
    func_01ff832c(v19 * a0->mUnk_40, &b16, v20, v20);
    v21 = &a0->mUnk_5c;
    func_01ff832c(-v16, &b28, v21, v21);
    v22 = 0;
    if ((u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
        v23 = a0->mUnk_26;
        switch (v23) {
            case 1:
                a0->mUnk_26 = 7;
                break;
            case 7:
                a0->mUnk_26 = 1;
                break;
            default:
                a0->mUnk_26 = 1;
                break;
        }
        for (v24 = 0; v24 < 0x32; v24++) {
            v25 = func_ov019_0215b3e4(v24);
            if (v25 != 0) {
                func_ov019_0215ae38(v25);
            }
        }
        v22 = 1;
    }
    v26 = a0->mUnk_26;
    switch (v26) {
        case 1:
            v27 = func_ov019_0215b3e4(0);
            if (v27 == 0) {
                return;
            }
            if (v27 != 0 && v22 != 0) {
                a0->mUnk_22 = 0;
                func_ov019_0215ae5c(v27, a0->mUnk_1c);
                func_ov019_0215b1d4(v27, 1);
                func_ov019_0215b1cc(v27, 2);
            }
            if ((func_ov019_0215ae68(v27) == 0 || func_ov019_0215ae68(v27) == 7) && a0->mUnk_30 != 0) {
                a0->mUnk_22 = 0;
                func_ov019_0215ae5c(v27, a0->mUnk_1c);
                func_ov019_0215b1cc(v27, 2);
            }
            if (func_ov019_0215ae68(v27) != 6) {
                return;
            }
            b52 = v1->mUnk_48;
            b64 = v1->mUnk_60;
            v28 = a0->mUnk_3c;
            v29 = v28 > 0 ? 0x32 - v28 : v28 + 0x32;
            v30 = &v1->mUnk_30;
            if (v29 < 0) {
                v29 = 0;
            }
            b52.y = 0;
            b64.y = 0;
            b76.x = 0;
            b76.y = 0x1000;
            b76.z = 0;
            func_01ff832c(v29 << 4, &b52, v30, v30);
            v31 = &b52;
            if (v1->mUnk_30.z < -0x15ff8) {
                v1->mUnk_30.z = -0x15ff8;
            }
            if (v1->mUnk_30.z > 0x15ff8) {
                v1->mUnk_30.z = 0x15ff8;
            }
            if (v1->mUnk_30.x < -0x15ff8) {
                v1->mUnk_30.x = -0x15ff8;
            }
            if (v1->mUnk_30.x > 0x15ff8) {
                v1->mUnk_30.x = 0x15ff8;
            }
            func_01ff832c(-(a0->mUnk_3c << 4 >> 4), &b64, v31, v31);
            func_01ff89d0(&b52);
            func_01ff832c(0x8000, &b52, &v1->mUnk_30, &v1->mUnk_3c);
            v1->mUnk_3c.y = 0x4010;
            VEC_Subtract(&v1->mUnk_3c, &v1->mUnk_30, &v1->mUnk_48);
            VEC_CrossProduct(&b76, &v1->mUnk_48, &v1->mUnk_60);
            v32 = &v1->mUnk_48;
            func_02006a20(v32, v32);
            v33 = &v1->mUnk_60;
            func_02006a20(v33, v33);
            return;
        case 5:
            v34 = func_ov019_0215b3e4(0);
            if (v34 == 0) {
                return;
            }
            if (v22 == 0) {
                return;
            }
            a0->mUnk_22 = 0;
            func_ov019_0215ae5c(v34, a0->mUnk_1c);
            func_ov019_0215b1d4(v34, 5);
            func_ov019_0215b1cc(v34, 3);
            return;
        case 7:
            if (v22 != 0) {
                v35 = 0;
                v36 = 0;
                do {
                    v37 = func_ov019_0215b3e4(v35);
                    func_ov019_0215ae5c(v37, a0->mUnk_1c);
                    func_ov019_0215b1d4(v37, 7);
                    func_ov019_0215b1cc(v37, v36);
                    v35++;
                } while (v35 < 0x32);
            }
            if ((u16) (data_0214d5fc.mUnk_00 & 0x400) != 0) {
                a0->mUnk_28 = a0->mUnk_28 + 1;
            }
            v38 = a0->mUnk_28;
            if (v38 < 1 || v38 > 3) {
                a0->mUnk_28 = 1;
            }
            v39 = a0->mUnk_28;
            if (a0->mUnk_30 != 0 && v39 == 2) {
                a0->mUnk_24 = a0->mUnk_22;
                a0->mUnk_22 = a0->mUnk_22 + 1;
                if (a0->mUnk_22 >= 0x32) {
                    a0->mUnk_22 = 0;
                }
                v40 = func_ov019_0215b3e4(a0->mUnk_22);
                func_ov019_0215b3e4(a0->mUnk_24);
                if (v40 != 0) {
                    func_ov019_0215b1cc(v40, 3);
                }
            }
            v41 = a0->mUnk_30;
            if (((v41 != 0 && ((v42 = a0->mUnk_28) == 2 || v42 == 3)) || (v41 != 0 && a0->mUnk_28 == 1)) && a0) {
                b292.x = 0;
                b292.y = 0;
                b292.z = 0;
                b304.x = 0;
                b304.y = 0x1000;
                b304.z = 0;
                func_0200b634(&v1->mUnk_3c, &a0->mUnk_68, &a0->mUnk_5c, &b292, &b304);
            }
            v43 = data_0214d5fc.mUnk_02;
            if ((u16) (v43 & 0x40) != 0) {
                a0->mUnk_bc = a0->mUnk_bc - 0x100;
            } else if ((u16) (v43 & 0x80) != 0) {
                a0->mUnk_bc = a0->mUnk_bc + 0x100;
            }
            v44 = a0->mUnk_bc;
            if (v44 > 0x8000 && v44 < 0xd000) {
                a0->mUnk_bc = 0xd000;
            }
            v45 = a0->mUnk_bc;
            if (v45 > 0x8000 && v45 > 0xf800) {
                a0->mUnk_bc = 0xf800;
            }
            v46 = data_0214d5fc.mUnk_02;
            if ((u16) (v46 & 0x20) != 0) {
                a0->mUnk_be = a0->mUnk_be - 0x100;
            } else if ((u16) (v46 & 0x10) != 0) {
                a0->mUnk_be = a0->mUnk_be + 0x100;
            }
            MTX_Identity43_((MtxFx43 *) &b88);
            v47 = data_02124e64;
            v48 = a0->mUnk_bc >> 4 << 1;
            MTX_RotX43_(&b136, v47[v48], v47[v48 + 1]);
            v49 = data_02124e64;
            v50 = a0->mUnk_be >> 4 << 1;
            MTX_RotY43_(&b184, v49[v50], v49[v50 + 1]);
            v51 = data_02124e64;
            v52 = a0->mUnk_c0 >> 4 << 1;
            MTX_RotZ43_(&b232, v51[v52], v51[v52 + 1]);
            v53 = &b88;
            func_020676f4(v53, v53, v1->mUnk_3c.x, v1->mUnk_3c.y, v1->mUnk_3c.z);
            v54 = &b88;
            func_01ff810c(&b184, v54, v54);
            v55 = &b88;
            func_01ff810c(&b136, v55, v55);
            v56 = &b88;
            func_01ff810c(&b232, v56, v56);
            v57 = &b88;
            func_020676f4(v57, v57, 0, 0, 0x8000);
            v58 = b88.mUnk_24.z;
            v59 = b88.mUnk_24.y;
            v1->mUnk_30.x = b88.mUnk_24.x;
            v1->mUnk_30.y = v59;
            v1->mUnk_30.z = v58;
            VEC_Subtract(&v1->mUnk_3c, &v1->mUnk_30, &v1->mUnk_48);
            b280.x = 0;
            b280.z = 0;
            b280.y = 0x1000;
            VEC_CrossProduct(&b280, &v1->mUnk_48, &v1->mUnk_60);
            v60 = &v1->mUnk_48;
            func_02006a20(v60, v60);
            v61 = &v1->mUnk_60;
            func_02006a20(v61, v61);
            return;
        case 8:
            v62 = func_ov019_0215b3e4(0);
            if (v62 == 0) {
                return;
            }
            if (v22 == 0) {
                return;
            }
            a0->mUnk_22 = 0;
            func_ov019_0215ae5c(v62, a0->mUnk_1c);
            func_ov019_0215b1d4(v62, 8);
            func_ov019_0215b1cc(v62, 2);
            return;
        case 9:
            v63 = func_ov019_0215b3e4(0);
            if (v63 == 0) {
                return;
            }
            if (v22 == 0) {
                return;
            }
            a0->mUnk_22 = 0;
            func_ov019_0215ae5c(v63, a0->mUnk_1c);
            func_ov019_0215b1d4(v63, 9);
            func_ov019_0215b1cc(v63, 2);
            return;
        case 0:
        case 2:
        case 3:
        case 4:
        case 6:
        default:
            return;
    }
}
