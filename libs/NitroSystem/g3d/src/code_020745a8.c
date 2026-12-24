#include "code_020745a8.h"
#include "code_02006724.h"
#include "code_02074bec.h"
#include "code_02074c60.h"
#include "code_02074fd4.h"

NNSG3dFuncAnmBlendJnt data_0213cb10 = (NNSG3dFuncAnmBlendJnt) func_02074c60;
NNSG3dFuncAnmBlendVis data_0213cb0c = NNSi_G3dAnmBlendVis;
NNSG3dFuncAnmBlendMat data_0213cb14 = NNSi_G3dAnmBlendMat;

void func_020745a8(NNSG3dRenderObj *a0, NNSG3dResMdl *a1) {
    vu32 v1 = 0;

    MIi_CpuClear32(v1, a0, sizeof(NNSG3dRenderObj));
    a0->mFuncBlendMat = data_0213cb14;
    a0->mFuncBlendJnt = data_0213cb10;
    a0->mFuncBlendVis = data_0213cb0c;
    a0->mResMdl = a1;
}
