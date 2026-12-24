#include "code_02077f1c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_0207e2f4.h"
#include "main/code_020208f4.h"

void func_0207807c(NNSG3dResMdl *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    for (; v1 < a0->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlDiff(a0, v1, a1);
    }
}

void func_02078034(NNSG3dResMdl *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    for (; v1 < a0->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlAmb(a0, v1, a1);
    }
}

void func_02077fec(NNSG3dResMdl *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    for (; v1 < a0->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlSpec(a0, v1, a1);
    }
}

void func_02077fa4(NNSG3dResMdl *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    for (; v1 < a0->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlEmi(a0, v1, a1);
    }
}

void func_02077f5c(NNSG3dResMdl *a0, s32 a1) {
    u32 v1;

    v1 = 0;
    for (; v1 < a0->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlLightEnableFlag(a0, v1, a1);
    }
}

struct Unkov009_0215a47cX *func_02077f34(void *a0, NNSG3dResAnmHeader *a1, void *a2) {
    return func_0207e334(a0, NNS_G3dAnmObjCalcSizeRequired(a1, a2));
}

void *func_02077f1c(void *a0, NNSG3dResMdl *a1) {
    return func_0207e334(a0, a1->mInfo.mNumMat * 0x38);
}
