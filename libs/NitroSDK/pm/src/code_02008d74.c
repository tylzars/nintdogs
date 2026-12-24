#include "code_02008d74.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020135fc.h"
#include "code_02080f80.h"
#include "code_02027884.h"
#include "code_02009688.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "code_02074848.h"

s32 (*data_02138504[3])() = {(s32(*)()) func_02008e8c, (s32(*)()) func_02008e00, (s32(*)()) func_02008d74};

s32 (*data_02138510[3])() = {(s32(*)()) func_02009030, (s32(*)()) func_02008fa4, (s32(*)()) func_02008f18};

s32 func_0200962c(struct Unk02027b28 *a0, s32 a1, s32 a2) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        if (a0->mUnk_8fc[v1] != 0 && a1 == a0->mUnk_81c[v1] && a2 == a0->mUnk_838[v1]) {
            return v1;
        }
    }
    return -1;
}

static inline s32 func_02009434_inline(struct Unk02027b28 *a0) {
    s16 i;

    for (i = 0; i < 7; i++) {
        if (a0->mUnk_8fc[i] == 0) {
            return i;
        }
    }
    return -1;
}

s32 func_02009434(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, Vec3 *a6, Vec3 *a7, s32 a8) {
    struct Unk02027b28 *v1;
    void *v2;
    s32 i;
    s32 v3;

    v1 = a0;
    i = func_02009434_inline(v1);
    if (i == -1) {
        return -1;
    }
    v2 = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00 : 0, a1, (struct Unk0208129c *) v1->mUnk_2a0);
    v1->mUnk_8fc[i] = v2;
    v1->mUnk_81c[i] = a1;
    v1->mUnk_82a[i] = a2;
    v1->mUnk_831[i] = a3;
    v1->mUnk_838[i] = a4;
    v1->mUnk_83f[i] = a8;
    v1->mUnk_846[i] = a5;
    if (a6) {
        v1->mUnk_854[i] = *a6;
    } else {
        v1->mUnk_854[i].x = 0;
        v1->mUnk_854[i].y = 0;
        v1->mUnk_854[i].z = 0;
    }
    if (a7) {
        if (a4 <= 1) {
            v1->mUnk_8a8[i] = *a7;
        } else {
            v3 = func_02028120(a0);
            v1->mUnk_8a8[i].x = (s32) (((s64) a7->x * v3 + 0x800) >> 12);
            v1->mUnk_8a8[i].y = (s32) (((s64) a7->y * v3 + 0x800) >> 12);
            v1->mUnk_8a8[i].z = (s32) (((s64) a7->z * v3 + 0x800) >> 12);
        }
    } else {
        v1->mUnk_8a8[i].x = 0;
        v1->mUnk_8a8[i].y = 0;
        v1->mUnk_8a8[i].z = 0;
    }
    return i;
}

s32 func_020093f8(void *a0, s32 a1, s32 a2, void *a3, s32 a4) {
    return func_02009434(a0, a1, 2, 0, a2, 0, 0, a3, a4);
}

void func_020092e4(void *a0, s32 a1) {
    struct Unk02027b28 *v1;
    struct Unk02081174 *v2;
    struct Unk020138fcB *v3;

    v1 = a0;
    v3 = v1->mUnk_8fc[a1];
    if (!v3) {
        return;
    }
    if (v1->mUnk_83f[a1] != 0) {
        for (v2 = v3->mUnk_08; v2; v2 = v2->mUnk_00) {
            v2->mUnk_2e = v2->mUnk_2c;
        }
        for (v2 = v3->mUnk_10; v2; v2 = v2->mUnk_00) {
            v2->mUnk_2e = v2->mUnk_2c;
        }
    }
    v3->mUnk_1c_0 = 1;
    v1->mUnk_8fc[a1] = 0;
    v1->mUnk_81c[a1] = -1;
    v1->mUnk_838[a1] = -1;
    v1->mUnk_831[a1] = -1;
    v1->mUnk_82a[a1] = -1;
    v1->mUnk_83f[a1] = 1;
    v1->mUnk_846[a1] = 0;
    v1->mUnk_8a8[a1].x = 0;
    v1->mUnk_8a8[a1].y = 0;
    v1->mUnk_8a8[a1].z = 0;
    v1->mUnk_854[a1].x = 0;
    v1->mUnk_854[a1].y = 0;
    v1->mUnk_854[a1].z = 0;
}

static inline s32 func_0200925c_inline(struct Unk02027b28 *a0, s32 a1, s32 a2) {
    s16 i;

    for (i = 0; i < 7; i++) {
        if (a0->mUnk_8fc[i] != 0 && a1 == a0->mUnk_81c[i] && a2 == a0->mUnk_838[i]) {
            return i;
        }
    }
    return -1;
}

void func_0200925c(void *a0, s32 a1, s32 a2) {
    s32 i;

    i = func_0200925c_inline(a0, a1, a2);
    if (i == -1) {
        return;
    }
    func_020092e4(a0, i);
}

void func_02009220(struct Unkov004_0216ae44 *a0) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        func_020092e4(a0, v1);
    }
}

void func_020090bc(struct Unk02027b28 *a0, struct Unk020138fcB *a1, Vec3 *a2, struct Unk020090bcB *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v1 = a3->mUnk_00.mUnk_00;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v3 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v4 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b0.x = (s32) (((s64) v2 * v1 + 0x800) >> 12);
    b0.y = (s32) (((s64) v3 * v1 + 0x800) >> 12);
    b0.z = (s32) (((s64) v4 * v1 + 0x800) >> 12);
    v5 = &b0;
    func_01ff832c(a3->mUnk_00.mUnk_04, &b12, v5, v5);
    v6 = &b0;
    func_01ff832c(a3->mUnk_00.mUnk_08, &b24, v6, v6);
    v7 = &b0;
    func_01ff832c(func_02028120(a0), v7, a2, v7);
    if (!a1) {
        return;
    }
    a1->mUnk_20 = b0.x + (*a1->mUnk_18)->mUnk_04;
    a1->mUnk_24 = b0.y + (*a1->mUnk_18)->mUnk_08;
    a1->mUnk_28 = b0.z + (*a1->mUnk_18)->mUnk_0c;
    a1->mUnk_54 = (s16) func_02028120(a0);
}

void func_02009030(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2dcB;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008fa4(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378B;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008f18(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2dcB;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008e8c(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008d74Z *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_324;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008e00(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008d74Z *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_324;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008d74(struct Unk020138fcB *a0) {
    struct Unk02027f7c *v1;
    struct Unk02008d74Z *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_324;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}
