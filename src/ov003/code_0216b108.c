#include "ov003/code_0216b108.h"
#include "ov003/code_0216bcb0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

void func_ov003_0216bc10(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    SetDogWalkMotion(a0);
    func_02025594(a0);
    AddScaledVec3(0xfffff4ca, &a0->mSideAxis, &a0->mPos, &a0->mMoveTargetPos);
    AddScaledVec3(0x701c, &a0->mSideAxis, &a0->mPos, &a0->mFaceTargetPos);
    AddScaledVec3(0xffffe7fa, &a0->mFrontAxis, &a0->mMoveTargetPos, &a0->mMoveTargetPos);
    AddScaledVec3(0xffff0fc4, &a0->mFrontAxis, &a0->mFaceTargetPos, &a0->mFaceTargetPos);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216bb70(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    SetDogWalkMotion(a0);
    func_02025594(a0);
    AddScaledVec3(0xb36, &a0->mSideAxis, &a0->mPos, &a0->mMoveTargetPos);
    AddScaledVec3(0xffff8fe4, &a0->mSideAxis, &a0->mPos, &a0->mFaceTargetPos);
    AddScaledVec3(0xffffe7fa, &a0->mFrontAxis, &a0->mMoveTargetPos, &a0->mMoveTargetPos);
    AddScaledVec3(0xffff0fc4, &a0->mFrontAxis, &a0->mFaceTargetPos, &a0->mFaceTargetPos);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216bb2c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x206;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_0216bae8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x207;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 2);
}

void func_ov003_0216ba9c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x208;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_0216ba4c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x20b;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_0216b9fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x20e;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_0216b9ac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x20f;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 6);
}

void func_ov003_0216b95c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x212;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 7);
}

void func_ov003_0216b90c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x213;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_0216b8c0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x214;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b870(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x215;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b820(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x216;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b7d0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x217;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 2);
}

void func_ov003_0216b784(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x218;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b734(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x219;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_0216b6e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21a;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b694(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21e;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_0216b644(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21f;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_0216b5f8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x220;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 6);
}

void func_ov003_0216b5a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x22a;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b558(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x22b;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_0216b508(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x22e;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_0216b4b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x22f;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 6);
}

void func_ov003_0216b46c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x23c;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b41c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x23d;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b3cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x23e;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_0216b37c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x23f;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_0216b32c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x242;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_0216b2dc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x243;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_0216b290(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x24c;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 7);
}

void func_ov003_0216b240(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x24d;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_0216b1f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x260;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b1a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x261;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216b158(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x25c;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_0216b108(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x25d;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 6);
}
