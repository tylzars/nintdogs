#include "ov005/code_0215e51c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "ov005/code_02164d60.h"

// non-matching: size, frame: 16 bytes larger (0x688 vs 0x678); 175 words differ (first +0x8)
s32 func_ov005_0215e51c(s32 a0, s32 a1) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    struct Unk021555f8B *v6;
    struct Unk021249c8 *v7;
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
    struct Unk0214da84 *v29;
    s32 v30;
    struct Unk0214da84 *v31;
    s32 v32;
    struct Unk0214da84 *v33;
    s32 v34;
    u8 b0[12];
    u8 b12[12];
    struct Unkov005_0215e51cZ b24;

    v1 = data_02159e94;
    v2 = v1->mUnk_7a;
    if (v2 >= 0) {
        v3 = data_021555f8;
        if (v3->mUnk_20 <= v2) {
            v4 = 0;
        } else {
            v4 = v3->mUnk_04[v2];
        }
    } else {
        v4 = 0;
    }
    if (v4 && v4->mUnk_8c.mUnk_0a == 8) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (v5 != 0 && (v1->mUnk_84 & 1) != 0) {
        if (v2 >= 0) {
            v6 = data_021555f8;
            if (v6->mUnk_20 <= v2) {
                v7 = 0;
            } else {
                v7 = v6->mUnk_04[v2];
            }
        } else {
            v7 = 0;
        }
        if (v7 && func_ov005_02165308(v7, b0) != 0) {
            v8 = NNS_G3dGlb.mUnk_60;
            v9 = NNS_G3dGlb.mUnk_6c;
            b24.mUnk_00 = NNS_G3dGlb.mUnk_54;
            b24.mUnk_04 = v8;
            b24.mUnk_08 = v9;
            VEC_Add((Vec3 *) b0, (Vec3 *) (&b24), (Vec3 *) b12);
            v10 = 1;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 == 0) {
        return 0;
    }
    if (a1 == 1) {
        v11 = func_02028120((struct Unk02027b28 *) a0);
        v12 = func_02028120((struct Unk02027b28 *) a0);
        v13 = (s32) (((s64) v12 * v11 + 0x800) >> 12);
        if (func_0200b890((void *) (a0 + 0x2f4), b0, b12) < (s32) (((s64) v13 * 0x4ce + 0x800) >> 12)) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x468);
            return 1;
        }
    }
    v14 = func_02028120((struct Unk02027b28 *) a0);
    v15 = func_02028120((struct Unk02027b28 *) a0);
    v16 = (s32) (((s64) v15 * v14 + 0x800) >> 12);
    if (func_0200b890((void *) (a0 + 0x30c), b0, b12) >= (s32) (((s64) v16 * 0x334 + 0x800) >> 12)) {
        v17 = func_02028120((struct Unk02027b28 *) a0);
        v18 = func_02028120((struct Unk02027b28 *) a0);
        v19 = (s32) (((s64) v18 * v17 + 0x800) >> 12);
        if (func_0200b890((void *) (a0 + 0x360), b0, b12) < (s32) (((s64) v19 * 0x802 + 0x800) >> 12)) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x469);
            return 1;
        }
        v20 = func_02028120((struct Unk02027b28 *) a0);
        v21 = func_02028120((struct Unk02027b28 *) a0);
        v22 = (s32) (((s64) v21 * v20 + 0x800) >> 12);
        if (func_0200b890((void *) (a0 + 0x348), b0, b12) >= (s32) (((s64) v22 * 0x802 + 0x800) >> 12)) {
            v23 = func_02028120((struct Unk02027b28 *) a0);
            v24 = func_02028120((struct Unk02027b28 *) a0);
            v25 = (s32) (((s64) v24 * v23 + 0x800) >> 12);
            if (func_0200b890((void *) (a0 + 0x384), b0, b12) >= (s32) (((s64) v25 * 0x802 + 0x800) >> 12)) {
                v26 = func_02028120((struct Unk02027b28 *) a0);
                v27 = func_02028120((struct Unk02027b28 *) a0);
                v28 = (s32) (((s64) v27 * v26 + 0x800) >> 12);
                if (func_0200b890((void *) (a0 + 0x2dc), b0, b12) >= (s32) (((s64) v28 * 0x668 + 0x800) >> 12)) {
                    return 0;
                }
                switch (a1) {
                    case 1:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x466);
                        break;
                    case 2:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x456);
                        break;
                    case 3:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
                        break;
                }
                return 1;
            }
            switch (a1) {
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x467);
                    break;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x456);
                    break;
                case 3:
                    v29 = data_0214da84;
                    v30 = v29->mUnk_00 * 0x10dcd + 1;
                    v29->mUnk_00 = v30;
                    if ((u16) ((u32) ((u16) v30 * 3) >> 0x10) == 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x461);
                    } else {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
                    }
                    break;
            }
            return 1;
        }
        switch (a1) {
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x467);
                break;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x456);
                break;
            case 3:
                v31 = data_0214da84;
                v32 = v31->mUnk_00 * 0x10dcd + 1;
                v31->mUnk_00 = v32;
                if ((u16) ((u32) ((u16) v32 * 3) >> 0x10) == 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x45a);
                } else {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
                }
                break;
        }
        return 1;
    }
    switch (a1) {
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x46a);
            break;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
            break;
        case 3:
            v33 = data_0214da84;
            v34 = v33->mUnk_00 * 0x10dcd + 1;
            v33->mUnk_00 = v34;
            if ((u16) ((u32) ((u16) v34 * 3) >> 0x10) == 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x45e);
            } else {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
            }
            break;
    }
    return 1;
}
