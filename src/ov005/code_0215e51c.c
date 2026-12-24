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
#include "code_02074848.h"

static inline struct Unk021249c8 *func_ov005_0215e51c_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s32 func_ov005_0215e51c_inline2(s32 a0) {
    struct Unk021249c8 *v0;

    v0 = func_ov005_0215e51c_inline(a0);
    if (v0 != 0 && v0->mUnk_8c.mUnk_0a == 8) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0215e51c_inline3(Vec3 *a0, Vec3 *a1) {
    struct Unk0203b934_108 *v0;
    struct Unk021249c8 *v1;
    Vec3 b0;
    s32 v2;
    s32 v3;

    v0 = data_02159e94;
    v2 = v0->mUnk_7a;
    if (func_ov005_0215e51c_inline2(v2) != 0 && (v0->mUnk_82.mUnk_02 & 1) != 0) {
        v1 = func_ov005_0215e51c_inline(v2);
        if (v1 != 0 && func_ov005_02165308(v1, a0) != 0) {
            b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            VEC_Add(a0, &b0, a1);
            return 1;
        }
    }
    return 0;
}

static inline s32 func_ov005_0215e51c_inline4(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov005_0215e51c_inline5(struct Unk0200cf88 *a0, void *a1, Vec3 *a2, Vec3 *a3, s32 a4) {
    s32 v0;
    s32 v1;

    v0 = func_02028120(a0);
    v1 = func_02028120(a0);
    return func_0200b890(a1, a2, a3) < func_ov005_0215e51c_inline4(MUL_FIXED12_ROUNDED_S64(v1, v0), a4);
}

static inline s32 func_ov005_0215e51c_inline6(s32 a0) {
    struct Unk0214da84 *v0;
    s32 v1;

    v0 = data_0214da84;
    v1 = v0->mUnk_00 * 0x10dcd + 1;
    v0->mUnk_00 = v1;
    return (u32) ((u16) v1 * a0) >> 0x10;
}

s32 func_ov005_0215e51c(s32 a0, s32 a1) {
    Vec3 b0;
    Vec3 b12;

    if (func_ov005_0215e51c_inline3(&b0, &b12) != 0) {
        if (a1 == 1) {
            if (func_ov005_0215e51c_inline5((struct Unk0200cf88 *) a0, (void *) (a0 + 0x2f4), &b0, &b12, 0x4ce)) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x468);
                return 1;
            }
        }
        if (func_ov005_0215e51c_inline5((struct Unk0200cf88 *) a0, (void *) (a0 + 0x30c), &b0, &b12, 0x334)) {
            switch (a1) {
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x46a);
                    break;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
                    break;
                case 3:
                    if ((u16) func_ov005_0215e51c_inline6(3) == 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x45e);
                    } else {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
                    }
                    break;
            }
            return 1;
        }
        if (func_ov005_0215e51c_inline5((struct Unk0200cf88 *) a0, (void *) (a0 + 0x360), &b0, &b12, 0x802)) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x469);
            return 1;
        }
        if (func_ov005_0215e51c_inline5((struct Unk0200cf88 *) a0, (void *) (a0 + 0x348), &b0, &b12, 0x802)) {
            switch (a1) {
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x467);
                    break;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x456);
                    break;
                case 3:
                    if ((u16) func_ov005_0215e51c_inline6(3) == 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x45a);
                    } else {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
                    }
                    break;
            }
            return 1;
        }
        if (func_ov005_0215e51c_inline5((struct Unk0200cf88 *) a0, (void *) (a0 + 0x384), &b0, &b12, 0x802)) {
            switch (a1) {
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x467);
                    break;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x456);
                    break;
                case 3:
                    if ((u16) func_ov005_0215e51c_inline6(3) == 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x461);
                    } else {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x457);
                    }
                    break;
            }
            return 1;
        }
        if (func_ov005_0215e51c_inline5((struct Unk0200cf88 *) a0, (void *) (a0 + 0x2dc), &b0, &b12, 0x668)) {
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
    }
    return 0;
}
