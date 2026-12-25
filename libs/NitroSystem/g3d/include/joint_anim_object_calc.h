#pragma once

#include "joint_anim_data_decode.h"

void NNSi_G3dAnmObjInitNsBca(NNSG3dAnmObj *pAnmObj, NNSG3dResJntAnm *pResAnm, const NNSG3dResMdl *pResMdl);
void NNSi_G3dAnmCalcNsBca(NNSG3dJntAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
