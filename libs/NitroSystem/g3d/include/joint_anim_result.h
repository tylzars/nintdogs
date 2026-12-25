#pragma once

#include "joint_anim_data_decode.h"

void getMdlRot_(NNSG3dJntAnmResult *out);
void getJntSRTAnmResult_(const NNSG3dResJntAnm *jntAnm, u32 dataIdx, s32 frame, NNSG3dJntAnmResult *out, Vec3 *scale);
