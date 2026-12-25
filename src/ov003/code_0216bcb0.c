#include "ov003/code_0216bcb0.h"
#include "ov003/code_0216b108.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"
#include "code_020142a4.h"

// Picks a face target to one side of the dog, away from the camera.
void SetDogRandomFarFaceTarget(struct DogObject *dog) {
    s32 sideSteps;
    void *target;
    Vec3 right;
    Vec3 look;

    sideSteps = PickRandomBelow_inline(0x78) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    right.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    right.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    right.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    look.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    look.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    look.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    SetDogMoveTargetToPos(dog);
    AddScaledVec3(sideSteps * 0xfffffe66, &right, &dog->mPos, &dog->mFaceTargetPos);
    target = &dog->mFaceTargetPos;
    AddScaledVec3(0xffff0fc4, &look, target, target);
}
