#include "ov006/code_0215d188.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_020681f8.h"
#include "code_0209b160.h"
#include "main/code_02037130.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215e870.h"
#include "ov006/code_02160088.h"

// non-matching: size, frame: v11 kept in a register vs spilled; extra mov r0, #0 and b in the v6 test vs none
void func_ov006_0215d188(struct Unk02025e64 *a0) {
    s32 v1;
    struct Unkov006_0215e870 *v2;
    struct Unkov006_0215e870 *v3;
    struct Unkov006_0215d188Y *v4;
    struct Unkov006_0215d188Y *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov006_0215d188Y *v12;
    struct Unk02124e64 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v40;
    struct Unk02159e74B *v41;
    s32 v42;
    s32 v43;
    struct Unkov006_0215e870 *v44;
    s32 v45;
    struct Unk0214da84 **v46;
    struct Unk0214da84 *v47;
    struct Unk0214da84 **v48;
    struct Unk0214da84 **v49;
    struct Unk0214da84 **v50;
    s32 b56[2];
    struct Unkov006_0215d188U b64;
    struct Unkov006_0215d188W b76[2];
    struct Unkov006_0215d188X b100[2];
    u8 b124[16];

    v1 = 0;
    v2 = func_02036188(a0);
    v3 = v2;
    if (v2) {
        v4 = func_0200c488(v2->mUnk_30, (s16) v2->mUnk_2c);
        v5 = v4;
        v6 = v4 != 0 ? &data_0214da7c->mUnk_18[(s16) v4->mUnk_20] != 0 : 0;
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        if ((data_02159e94->mUnk_84 & 1) != 0) {
            b64.mUnk_00 = data_0214da84->mUnk_74;
            v7 = a0->mUnk_26c;
            v8 = b64.mUnk_00.mUnk_00.mUnk_00 - v7;
            a0->mUnk_26c = v7 + (s32) ((((s64) v8 << 8) + 0x800) >> 12);
            v9 = a0->mUnk_274;
            v10 = b64.mUnk_00.mUnk_00.mUnk_08 - v9;
            a0->mUnk_274 = v9 + (s32) ((((s64) v10 << 8) + 0x800) >> 12);
        }
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
        v11 = v3->mUnk_34;
        VEC_Subtract((Vec3 *) a0->mUnk_2a0, (Vec3 *) (&a0->mUnk_2b8), (Vec3 *) b124);
        v12 = v5;
        v13 = data_02124e64;
        v14 = v12->mUnk_04 >> 4 << 1;
        v15 = v13->mUnk_00[v14] >> 1;
        v16 = v13->mUnk_00[v14 + 1] >> 1;
        if (v12->mUnk_00 == 2) {
            b56[1] = -5;
            b56[0] = 5;
            v17 = v3->mUnk_2c;
            v1 = 2;
            v18 = 0x1e;
            if (func_ov006_021609f4((s16) v17, 0) != 0) {
                a0->mUnk_464 = a0->mUnk_464 - 1;
                a0->mUnk_470 = 1;
            }
            if (func_ov006_021609f4((s16) v3->mUnk_2c, 1) != 0) {
                a0->mUnk_464 = a0->mUnk_464 - 1;
                a0->mUnk_470 = 1;
            }
        } else {
            b56[0] = 0;
            b56[1] = 0;
            v19 = v3->mUnk_2c;
            v1 = 1;
            v18 = 0x28;
            if (func_ov006_02160264((s16) v19) != 0) {
                a0->mUnk_464 = a0->mUnk_464 - 1;
                a0->mUnk_470 = 1;
            }
        }
        if (a0->mUnk_89 > v3->mUnk_20 && v3->mUnk_24 >= 0) {
            v11 = v3->mUnk_38;
        }
        for (v20 = 0; v20 < v1; v20++) {
            b100[v20].mUnk_00 = v5->mUnk_08;
            b76[v20].mUnk_00 = b100[v20].mUnk_00;
            b76[v20].mUnk_00.mUnk_00 += v15 * b56[v20] - (v16 << 3);
            b76[v20].mUnk_00.mUnk_08 += (v15 << 3) + v16 * b56[v20];
            b100[v20].mUnk_00.mUnk_00 += (v16 << 3) + v15 * b56[v20];
            b100[v20].mUnk_00.mUnk_08 += v16 * b56[v20] - (v15 << 3);
            if (func_0200b4c0(&b76[v20], &b100[v20], a0->mUnk_2a0, b124) != 0) {
                v40 =
                    (s32) (((s64) v15 * a0->mUnk_2b8 + 0x800) >> 12) + (s32) (((s64) v16 * a0->mUnk_2c0 + 0x800) >> 12);
                v41 = data_02159e74;
                v42 = v41->mUnk_00;
                v40 = v40 > 0 ? 1 : 0;
                if (v42 == 0 || (v11 == 0 && v40 != 0) || (v11 == 1 && v40 == 0)) {
                    a0->mUnk_464 = a0->mUnk_464 + 1;
                }
                func_02027dd8(a0, 0, v18);
                a0->mUnk_468 = a0->mUnk_468 + 1;
            }
        }
    }
    func_02029248((struct Unk0202d3cc *) a0);
    v43 = a0->mUnk_468;
    if (v43 >= v1) {
        a0->mUnk_468 = v43 + 1;
    }
    if (a0->mUnk_46c == 0 && (a0->mUnk_468 > v1 + 7 || func_0203535c((struct Unk02025bfc *) a0) != 0 ||
                              (a0->mUnk_470 != 0 && a0->mUnk_fc > 0x1e))) {
        v44 = v3;
        a0->mUnk_46c = 1;
        v45 = func_ov006_0215e870(a0, v44, 1, 1);
        switch (v45) {
            case 0:
            case 3:
                break;
            case 1:
                if (a0->mUnk_464 == v1) {
                    v46 = &data_0214da84;
                    (*v46)->mUnk_2e = 1;
                    v47 = *v46;
                    v47->mUnk_2c = v47->mUnk_2c + 1;
                    if (v47->mUnk_2c >= 5) {
                        func_020f91a8(3);
                    } else {
                        func_020f91a8(2);
                    }
                } else {
                    v48 = &data_0214da84;
                    (*v48)->mUnk_2e = 2;
                    (*v48)->mUnk_2c = 0;
                    func_020f91a8(1);
                }
                break;
            case 2:
                v49 = &data_0214da84;
                (*v49)->mUnk_2e = 2;
                (*v49)->mUnk_2c = 0;
                func_020f91a8(1);
                break;
            case 4:
                v50 = &data_0214da84;
                (*v50)->mUnk_2e = 9;
                (*v50)->mUnk_2c = 0;
                func_020f91a8(1);
                break;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov006_0215e870(a0, v3, 0, 0);
    a0->mUnk_b0 = a0->mUnk_b0 | 4;
    func_ov006_0215f3e4((struct Unk020384a0 *) a0);
}
