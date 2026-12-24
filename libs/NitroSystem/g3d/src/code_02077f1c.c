#include "code_02077f1c.h"
#include "code_0200c0d8.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_0207e2f4.h"
#include "main/code_0203ec80.h"

// non-matching: order: 2 words differ (first +0x18)
void func_0207807c(struct Unk02078274 *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    if (a0->mUnk_18 <= 0) {
        return;
    }
    do {
        NNS_G3dMdlSetMdlDiff((NNSG3dResMdl *) a0, v1, a1);
        v1++;
    } while (v1 < a0->mUnk_18);
}

// non-matching: order: 2 words differ (first +0x18)
void func_02078034(struct Unk020780c4 *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    if (a0->mUnk_18 <= 0) {
        return;
    }
    do {
        NNS_G3dMdlSetMdlAmb((NNSG3dResMdl *) a0, v1, a1);
        v1++;
    } while (v1 < a0->mUnk_18);
}

// non-matching: order: 2 words differ (first +0x18)
void func_02077fec(struct Unk020780c4 *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    if (a0->mUnk_18 <= 0) {
        return;
    }
    do {
        NNS_G3dMdlSetMdlSpec((NNSG3dResMdl *) a0, v1, a1);
        v1++;
    } while (v1 < a0->mUnk_18);
}

// non-matching: order: 2 words differ (first +0x18)
void func_02077fa4(struct Unk0207819c *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    if (a0->mUnk_18 <= 0) {
        return;
    }
    do {
        NNS_G3dMdlSetMdlEmi((NNSG3dResMdl *) a0, v1, a1);
        v1++;
    } while (v1 < a0->mUnk_18);
}

// non-matching: order: 2 words differ (first +0x18)
void func_02077f5c(struct Unk02078154 *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    if (a0->mUnk_18 <= 0) {
        return;
    }
    do {
        NNS_G3dMdlSetMdlLightEnableFlag((NNSG3dResMdl *) a0, v1, a1);
        v1++;
    } while (v1 < a0->mUnk_18);
}

struct Unkov009_0215a47cX *func_02077f34(void *a0, NNSG3dResAnmHeader *a1, void *a2) {
    return func_0207e334(a0, NNS_G3dAnmObjCalcSizeRequired(a1, a2));
}

void *func_02077f1c(void *a0, NNSG3dResMdl *a1) {
    return func_0207e334(a0, a1->mInfo.mNumMat * 0x38);
}
