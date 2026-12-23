#pragma once

#include "types.h"
#include "code_020742bc.h"

#define JOINT_RESULT_BIT_NO_SCALE 0x1

#define JOINT_RESULT_BIT_NO_SCALE_BOTH_EX 0x18

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G3dAnmObjInitNsBva(NNSG3dAnmObj *pAnmObj, void *pResAnm, NNSG3dResMdl *pResMdl);
void NNSi_G3dGetJointScaleBasic(NNSG3dJntAnmResult *pResult, const s32 *scale, const u8 *cmd, u32 srtflag);

#ifdef __cplusplus
}
#endif
