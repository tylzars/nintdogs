#pragma once

#include "code_020742bc.h"

#define JOINT_RESULT_NO_SCALE 0x1

#define JOINT_RESULT_NO_ROT 0x2

#define JOINT_RESULT_NO_MOVE 0x4

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G3dSendJointSRTBasic(const NNSG3dJntAnmResult *result);

#ifdef __cplusplus
}
#endif
