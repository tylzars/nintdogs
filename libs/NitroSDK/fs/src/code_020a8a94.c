#include "code_020a8a94.h"
#include "code_020a85bc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_020681f8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020b0180.h"

void func_020a8ac8(struct Unk021249c8 *a0, void *a1, void *a2) {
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
    s64 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    MtxFx43 b0;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;

    func_02027630(a1, (struct Unk02027630X *) &b48);
    func_02027168(a1, &b0, 0xc);
    v1 = b0.mRows[0].y;
    v2 = b0.mRows[0].z;
    v3 = b0.mRows[1].x;
    b60.x = b0.mRows[0].x;
    v4 = b0.mRows[1].y;
    b60.y = v1;
    v5 = b0.mRows[1].z;
    b60.z = v2;
    b72.x = v3;
    b72.y = v4;
    b72.z = v5;
    v6 = func_02028120(a1);
    v7 = func_02027438(a1);
    v8 = (s32) (((s64) v7 * v6 + 0x800) >> 12);
    v9 = (s32) ((((s64) v8 << 0xb) + 0x800) >> 12);
    v10 = a0->mUnk_12c;
    switch (v10) {
        case 0:
            v11 = a0->mUnk_124;
            v12 = (1 - (s64) v11);
            func_01ff832c((s32) ((v12 << 11) >> 12), &b72, &b48, a2);
            func_01ff832c((s32) (((s64) v9 * -0x400 + 0x800) >> 12), &b60, a2, a2);
            return;
        case 1:
            v13 = a0->mUnk_128;
            v14 = a0->mUnk_124;
            func_01ff832c(-((s32) ((((s64) v14 << 0xb) + 0x800) >> 12) + (s32) (((s64) v13 * 0x333 + 0x800) >> 12)),
                          &b72, &b48, a2);
            v15 = a0->mUnk_128;
            func_01ff832c((s32) (((s64) v15 * 0xccd + 0x800) >> 12), &b60, a2, a2);
            return;
        case 2:
            v16 = a0->mUnk_124;
            func_01ff832c(-(s32) ((((s64) v16 << 0xb) + 0x800) >> 12), &b72, &b48, a2);
            func_01ff832c(a0->mUnk_128 - v9, &b60, a2, a2);
            return;
        case 3:
            v17 = a0->mUnk_124;
            func_01ff832c(-(s32) (((s64) v17 * 0xb33 + 0x800) >> 12), &b72, &b48, a2);
            func_01ff832c(a0->mUnk_128, &b60, a2, a2);
            return;
        case 4:
            v18 = a0->mUnk_128;
            func_01ff832c((s32) (((s64) v18 * -0x333 + 0x800) >> 12), &b72, &b48, a2);
            func_01ff832c(a0->mUnk_128 - v9, &b60, a2, a2);
            return;
        default:
            return;
    }
}

void func_020a8a94(struct Unk021249c8 *a0, u8 *a1) {
    func_020a8ac8(a0, func_01ffdb08(a0->mUnk_8c.mUnk_0c), a1);
}
