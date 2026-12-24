#include "ov003/code_02181254.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020168e0.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02189794.h"

// non-matching: size: 48 bytes larger (0x294 vs 0x264); 44 words differ (first +0x8)
void func_ov003_02181b3c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_02177c58 *v10;

    func_02024d30((struct Unk02024d30Z *) a0, a3, a4, a5);
    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    v3 = (s32) (((s64) v2 * v1 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378, (s32) (((s64) v3 * 0x1004 + 0x800) >> 12)) ==
        0) {
        v4 = func_02028120((struct Unk02027b28 *) a0);
        v5 = func_02028120((struct Unk02027b28 *) a0);
        v6 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                          (s32) (((s64) v6 * 0x14d2 + 0x800) >> 12)) == 0) {
            v7 = func_02028120((struct Unk02027b28 *) a0);
            v8 = func_02028120((struct Unk02027b28 *) a0);
            v9 = (s32) (((s64) v8 * v7 + 0x800) >> 12);
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                              (s32) (((s64) v9 * 0x14d2 + 0x800) >> 12)) != 0) {
                v10 = &a0->mUnk_100;
                v10->mUnk_1c = 0;
                v10->mUnk_1e = 1;
            } else {
                a0->mUnk_100.mUnk_1c = 1;
                a0->mUnk_100.mUnk_1e = 0;
            }
        } else {
            v10 = &a0->mUnk_100;
            v10->mUnk_1c = 0;
            v10->mUnk_1e = 1;
        }
    } else {
        v10 = &a0->mUnk_100;
        v10->mUnk_1c = 0;
        v10->mUnk_1e = 1;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8((struct Unk02027b28 *) a0, func_0202dabc(a0));
    switch (a1) {
        case 1:
            func_0202f694(a0);
            break;
        case 2:
            func_0202f5a8(a0);
            break;
        case 3:
            func_0202f4b8(a0);
            break;
        case 4:
            func_0202f3cc(a0);
            break;
        case 5:
            func_0202f2dc(a0);
            break;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

// non-matching: size: 48 bytes larger (0x2b0 vs 0x280); 47 words differ (first +0x8)
void func_ov003_021818bc(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_02177c58 *v10;

    if (func_02024d30((struct Unk02024d30Z *) a0, a3, a4, a5) == 0) {
        func_02024d30((struct Unk02024d30Z *) a0, a6, a7, a8);
    }
    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    v3 = (s32) (((s64) v2 * v1 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378, (s32) (((s64) v3 * 0x1004 + 0x800) >> 12)) ==
        0) {
        v4 = func_02028120((struct Unk02027b28 *) a0);
        v5 = func_02028120((struct Unk02027b28 *) a0);
        v6 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                          (s32) (((s64) v6 * 0x14d2 + 0x800) >> 12)) == 0) {
            v7 = func_02028120((struct Unk02027b28 *) a0);
            v8 = func_02028120((struct Unk02027b28 *) a0);
            v9 = (s32) (((s64) v8 * v7 + 0x800) >> 12);
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                              (s32) (((s64) v9 * 0x14d2 + 0x800) >> 12)) != 0) {
                v10 = &a0->mUnk_100;
                v10->mUnk_1c = 0;
                v10->mUnk_1e = 1;
            } else {
                a0->mUnk_100.mUnk_1c = 1;
                a0->mUnk_100.mUnk_1e = 0;
            }
        } else {
            v10 = &a0->mUnk_100;
            v10->mUnk_1c = 0;
            v10->mUnk_1e = 1;
        }
    } else {
        v10 = &a0->mUnk_100;
        v10->mUnk_1c = 0;
        v10->mUnk_1e = 1;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8((struct Unk02027b28 *) a0, func_0202dabc(a0));
    switch (a1) {
        case 1:
            func_0202f694(a0);
            break;
        case 2:
            func_0202f5a8(a0);
            break;
        case 3:
            func_0202f4b8(a0);
            break;
        case 4:
            func_0202f3cc(a0);
            break;
        case 5:
            func_0202f2dc(a0);
            break;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}
