#pragma once

#include "code_020788ec.h"

void getMdlRot_(NNSG3dJntAnmResult *out);
void getJntSRTAnmResult_(const NNSG3dResJntAnm *jntAnm, u32 dataIdx, s32 frame, NNSG3dJntAnmResult *out, Vec3 *scale);
