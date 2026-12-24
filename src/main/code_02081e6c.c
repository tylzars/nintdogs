#include "main/code_02081e6c.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02080f80.h"
#include "code_02083d2c.h"
#include "code_02084ea0.h"
#include "code_020852e0.h"
#include "code_0208532c.h"
#include "code_0208546c.h"
#include "code_02085618.h"
#include "code_02085a98.h"
#include "code_02084164.h"

void func_02081e6c(struct Unk02081e6cZ *a0, struct Unk02081e6c_112 *a1, s32 a2) {
    struct Unk02081e6cX *v20;
    struct Unk02081e6c_111 *v1;
    struct Unk02081e6cV *v2;
    struct Unk02081e6c_109 *v3;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02081e6cT *v9;
    struct Unk02081e6c_108 *v12;
    struct Unk02081e6cX *v13;
    s32 v16;
    s32 v17;
    s32 v22;
    s32 v23;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v34;
    struct Unk02081e6cW *v36;
    struct Unk02081e6cW *v40;
    s32 v41;
    s32 v43;
    s32 v44;
    s32 v4;
    s32 (*v49)();
    u8 b32[2];
    struct Unk02081e6c_114 b36;
    struct Unk02081e6c_113 b40[4];
    struct Unk02081e6c_113 b72[4];
    struct Unk02081e6c_120 b104;

    v1 = a1->mUnk_18;
    v2 = v1->mUnk_00;
    v3 = v1->mUnk_14;
    v4 = 0;
    b36 = *(struct Unk02081e6c_114 *) &v2->mUnk_00;
    v6 = v1->mUnk_1c;
    v7 = v2->mUnk_42 + 0x180;
    v5 = v2->mUnk_38;
    if ((v5 == 0 || a1->mUnk_38 < v5) && a1->mUnk_38 % a1->mUnk_5c == 0) {
        v8 = a1->mUnk_1c;
        if ((u32) (v8 << 0x1f) >> 0x1f == 0 && (u32) (v8 << 0x1e) >> 0x1f == 0 && (u32) (v8 << 0x1b) >> 0x1f != 0) {
            func_02084164(a1, &a0->mUnk_14);
        }
    }
    if (b36.mUnk_01_0 != 0) {
        v4++;
        b40[0].mUnk_00 = (s32(*)()) SPLAnim_Scale;
        b40[0].mUnk_04 = v1->mUnk_04->mUnk_08_0;
    }
    if (b36.mUnk_01_1 != 0) {
        v9 = v1->mUnk_08;
        if (v9->mUnk_08_0 == 0) {
            b40[v4].mUnk_00 = (s32(*)()) func_0208546c;
            b40[v4++].mUnk_04 = v9->mUnk_08_1;
        }
    }
    if (b36.mUnk_01_2 != 0) {
        b40[v4].mUnk_00 = (s32(*)()) func_02085390;
        b40[v4++].mUnk_04 = v1->mUnk_0c->mUnk_03_0;
    }
    if (b36.mUnk_01_3 != 0) {
        v12 = v1->mUnk_10;
        if (v12->mUnk_0a_0 == 0) {
            b40[v4].mUnk_00 = (s32(*)()) func_0208532c;
            b40[v4].mUnk_04 = v12->mUnk_0a_1;
            v4++;
        }
    }
    v13 = a1->mUnk_08;
    if (v13) {
        v16 = b36.mUnk_01_7;
        v17 = b36.mUnk_02_0;
        do {
            v20 = v13->mUnk_00;
            b32[0] = v13->mUnk_3e * v13->mUnk_2e >> 8;
            b32[1] = v13->mUnk_43 + (v13->mUnk_3c * v13->mUnk_2e >> 8);
            for (v22 = 0; v22 < v4; v22++) {
                b40[v22].mUnk_00(v13, v1, b32[b40[v22].mUnk_04]);
            }
            v23 = 0;
            b104.mUnk_08 = v23;
            b104.mUnk_04 = v23;
            b104.mUnk_00 = v23;
            if (v16 != 0) {
                v13->mUnk_08 = a1->mUnk_20;
            }
            for (v22 = 0; v22 < v6; v22++) {
                v1->mUnk_18[v22].mUnk_00(v1->mUnk_18[v22].mUnk_04, v13, &b104);
            }
            v13->mUnk_36 = v13->mUnk_36 + v13->mUnk_38;
            v13->mUnk_20 = v13->mUnk_20 * v7 >> 9;
            v13->mUnk_24 = v13->mUnk_24 * v7 >> 9;
            v13->mUnk_28 = v13->mUnk_28 * v7 >> 9;
            v13->mUnk_20 = v13->mUnk_20 + b104.mUnk_00;
            v13->mUnk_24 = v13->mUnk_24 + b104.mUnk_04;
            v13->mUnk_28 = v13->mUnk_28 + b104.mUnk_08;
            v13->mUnk_14 = v13->mUnk_14 + (v13->mUnk_20 + a1->mUnk_2c);
            v13->mUnk_18 = v13->mUnk_18 + (v13->mUnk_24 + a1->mUnk_30);
            v13->mUnk_1c = v13->mUnk_1c + (v13->mUnk_28 + a1->mUnk_34);
            if (v17 != 0) {
                v27 = v13->mUnk_2c << 0xc;
                v28 = v3->mUnk_0d << 0xc;
                v29 = (v13->mUnk_2e << 0xc) - ((s32) (((s64) v27 * v28 + 0x800) >> 12) >> 8);
                if (v29 >= 0 && (v29 >> 0xc) % v3->mUnk_0e == 0) {
                    func_02083e9c((struct Unk02083e9c *) v13, (struct Unk02083e9cB *) a1, &a0->mUnk_14);
                }
            }
            if ((u32) (a1->mUnk_18->mUnk_00->mUnk_00 << 1) >> 0x1f != 0) {
                v13->mUnk_41_2 = a0->mUnk_2e_2;
            } else {
                v13->mUnk_41_2 = a0->mUnk_2d_4;
                a0->mUnk_2d_4++;
                if (a0->mUnk_2d_4 > a0->mUnk_2c_6) {
                    a0->mUnk_2d_4 = a0->mUnk_2c_0;
                }
            }
            v13->mUnk_2e = v13->mUnk_2e + 1;
            if (v13->mUnk_2e > v13->mUnk_2c) {
                func_02085b48((struct Unk02085b48Y *) &a0->mUnk_14, func_02085a98(&a1->mUnk_08, v13));
            }
            v13 = v20;
        } while (v13);
    }
    if (b36.mUnk_02_0 != 0) {
        v34 = 0;
        if (v3->mUnk_00_1 != 0) {
            b72[v34].mUnk_00 = (s32(*)()) SPLAnim_ChildScale;
            b72[v34].mUnk_04 = 0;
            v34++;
        }
        if (v3->mUnk_00_2 != 0) {
            b72[v34].mUnk_00 = (s32(*)()) func_02085288;
            b72[v34].mUnk_04 = 0;
            v34++;
        }
        v36 = a1->mUnk_10;
        if (v3->mUnk_00_0 == 0) {
            v6 = 0;
        }
        if (v36) {
            do {
                v40 = v36->mUnk_00;
                b32[0] = (v36->mUnk_2e << 8) / v36->mUnk_2c;
                for (v41 = 0; v41 < v34; v41++) {
                    b72[v41].mUnk_00(v36, v1, b32[0]);
                }
                v43 = 0;
                b104.mUnk_08 = v43;
                b104.mUnk_04 = v43;
                b104.mUnk_00 = v43;
                if (v3->mUnk_00_5 != 0) {
                    v36->mUnk_08 = a1->mUnk_20;
                }
                for (v44 = 0; v44 < v6; v44++) {
                    v1->mUnk_18[v44].mUnk_00(v1->mUnk_18[v44].mUnk_04, v36, &b104);
                }
                v36->mUnk_36 = v36->mUnk_36 + v36->mUnk_38;
                v36->mUnk_20 = v36->mUnk_20 * v7 >> 9;
                v36->mUnk_24 = v36->mUnk_24 * v7 >> 9;
                v36->mUnk_28 = v36->mUnk_28 * v7 >> 9;
                v36->mUnk_20 = v36->mUnk_20 + b104.mUnk_00;
                v36->mUnk_24 = v36->mUnk_24 + b104.mUnk_04;
                v36->mUnk_28 = v36->mUnk_28 + b104.mUnk_08;
                v36->mUnk_14 = v36->mUnk_14 + (v36->mUnk_20 + a1->mUnk_2c);
                v36->mUnk_18 = v36->mUnk_18 + (v36->mUnk_24 + a1->mUnk_30);
                v36->mUnk_1c = v36->mUnk_1c + (v36->mUnk_28 + a1->mUnk_34);
                if ((u32) a1->mUnk_18->mUnk_00->mUnk_00 >> 0x1f != 0) {
                    v36->mUnk_41_2 = a0->mUnk_2e_2;
                } else {
                    v36->mUnk_41_2 = a0->mUnk_2d_4;
                    a0->mUnk_2d_4++;
                    if (a0->mUnk_2d_4 > a0->mUnk_2c_6) {
                        a0->mUnk_2d_4 = a0->mUnk_2c_0;
                    }
                }
                v36->mUnk_2e = v36->mUnk_2e + 1;
                if (v36->mUnk_2e > v36->mUnk_2c) {
                    func_02085b48((struct Unk02085b48Y *) &a0->mUnk_14, func_02085a98(&a1->mUnk_10, v36));
                }
                v36 = v40;
            } while (v36);
        }
    }
    a1->mUnk_38 = a1->mUnk_38 + 1;
    v49 = a1->mUnk_6c;
    if (v49 == 0) {
        return;
    }
    v49(a1);
}
