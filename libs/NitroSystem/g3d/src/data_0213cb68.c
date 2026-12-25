#include "data_0213cb68.h"
#include "code_0207a970.h"
#include "code_0207a9f8.h"
#include "code_0207aa7c.h"
#include "code_0207bbf4.h"
#include "code_0207ae28.h"
#include "code_0207b494.h"

NNSG3dGetJointScale NNS_G3dGetJointScale_FuncArray[3] = {
    (NNSG3dGetJointScale) NNSi_G3dGetJointScaleBasic,
    NNSi_G3dGetJointScaleMaya,
    NNSi_G3dGetJointScaleSi3d,
};

void (*NNS_G3dSendJointSRT_FuncArray[3])(NNSG3dJntAnmResult *) = {
    (void (*)(NNSG3dJntAnmResult *)) NNSi_G3dSendJointSRTBasic,
    NNSi_G3dSendJointSRTMaya,
    NNSi_G3dSendJointSRTSi3d,
};

void (*NNS_G3dSendTexSRT_FuncArray[4])(NNSG3dMatAnmResult *) = {
    NNSi_G3dSendTexSRTMaya,
    NNSi_G3dSendTexSRTSi3d,
    NNSi_G3dSendTexSRT3dsMax,
    NNSi_G3dSendTexSRTXsi,
};
