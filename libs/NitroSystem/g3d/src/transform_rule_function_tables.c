#include "transform_rule_function_tables.h"
#include "joint_scale_basic.h"
#include "joint_srt_send_basic.h"
#include "texture_srt_send_maya.h"
#include "texture_srt_send_xsi.h"
#include "joint_srt_maya_send.h"
#include "joint_srt_si3d_send.h"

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
