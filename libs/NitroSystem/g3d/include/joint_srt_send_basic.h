#pragma once

#include "texture_size_and_key.h"

#define JOINT_RESULT_NO_SCALE 0x1

#define JOINT_RESULT_NO_ROT 0x2

#define JOINT_RESULT_NO_MOVE 0x4

void NNSi_G3dSendJointSRTBasic(const NNSG3dJntAnmResult *result);
