#include "global_state_init.h"
#include "current_matrix_read.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "matrix_3x3_scale_axis.h"
#include "global_camera_base_transform.h"

void MTX_Identity43_(MtxFx43 *dst);
void MTX_Identity44_(MtxFx44 *dst);
void MTX_Identity33_(MtxFx33 *dst);

// Sets the global state to its defaults: command words, identity matrices, lights, colors, viewport and base transform.
void NNS_G3dGlbInit(void) {
    NNS_G3dGlb.mCmd0 = 0x17101610;
    NNS_G3dGlb.mMtxModeProj = 0;
    NNS_G3dGlb.mMtxModePosVec = TARGET_MATRIX_POS_VEC;
    NNS_G3dGlb.mCmd1 = 0x32323232;
    NNS_G3dGlb.mCmd2 = 0x60293130;
    NNS_G3dGlb.mCmd3 = 0x33333333;
    NNS_G3dGlb.mCmd4 = 0x2a1b19;
    MTX_Identity43_(&NNS_G3dGlb.mCameraMtx);
    MTX_Identity44_(&NNS_G3dGlb.mProjMtx);
    NNS_G3dGlb.mLightVec[0] = 0x2d8b62d8;
    NNS_G3dGlb.mLightVec[1] = 0x40000200;
    NNS_G3dGlb.mLightVec[2] = 0x800001ff;
    NNS_G3dGlb.mLightVec[3] = 0xc0080000;
    NNS_G3dGlb.mPrmMatColor0 = 0x4210c210;
    NNS_G3dGlb.mPrmMatColor1 = 0x4210c210;
    NNS_G3dGlb.mPrmPolygonAttr = 0x1f008f;
    NNS_G3dGlb.mPrmViewPort = VIEWPORT_WHOLE_SCREEN;
    NNS_G3dGlb.mLightColor[0] = COLOR15_WHITE;
    NNS_G3dGlb.mLightColor[1] = 0x4000001f;
    NNS_G3dGlb.mLightColor[2] = 0x800003e0;
    NNS_G3dGlb.mLightColor[3] = 0xc0007c00;
    NNS_G3dGlb.mPrmBaseTrans.x = 0;
    NNS_G3dGlb.mPrmBaseTrans.y = 0;
    NNS_G3dGlb.mPrmBaseTrans.z = 0;
    MTX_Identity33_(&NNS_G3dGlb.mPrmBaseRot);
    NNS_G3dGlb.mPrmBaseScale.x = FIXED12_UNIT;
    NNS_G3dGlb.mPrmBaseScale.y = FIXED12_UNIT;
    NNS_G3dGlb.mPrmBaseScale.z = FIXED12_UNIT;
    NNS_G3dGlb.mPrmTexImageParam = 0;
    NNS_G3dGlb.mFlag = 0;
    NNS_G3dGlb.mCamPos.z = 0;
    NNS_G3dGlb.mCamPos.y = 0;
    NNS_G3dGlb.mCamPos.x = 0;
    NNS_G3dGlb.mCamUp.z = 0;
    NNS_G3dGlb.mCamUp.x = 0;
    NNS_G3dGlb.mCamUp.y = FIXED12_UNIT;
    NNS_G3dGlb.mCamTarget.y = 0;
    NNS_G3dGlb.mCamTarget.x = 0;
    NNS_G3dGlb.mCamTarget.z = -FIXED12_UNIT;
}
