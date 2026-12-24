#include "main/code_0211cf40.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02029144.h"
#include "code_02041bfc.h"
#include "code_02044898.h"
#include "code_02080f80.h"
#include "code_0208f0e4.h"
#include "main/code_020d73dc.h"
#include "main/code_020dbb00.h"
#include "main/code_0211c2b4.h"
#include "ov000/code_0215a0a0_ov000.h"

// non-matching: size: 24 bytes larger (0x3b0 vs 0x398); 112 words differ (first +0x4)
void func_0211cf40(void) {
    s32 v1;
    struct Unk0215a070 *v2;
    struct Unk0215a080 *v3;
    s32 v4;
    s64 v5;
    struct Unk0215a080 *v6;
    struct Unk02081174 *v7;
    struct Unk0215a080 *v8;
    struct Unk02081174 *v9;
    struct Unk0215a080 *v10;
    s16 v11;
    void *v12;
    s32 v13;
    struct Unk0215a080 *v14;
    s32 v15;
    struct Unk0215a080 *v16;
    struct Unk02081174 *v17;
    s32 v18;
    struct Unk0215a080 *v19;
    s32 v20;
    struct Unk0215a080 *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;

    v1 = (s32) data_0215a070;
    if (v1 != 0) {
        v2 = (struct Unk0215a070 *) (*(s32 *) v1);
    }
    v3 = data_0215a080;
    if (v1 == 0) {
        v2 = 0;
    }
    if (v3->mUnk_2c == 0) {
        return;
    }
    v4 = v3->mUnk_0c;
    v5 = (u64) v4 * 0x19a;
    ((Vec3 *) &v3->mUnk_1c)->x -=
        (u32) ((s32) v5 + 0x800) >> 0xc |
        (s32) ((((s64) ((v4 >> 0x1f) * 0x19a + (v4 * 0 + (s32) (v5 >> 32))) << 32 | (u32) (s32) v5) + 0x800) >> 32)
            << 0x14;
    v6 = data_0215a080;
    v7 = v6->mUnk_2c;
    v7->mUnk_14.mUnk_08 = ((Vec3 *) &v6->mUnk_1c)->x + (*v7->mUnk_14.mUnk_04)->mUnk_04;
    v8 = data_0215a080;
    v9 = v8->mUnk_3c;
    if (v9 != 0) {
        *(s32 *) ((u8 *) v9 + 0x20) = ((Vec3 *) &v8->mUnk_1c)->x + (*v9->mUnk_14.mUnk_04)->mUnk_04;
    }
    v10 = data_0215a080;
    if (((Vec3 *) &v10->mUnk_1c)->x >= -0x1e000 || v10->mUnk_42 != 0) {
        if (v10->mUnk_40 == 0 && v10->mUnk_42 == 0) {
            for (v11 = 0; v11 < 1; v11++) {
                v12 = func_02044980(v11);
                if (v12 != 0) {
                    v11 = 1;
                }
            }
            if (func_020dc3d4(v12, &data_0215a080->mUnk_1c, 0x1000) != 0) {
                v13 = (s32) data_0215a070;
                v14 = data_0215a080;
                if (v13 != 0) {
                    v13 = *(s32 *) v13;
                }
                v15 = (s32) v14->mUnk_2c;
                if (v13 == 0) {
                    v13 = 0;
                }
                func_02081174(v13, v15);
                ((Vec3 *) &data_0215a080->mUnk_1c)->y = 0;
                data_0215a080->mUnk_2c = func_0208129c(v2, 0x30, (struct Unk0208129c *) &data_0215a080->mUnk_1c);
                v16 = data_0215a080;
                v17 = v16->mUnk_2c;
                if (v17 != 0) {
                    v17->mUnk_54 = v16->mUnk_28;
                }
                data_0215a080->mUnk_30 = func_0208129c(v2, 0x31, (struct Unk0208129c *) &data_0215a080->mUnk_1c);
                data_0215a080->mUnk_34 = func_0208129c(v2, 0x35, (struct Unk0208129c *) &data_0215a080->mUnk_1c);
                data_0215a080->mUnk_38 = func_0208129c(v2, 0x36, (struct Unk0208129c *) &data_0215a080->mUnk_1c);
                v18 = (s32) data_0215a080->mUnk_3c;
                if (v18 != 0) {
                    func_02081174((s32) v2, v18);
                    data_0215a080->mUnk_3c = 0;
                }
                func_ov000_0215a29c();
                func_0208f350(4);
                data_0215a080->mUnk_42 = 1;
            }
        } else {
            v10->mUnk_40 = v10->mUnk_40 - 1;
        }
        v19 = data_0215a080;
        v20 = v19->mUnk_44;
        if (v20 <= 0) {
            return;
        }
        v19->mUnk_44 = v20 - 1;
        v21 = data_0215a080;
        if (v21->mUnk_44 != 0) {
            return;
        }
        data_0215a080->mUnk_3c = func_0208129c(v2, 0x71, (struct Unk0208129c *) &v21->mUnk_1c);
        return;
    }
    func_02081174((s32) v2, (s32) v10->mUnk_2c);
    data_0215a080->mUnk_2c = 0;
    v22 = (s32) data_0215a080->mUnk_30;
    if (v22 != 0) {
        func_02081174((s32) v2, v22);
        data_0215a080->mUnk_30 = 0;
    }
    v23 = (s32) data_0215a080->mUnk_34;
    if (v23 != 0) {
        func_02081174((s32) v2, v23);
        data_0215a080->mUnk_34 = 0;
    }
    v24 = (s32) data_0215a080->mUnk_38;
    if (v24 != 0) {
        func_02081174((s32) v2, v24);
        data_0215a080->mUnk_38 = 0;
    }
    v25 = (s32) data_0215a080->mUnk_3c;
    if (v25 == 0) {
        return;
    }
    func_02081174((s32) v2, v25);
    data_0215a080->mUnk_3c = 0;
}
