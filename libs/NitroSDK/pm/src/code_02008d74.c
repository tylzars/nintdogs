#include "code_02008d74.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02027884.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"

s32 func_0200962c(struct Unk0200962c *a0, s32 a1, s32 a2) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        if (a0->mUnk_8fc[v1] != 0 && a1 == a0->mUnk_81c[v1] && a2 == a0->mUnk_838[v1]) {
            return v1;
        }
    }
    return -1;
}

s32 func_020093f8(void *a0, s32 a1, s32 a2, void *a3, s32 a4) {
    return func_02009434(a0, a1, 2, 0, a2, 0, 0, a3, a4);
}

void func_02009220(struct Unkov004_0216ae44 *a0) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        func_020092e4(a0, v1);
    }
}

// non-matching: frame, sched: 8 words differ (first +0x18)
void func_020090bc(struct Unk02027b28 *a0, struct Unk020090bc *a1, struct Unk020285d8B *a2, struct Unk020090bcB *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020285d8B *v10;
    struct Unk020285d8B *v11;
    struct Unk020285d8B *v12;
    struct Unk020285d8B b0;
    struct Unk020090bcY b12;
    struct Unk020090bcX b24;

    v1 = NNS_G3dGlb.mUnk_5c;
    v2 = NNS_G3dGlb.mUnk_68;
    v3 = NNS_G3dGlb.mUnk_54;
    v4 = NNS_G3dGlb.mUnk_60;
    v5 = NNS_G3dGlb.mUnk_6c;
    b12.mUnk_00 = NNS_G3dGlb.mUnk_50;
    b12.mUnk_04 = v1;
    b24.mUnk_04 = v4;
    b24.mUnk_08 = v5;
    b12.mUnk_08 = v2;
    b24.mUnk_00 = v3;
    v6 = a3->mUnk_00.mUnk_00;
    v7 = NNS_G3dGlb.mUnk_4c;
    v8 = NNS_G3dGlb.mUnk_58;
    v9 = NNS_G3dGlb.mUnk_64;
    b0.mUnk_00 = (s32) (((s64) v7 * v6 + 0x800) >> 12);
    b0.mUnk_04 = (s32) (((s64) v8 * v6 + 0x800) >> 12);
    b0.mUnk_08 = (s32) (((s64) v9 * v6 + 0x800) >> 12);
    v10 = &b0;
    func_01ff832c(a3->mUnk_00.mUnk_04, (struct Unk0206ab00 *) (&b12), v10, v10);
    v11 = &b0;
    func_01ff832c(a3->mUnk_00.mUnk_08, (struct Unk0206ab00 *) (&b24), v11, v11);
    v12 = &b0;
    func_01ff832c((struct Unkov003_0218927cY *) func_02028120(a0), (struct Unk0206ab00 *) v12, a2, v12);
    if (!a1) {
        return;
    }
    a1->mUnk_20 = b0.mUnk_00 + (*a1->mUnk_18)->mUnk_04;
    a1->mUnk_24 = b0.mUnk_04 + (*a1->mUnk_18)->mUnk_08;
    a1->mUnk_28 = b0.mUnk_08 + (*a1->mUnk_18)->mUnk_0c;
    a1->mUnk_54 = (s16) func_02028120(a0);
}

void func_02009030(struct Unk02009030 *a0) {
    struct Unk02009030Y *v1;
    struct Unk02009030Z *v2;

    v1 = (struct Unk02009030Y *) func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2dc;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008fa4(struct Unk02008fa4 *a0) {
    struct Unk02008fa4Y *v1;
    struct Unk02008fa4Z *v2;

    v1 = (struct Unk02008fa4Y *) func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008f18(struct Unk02008f18 *a0) {
    struct Unk02008f18Y *v1;
    struct Unk02008f18Z *v2;

    v1 = (struct Unk02008f18Y *) func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_2dc;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120((struct Unk02027b28 *) v1);
}

void func_02008e8c(struct Unk02008e8c *a0) {
    struct Unk02008e8cY *v1;
    struct Unk02008e8cZ *v2;

    v1 = (struct Unk02008e8cY *) func_01ffdb08(0);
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

void func_02008e00(struct Unk02008e00 *a0) {
    struct Unk02008e00Y *v1;
    struct Unk02008e00Z *v2;

    v1 = (struct Unk02008e00Y *) func_01ffdb08(1);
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

void func_02008d74(struct Unk02008d74 *a0) {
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
