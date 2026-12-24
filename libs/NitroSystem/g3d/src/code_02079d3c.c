#include "code_02079d3c.h"
#include "code_02026bfc.h"
#include "code_0206cbc4.h"
#include "code_02076b9c.h"
#include "code_02079730.h"
#include "linked_list_add_remove_and_walk.h"

void func_02079dc0(NNSG3dAnmObj *a0, NNSG3dResJntAnm *a1, const NNSG3dResMdl *a2) {
    u32 v0;
    const u32 *v1;
    const u16 *v3;
    vu16 v2;

    a0->mResAnm = a1;
    a0->mFuncAnm = data_0213cafc;
    a0->mNumMapData = a2->mInfo.mNumNode;
    v2 = 0;
    MIi_CpuClear16(v2, a0->mMapData, a0->mNumMapData * sizeof(u16));
    v3 = a1->mTagOffsets;
    for (v0 = 0; v0 < a1->mNumNode; v0++) {
        v1 = OFFSET_PTR(u32, a1, v3[v0]);
        a0->mMapData[v0] = *v1 >> 24 | 0x100;
    }
}

void func_02079d3c(NNSG3dJntAnmResult *a0, NNSG3dAnmObj *a1, u32 a2) {
    const NNSG3dResJntAnm *v0;
    s32 v1;
    s32 v2;
    Vec3 b0[2];

    v0 = a1->mResAnm;
    v1 = a1->mFrame;
    v2 = v0->mNumFrame << 12;
    if (v1 >= v2) {
        v1 = v2 - 1;
    } else if (v1 < 0) {
        v1 = 0;
    }
    func_02079730(v0, a2, v1, a0, b0);
    NNS_G3dRS->mFuncJntScale(a0, b0, NNS_G3dRS->mC, (a0->mFlag & 1) != 0 ? 4 : 0);
}

NNSG3dFuncAnm data_0213cafc = (NNSG3dFuncAnm) func_02079d3c;
