#include "code_0207a9f8.h"

void func_0207782c(u32 a0, const void *a1, u32 a2);

void NNSi_G3dSendJointSRTBasic(const NNSG3dJntAnmResult *result) {
    u32 flag;

    flag = result->mFlag;
    if ((flag & JOINT_RESULT_NO_MOVE) == 0) {
        if ((flag & JOINT_RESULT_NO_ROT) == 0) {
            func_0207782c(0x19, &result->mRot, 0xc);
        } else {
            func_0207782c(0x1c, &result->mTrans, 3);
        }
    } else if ((flag & JOINT_RESULT_NO_ROT) == 0) {
        func_0207782c(0x1a, &result->mRot, 9);
    }
    if ((result->mFlag & JOINT_RESULT_NO_SCALE) == 0) {
        func_0207782c(0x1b, &result->mScale, 3);
    }
}
