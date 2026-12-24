#include "code_0207a9f8.h"
#include "code_0207782c.h"

void NNSi_G3dSendJointSRTBasic(const NNSG3dJntAnmResult *result) {
    u32 flag;

    flag = result->mFlag;
    if ((flag & JOINT_RESULT_NO_MOVE) == 0) {
        if ((flag & JOINT_RESULT_NO_ROT) == 0) {
            NNS_G3dGeBufferOP_N(0x19, &result->mRot, 0xc);
        } else {
            NNS_G3dGeBufferOP_N(0x1c, &result->mTrans, 3);
        }
    } else if ((flag & JOINT_RESULT_NO_ROT) == 0) {
        NNS_G3dGeBufferOP_N(0x1a, &result->mRot, 9);
    }
    if ((result->mFlag & JOINT_RESULT_NO_SCALE) == 0) {
        NNS_G3dGeBufferOP_N(0x1b, &result->mScale, 3);
    }
}
